"""Define every referenced-but-undefined address-named symbol (func_/D_/.L/jtbl_ + 8 hex
digits) at its own address. Needed because overlays sharing a RAM slot cannot see each
other's labels. Output: build/extern_syms.ld"""
import re, glob, os, json
import bss_layout
import data_layout
import data_to_c
import symnames      # given names (symbol_names.tsv) count as their address names did (docs/NAMING.md)
BSS_INPUTS = {'asm/data/%s/%s.bss.s' % key for key in bss_layout.owners()}
DATA_INPUTS = data_layout.asm_inputs()    # splat's dump of a C unit's own .data span: compared, not linked
ref = set(); defined = set(); aliases = set()
name_re = re.compile(r'((?:\.L|func_|D_|jtbl_|B_)[0-9A-F]{8})\b')
def_re = re.compile(r'^\s*(?:glabel|dlabel|jlabel|alabel|\.L[0-9A-F]{8}:|nonmatching)\s*([.\w]+)|^(\.L[0-9A-F]{8}):', re.M)
local_missing = set()
LIBUNITS = list(json.load(open("tools/hh/libultra.json"))) if os.path.exists("tools/hh/libultra.json") else []
LIB_DATA_INPUTS = {'asm/data/%s.%s.s' % (unit, section) for unit in LIBUNITS for section in ('data', 'bss')}
for p in glob.glob("asm/**/*.s", recursive=True):
    if p.endswith(".rodata.s"): continue      # per-file rodata splat also dumps to asm/data: not linked (the C file owns it)
    if p.startswith("asm/data/data/"): continue   # splat's dump of a generated-C .data unit (data_to_c.py): not linked
    if p in BSS_INPUTS or p in LIB_DATA_INPUTS or p in DATA_INPUTS:
        continue  # source-owned BSS/.data labels are comparison inputs, not linked definitions
    s = open(p).read()
    here = set()
    for m in def_re.finditer(s):
        here.add(m.group(1) or m.group(2))
    for m in re.finditer(r'^\s*(\.L[0-9A-F]{8}):', s, re.M): here.add(m.group(1))
    used = set(name_re.findall(s))
    # .L labels are file-local: a reference to one defined in another file is still missing
    local_missing |= {n for n in used if n.startswith(".L") and n not in here}
    if any("/nonmatchings/%s/" % u in p for u in LIBUNITS):
        here = set()        # built from library source under real names: these get address definitions instead
    if "/nonmatchings/" in p:
        # rodata labels inside a function's GLOBAL_ASM aren't exported by asm-processor; C may still use them
        here -= set(re.findall(r'^\s*dlabel\s+(\S+)', s, re.M))
    defined |= {n for n in here if not n.startswith(".L")}
    ref |= {n for n in used if not n.startswith(".L")}
# C files can reference address-named symbols the asm never mentions
for p in glob.glob("src/**/*.c", recursive=True):
    s = open(p).read()
    ref |= set(re.findall(r'\b((?:func_|D_|B_)[0-9A-F]{8})\b', s))
    aliases |= set(re.findall(r'^#define ((?:func_|D_|B_)[0-9A-F]{8}|%s) (\1__\w+)$' % symnames.SYM, s, re.M))   # srcbuild private names
    # Self-contained worker snippets can spell the private alias directly instead of defining a macro for it.
    aliases |= {(base, base + suffix) for base, suffix in re.findall(r'\b((?:func_|D_|B_)[0-9A-F]{8}|%s)(__\w+)\b' % symnames.SYM, s)}
    defined |= set(re.findall(r'^[A-Za-z_][\w\s\*]*?\b(%s)\s*\([^;]*$' % symnames.FUNC, s, re.M))
    if p.startswith("src/data/"):
        defined |= set(data_to_c.defined_symbols(s))   # generated .data units define their aligned labels
known = set()
for f in ("undefined_syms_auto.txt", "undefined_funcs_auto.txt"):
    if os.path.exists(f):
        for line in open(f):
            m = re.match(r'\s*(\S+)\s*=', line)
            if m: known.add(m.group(1))
missing = sorted((ref - defined - known) | local_missing)
os.makedirs("build", exist_ok=True)
with open("build/extern_syms.ld", "w") as o:
    # A second name for an address an object already defines under another prefix (D_800058DC for func_800058DC,
    # B_801BBBF0 for D_801BBBF0) is that symbol, for the same reason as the aliases below.
    same_addr = {}
    for d in sorted(defined):
        if name_re.fullmatch(d): same_addr.setdefault(d[-8:], d)
    for n in missing:
        twin = same_addr.get(n[-8:]) if not n.startswith(".L") else None
        o.write("%s = %s;\n" % (n, twin) if twin else "%s = 0x%s;\n" % (n, n[-8:]))
    # A private alias names its base symbol, not a number, whenever the link can resolve the base (an object defines
    # it, or one of the address lists above does): the alias then follows the symbol if it ever moves (12-07,
    # tools/hh/shift_check.py: aliases were 5 of every 6 address-pinned references into main). Same address today.
    resolvable = defined | known | set(missing)
    for base, alias in sorted(aliases):
        # a given name is never written as a number: an object defines it (C, asm, an ultralib object) or the link fails
        o.write("%s = %s;\n" % (alias, base) if base in resolvable or base in symnames.NAMES else "%s = 0x%s;\n" % (alias, base[-8:]))
print("defined %d cross-overlay symbols, %d private aliases" % (len(missing), len(aliases)))
