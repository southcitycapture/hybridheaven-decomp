"""Compile a C file with IDO and compare one function against the original ROM bytes.

  try_func.py FUNC file.c [--cc 7.1|5.3] [--opt "-O2"] [-v]

Prints MATCH, or a score (matching words / total) and the first differences.
Relocated fields (jal targets, %hi/%lo immediates) are ignored in the comparison,
since the linker fills those in.

The function is compiled as its real unit would see it (12-01): when the original unit takes its address before as1
reaches the definition (an earlier function forms it, or a table the unit owns holds it: unit_refs), a stand-in for
that reference is added to a temporary copy, since as1 schedules such a function differently; workers' own stand-ins
are dropped either way. Nothing is added to the attempt itself (--alone: compile it exactly as written)."""
import argparse, os, re, subprocess, sys, tempfile, glob
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection
HH = os.path.normpath(os.path.join(os.path.dirname(__file__), "../.."))
IMG = os.path.join(HH, "build/expanded.bin")

def find_func(name, asm=None, seg=None):
    # Function names repeat across overlays that share a RAM slot, so prefer an exact file.
    if asm is None and seg is not None:
        hits = glob.glob(os.path.join(HH, "asm/nonmatchings", seg, "**", name + ".s"), recursive=True)
        if len(hits) != 1: sys.exit("expected one %s.s under segment %s, found %d" % (name, seg, len(hits)))
        asm = hits[0]
    paths = [asm] if asm else glob.glob(os.path.join(HH, "asm/**/*.s"), recursive=True)
    for p in paths:
        s = open(p).read()
        m = re.search(r"nonmatching %s, (0x[0-9A-F]+)\s+[gj]label %s\s+/\* ([0-9A-F]+) ([0-9A-F]+) " % (name, name), s)
        if m: return int(m.group(2), 16), int(m.group(1), 16), int(m.group(3), 16), p
    sys.exit("function %s not found in asm/" % name)

def compile_c(src, cc, opt, out):
    ido = os.path.join(HH, "tools/ido", cc)
    import idoflags     # -G 0 -non_shared -Xcpluscomm -mips2 -Wab,-r4300_mul (the original build's flags, Task 26)
    cmd = [os.path.join(ido, "cc"), "-c"] + idoflags.BASE + [
           "-I", os.path.join(HH, "include"), "-I", os.path.join(HH, "src")] + opt.split() + ["-o", out, src]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode: sys.exit("compile failed:\n" + r.stderr)
    idoflags.post(out)      # no-op unless HH_MULFIX=1 (then mulfix.py, the old VR4300 nop post-pass)

_elf = {}
_linked = {}     # one link per (object version, base, rodata, symbol defs): every function reads from it
def _parsed(obj):
    """Symbols, .text and relocations of an object, parsed once per file version (srcbuild checks every
    function of a big file against the same object)."""
    st = os.stat(obj); key = (obj, st.st_ino, st.st_mtime_ns, st.st_size)
    if key not in _elf:
        _elf.clear()
        with open(obj, "rb") as fh:
            e = ELFFile(fh); data = e.get_section_by_name(".text").data()
            syms = {}; undef = []
            for s in e.get_section_by_name(".symtab").iter_symbols():
                if s.name and s.name not in syms: syms[s.name] = (s["st_value"], s["st_size"])
                if s["st_shndx"] == "SHN_UNDEF" and s.name: undef.append(s.name)
            relocs = {}
            for sec in e.iter_sections():
                if isinstance(sec, RelocationSection) and sec.name in (".rel.text", ".rela.text"):
                    for r in sec.iter_relocations(): relocs[r["r_offset"]] = r["r_info_type"]
        _elf[key] = (data, syms, undef, relocs)
    return _elf[key]

def func_bytes(obj, name):
    data, syms, undef, relocs = _parsed(obj)
    if name not in syms: raise StopIteration
    v, sz = syms[name]
    start, size = v, sz or len(data) - v
    return data[start:start + size], {o - start: t for o, t in relocs.items() if start <= o < start + size}

MASK = {2: 0, 4: 0xFC000000, 5: 0xFFFF0000, 6: 0xFFFF0000}   # R_MIPS_32, 26, HI16, LO16
# an optional __<function> suffix is srcbuild's per-snippet private alias (srcbuild.private_names): same address
ADDR_NAME = re.compile(r"^(?:func_|D_|B_|jtbl_)([0-9A-F]{8})(?:__\w+)?$|^\.L([0-9A-F]{8})$")

def _named_symbols():
    """Symbols with a real name (not address-named) that the project defines: symbol_addrs.txt and splat's
    undefined_*_auto.txt (`name = 0xADDR;`)."""
    out = {}
    for f in ("symbol_addrs.txt", "undefined_syms_auto.txt", "undefined_funcs_auto.txt"):
        p = os.path.join(HH, f)
        if not os.path.exists(p): continue
        for l in open(p):
            m = re.match(r"\s*([A-Za-z_]\w*)\s*=\s*(0x[0-9A-Fa-f]+)", l)
            if m: out[m.group(1)] = int(m.group(2), 16)
    return out
NAMED = _named_symbols()
def alias_base(u):
    """the given name a private alias `NAME__OWNER` stands for (the longest NAME that fits), or None"""
    i = u.find("__", 1)
    while i > 0:
        if u[:i] in NAMED: return u[:i]
        i = u.find("__", i + 1)
    return None
UNRESOLVED = []   # names the last exact link couldn't place (an invented alias like func_800058DC_2arg)

RO_LINE = re.compile(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ")

def asm_rodata_start(path):
    """Lowest vram of the .rodata a function's asm carries (splat migrates a function's own rodata into it)."""
    sect, lo = ".text", None
    for l in open(path):
        if l.startswith(".section"): sect = l.split()[1]; continue
        if sect != ".text":
            m = RO_LINE.search(l)
            if m: v = int(m.group(1), 16); lo = v if lo is None else min(lo, v)
    return lo

def obj_rodata_size(obj):
    with open(obj, "rb") as fh:
        s = ELFFile(fh).get_section_by_name(".rodata")
        return s["sh_size"] if s is not None else 0

def linked_func_bytes(obj, name, vram, base=None, rodata=None, want_rodata=False, want_file=False, bss=None, data=None):
    """Link obj so `name` sits at `vram`, resolving every address-named symbol (func_XXXXXXXX,
    D_XXXXXXXX, ...) to the address in its name, and return the function's final bytes.
    want_file returns the whole linked (.text, .rodata), including asm neighbours; with `data` (where the unit's own
    .data is linked, tools/hh/data_layout.py) it returns (.text, .rodata, .data).
    Returns None if a referenced symbol has no address in its name (only the masked compare is possible)."""
    del UNRESOLVED[:]
    _, syms, undef, _ = _parsed(obj)
    if name not in syms: raise StopIteration
    size = syms[name][1]
    defs = []
    for u in undef:
        m = ADDR_NAME.match(u)
        if m: defs.append("--defsym=%s=0x%s" % (u, m.group(1) or m.group(2))); continue
        if u in NAMED: defs.append("--defsym=%s=0x%X" % (u, NAMED[u])); continue
        given = alias_base(u)
        if given:                          # srcbuild's private alias of a given name (docs/NAMING.md): same address
            defs.append("--defsym=%s=0x%X" % (u, NAMED[given])); continue
        UNRESOLVED.append(u); return None
    out = obj + ".linked"
    def link(base):
        # .rodata (jump tables, float constants, strings) goes where the original's is, so references resolve
        st = os.stat(obj); key = (obj, st.st_ino, st.st_mtime_ns, st.st_size, base, rodata, bss, data, tuple(defs))
        if key in _linked:
            vals, addr, text, ro_b, data_b = _linked[key]
            return (vals[name][0], addr, text, ro_b, data_b) if name in vals else None
        ro = ["--section-start=.rodata=0x%X" % rodata] if rodata is not None else []
        if bss is not None: ro += ['--section-start=.bss=0x%X' % bss]
        if data is not None: ro += ['--section-start=.data=0x%X' % data]
        r = subprocess.run(["mips-linux-gnu-ld", "-EB", "-Ttext=0x%X" % base, "-e", "0", "--no-check-sections",
                            "-z", "muldefs"] + ro + ["-o", out, obj] + defs, capture_output=True, text=True)
        if r.returncode or rodata is not None or base % 16 or (bss is not None and bss % 16) or data is not None:
            # The default MIPS linker script can crash on overlays even without an explicitly placed .rodata.
            # Use just the game's section placement, without the default script's segment/stub layout.
            script = obj + ".ld"
            with open(script, "w") as fh:
                ro_addr = " 0x%X" % rodata if rodata is not None else ""
                bss_addr = ' 0x%X' % bss if bss is not None else ''
                # a unit's own .data (data_layout.py) only when the caller places it; otherwise ld's orphan placement
                data_rule = '.data 0x%X : SUBALIGN(4) { *(.data) } ' % data if data is not None else ''
                # --section-start alone rounds an input section up to its ELF
                # sh_addralign (IDO uses 16 even for a standalone 8-aligned
                # table). The caller supplies the original pool address; place
                # the input there without changing its contents or internal
                # offsets. This is a comparison link, not a ROM layout change.
                fh.write("SECTIONS { .text 0x%X : SUBALIGN(4) { *(.text) } .rodata%s : SUBALIGN(4) { *(.rodata) } %s.bss%s : SUBALIGN(8) { *(.bss) *(COMMON) } "
                         "/DISCARD/ : { *(.reginfo) *(.MIPS.abiflags) *(.pdr) *(.mdebug*) *(.comment) } }\n" % (base, ro_addr, data_rule, bss_addr))
            r = subprocess.run(["mips-linux-gnu-ld", "-EB", "-T", script, "-e", "0", "--no-check-sections",
                                "-z", "muldefs", "-o", out, obj] + defs, capture_output=True, text=True)
        if r.returncode: return None
        with open(out, "rb") as fh:
            e = ELFFile(fh); t = e.get_section_by_name(".text"); rs = e.get_section_by_name(".rodata")
            ds = e.get_section_by_name(".data")
            vals = {}
            for x in e.get_section_by_name(".symtab").iter_symbols():
                if x.name and x.name not in vals: vals[x.name] = (x["st_value"],)
            _linked.clear()
            _linked[key] = (vals, t["sh_addr"], t.data(), (rs.data() if rs is not None else b""),
                            (ds.data() if ds is not None and data is not None else b""))
        if name not in vals: return None
        return (vals[name][0], t["sh_addr"], _linked[key][2], _linked[key][3], _linked[key][4])
    # Standalone tables contain absolute pointers to local code labels. Put the
    # function at its exact original address too, including functions starting
    # inside an object's .text. A supplied base is the real whole-file placement.
    got = link(base if base is not None else vram - syms[name][0])
    if not got: return None
    v, addr, text, rodata_bytes, data_bytes = got
    if want_file: return (text, rodata_bytes, data_bytes) if data is not None else (text, rodata_bytes)
    n = size or len(text) - (v - addr)
    if want_rodata: return text[v - addr:v - addr + n], rodata_bytes
    return text[v - addr:v - addr + n]

def rodata_matches(mine, img, vram_to_off, start):
    """The object's linked .rodata must equal the original's at `start` (IDO's trailing zero padding ignored)."""
    while mine.endswith(b"\0"): mine = mine[:-1]
    o = vram_to_off(start)
    return mine == img[o:o + len(mine)]

def compare(mine, rel, orig):
    n = max(len(mine), len(orig)) // 4; good = 0; diffs = []
    for k in range(n):
        a = int.from_bytes(mine[4*k:4*k+4], "big") if 4*k < len(mine) else None
        b = int.from_bytes(orig[4*k:4*k+4], "big") if 4*k < len(orig) else None
        if a is not None and b is not None:
            m = MASK.get(rel.get(4*k), 0xFFFFFFFF)
            if (a & m) == (b & m): good += 1; continue
        diffs.append((k, a, b))
    return good, n, diffs

def aligned(mine, orig):
    """Similarity of two instruction sequences after diffing them (difflib), in [0, 1]: one inserted or missing
    instruction costs one instruction, not everything after it. Immediates and jump targets are masked (relocated or
    not), so opcodes and registers decide."""
    import difflib
    def toks(b):
        out = []
        for i in range(0, len(b) - 3, 4):
            w = int.from_bytes(b[i:i + 4], "big"); op = w >> 26
            out.append(w & 0xFC000000 if op in (2, 3) else w & 0xFFFF0000 if op not in (0, 1, 0x10, 0x11) else w)
        return out
    return difflib.SequenceMatcher(None, toks(mine), toks(orig), autojunk=False).ratio()

def main():
    ap = argparse.ArgumentParser(); ap.add_argument("func"); ap.add_argument("src")
    ap.add_argument("--cc", default="7.1"); ap.add_argument("--opt", default="-O2"); ap.add_argument("-v", action="store_true")
    ap.add_argument("--asm", help="the function's .s file (exact target)"); ap.add_argument("--seg", help="segment, e.g. file020")
    ap.add_argument("--aligned-out", help="also write the aligned similarity (0-1000, 1000 = MATCH) to this file")
    ap.add_argument("--metrics-out", help="also write JSON {positional, aligned, shape} to this file (shape: register- and "
                    "address-blind aligned similarity, diagnose.shape_similarity; all 1.0 on MATCH)")
    ap.add_argument("--diagnose", action="store_true", help="after a non-match, print an aligned verdict and frame map (tools/hh/diagnose.py)")
    ap.add_argument("--alone", action="store_true", help="diagnostics only: compile the file exactly as written (no "
                    "stand-in for the unit's earlier reference to the function's address, worker stand-ins kept)")
    a = ap.parse_args()
    r = _main(a)
    if a.v and _NOTES:
        print("(the real unit takes this function's address before its definition (%s): checked with a stand-in for it, "
              "tools/hh/try_func.py unit_refs)" % " and ".join("an earlier function" if n == "text" else "a table it owns" for n in _NOTES))
    if a.diagnose and r != 0 and _LAST:
        import diagnose
        for line in diagnose.diagnose(_LAST[0], _LAST[1], _LAST[2] if len(_LAST) > 2 else 0): print(line)
    if a.metrics_out:
        import json, diagnose
        m = dict(positional=0.0, aligned=0.0, shape=0.0)
        if r == 0: m = dict(positional=1.0, aligned=1.0, shape=1.0)
        elif _LAST:
            good, n, _ = compare(_LAST[0], _LAST[3] if len(_LAST) > 3 else {}, _LAST[1])
            linked = _LAST[4] if len(_LAST) > 4 and _LAST[4] is not None else _LAST[0]   # real addresses when linkable
            while len(linked) > len(_LAST[1]) and linked[-4:] == b"\0\0\0\0": linked = linked[:-4]
            m = dict(positional=good / n if n else 0.0, aligned=aligned(*_LAST[:2]),
                     shape=min(0.999, diagnose.shape_similarity(linked, _LAST[1])))
        open(a.metrics_out, "w").write(json.dumps(m) + "\n")
    if a.aligned_out and _LAST: open(a.aligned_out, "w").write("%d\n" % (1000 if r == 0 else min(999, int(1000 * aligned(*_LAST[:2])))))
    return r

ASM_LINE = re.compile(r"^\s*/\* [0-9A-F]+ ([0-9A-F]{8})(?: [0-9A-F]{8})? \*/\s*(\.?\w+)\s*(.*)$")

def unit_refs(name, asm, vram, root=HH):
    """How the original translation unit holding `name` (the C file its asm lives in, asm/nonmatchings/SEG/FILE/)
    takes its address before as1 reaches the definition: a set of "text" (an instruction of an earlier function in the
    unit forms the address, `%hi/%lo(NAME)`) and "data" (a table the unit owns holds it: `.word NAME` in the unit's
    .rodata, or in the .data span the unit owns per tools/hh/data_splits.json). A call (`jal NAME`) is not a reference.

    IDO's as1 schedules a function whose address the unit took earlier differently (file057 func_80368374, Fable's
    11-30 study: file008 func_801243DC matches only with one), and the standalone check compiles the function alone,
    so it has to reproduce exactly what the unit has: nothing more (a worker's own stand-in is dropped, add_unit_refs)."""
    kinds = set()
    word = re.compile(r"(?:%%(?:hi|lo)\(|\.word\s+)%s\b" % re.escape(name))
    unit_dir = os.path.dirname(asm)
    for p in sorted(glob.glob(os.path.join(unit_dir, "*.s"))):
        text = open(p, errors="replace").read()
        if name not in text: continue
        sect = ".text"
        for l in text.splitlines():
            if l.startswith(".section"): sect = l.split()[1].rstrip(","); continue
            m = ASM_LINE.match(l)
            if not m or not word.search(m.group(2) + " " + m.group(3)): continue
            if sect == ".text":
                if m.group(2) != ".word" and int(m.group(1), 16) < vram: kinds.add("text")
            else: kinds.add("data")
    parts = os.path.relpath(unit_dir, os.path.join(root, "asm/nonmatchings")).split(os.sep)
    if len(parts) == 2 and "data" not in kinds:
        import data_layout
        span = data_layout.owners(os.path.join(root, data_layout.SPLITS)).get(tuple(parts))
        if span:
            lo, hi = span[0], span[0] + span[1]
            for p in glob.glob(os.path.join(root, "asm/data", "**", parts[0], "*.s"), recursive=True):
                text = open(p, errors="replace").read()
                if name not in text: continue
                for l in text.splitlines():
                    m = ASM_LINE.match(l)
                    if m and m.group(2) == ".word" and re.match(r"%s\b" % re.escape(name), m.group(3)) and lo <= int(m.group(1), 16) < hi:
                        kinds.add("data")
    return kinds

STANDIN_NOTE = "/* try_func stand-in (not source): the real unit takes %s's address %s */"

def add_unit_refs(text, name, kinds):
    """`text` compiled as the real unit would see `name`: worker stand-ins (reconcile_frozen.drop_standins, the
    NAME_<suffix> definitions that only take NAME's address) removed, then one stand-in per kind in `kinds`
    (unit_refs) added: "text" a function just before the definition returning NAME's address, "data" a table at the
    end holding it. Both are named NAME_standin_* so drop_standins strips them if one is ever copied into a snippet.
    Only the checker's temporary copy is changed; returns (text, [notes])."""
    cwd = os.getcwd()
    try: import srcbuild, reconcile_frozen      # both chdir to the repository root on import
    finally: os.chdir(cwd)
    text = reconcile_frozen.drop_standins(text, name)
    notes = []
    if not kinds: return text, notes
    lines = text.splitlines()
    at = next((i for i, l in enumerate(lines) if (srcbuild.DEFN.match(l) or srcbuild.KR_DEFN.match(l))
               and (srcbuild.DEFN.match(l) or srcbuild.KR_DEFN.match(l)).group(1) == name), None)
    if at is None: return text, notes
    if "text" in kinds:
        head = srcbuild.definition_header(lines, at)
        decl = head[0] if head else lines[at][:lines[at].index("(")].rstrip() + "()"     # old-style: no prototype
        # the declaration inside the stand-in, so drop_standins takes all of it (a static function: at file scope)
        static = re.match(r"\s*static\b", decl)
        lines[at:at] = ([decl + ";"] if static else []) + [STANDIN_NOTE % (name, "in an earlier function"),
                        "void *%s_standin_text(void) {" % name] + ([] if static else ["    " + decl + ";"]) + [
                        "    return (void *)%s;" % name, "}"]
        notes.append("text")
    if "data" in kinds:
        lines += [STANDIN_NOTE % (name, "in a table it owns"), "void *%s_standin_data[] = { (void *)%s };" % (name, name)]
        notes.append("data")
    return "\n".join(lines) + "\n", notes

_LAST = []
_NOTES = []
def _main(a):
    off, size, vram, asm = find_func(a.func, a.asm, a.seg)
    img = open(IMG, "rb").read(); orig = img[off:off + size]
    ro_start = asm_rodata_start(asm); ro_ok = True
    with tempfile.TemporaryDirectory() as td:
        src = a.src
        kinds = set() if a.alone else unit_refs(a.func, asm, vram)
        original = open(a.src, errors="replace").read()
        staged, notes = add_unit_refs(original, a.func, kinds) if not a.alone else (original, [])
        extra = ""
        if staged != original:
            # next to the attempt, so `#include "context.h"` and friends resolve as before (else: in td, with -I there)
            try: fd, src = tempfile.mkstemp(suffix=".c", prefix=".try_func_", dir=os.path.dirname(os.path.abspath(a.src)))
            except OSError:
                fd, src = tempfile.mkstemp(suffix=".c", dir=td); extra = " -I " + os.path.dirname(os.path.abspath(a.src))
            with os.fdopen(fd, "w") as fh: fh.write(staged)
        _NOTES[:] = notes
        try:
            o = os.path.join(td, "f.o"); compile_c(src, a.cc, a.opt + extra, o)
        finally:
            if src != a.src: os.unlink(src)
        mine, rel = func_bytes(o, a.func)
        if obj_rodata_size(o) and ro_start is not None:
            got = linked_func_bytes(o, a.func, vram, rodata=ro_start, want_rodata=True)
            exact = None
            if got:
                exact, ro_mine = got
                ro_ok = rodata_matches(ro_mine, img, lambda v: off + (v - vram), ro_start)
        else:
            exact = linked_func_bytes(o, a.func, vram)
    # IDO pads functions to 8 bytes with nops; ignore trailing padding differences
    while len(mine) > len(orig) and mine[-4:] == b"\0\0\0\0": mine = mine[:-4]
    _LAST[:] = [mine, orig, vram, rel, exact]
    good, n, diffs = compare(mine, rel, orig)
    if not diffs and exact is None and UNRESOLVED:
        print("score %d/%d: refers to %s, which isn't a real symbol (address-named like func_XXXXXXXX / D_XXXXXXXX, or "
              "listed in symbol_addrs.txt): use the real name" % (good, n, ", ".join(sorted(set(UNRESOLVED)))))
        return 1
    if not diffs and exact is not None:
        while len(exact) > len(orig) and exact[-4:] == b"\0\0\0\0": exact = exact[:-4]
        if exact != orig:
            # every instruction matches but a relocated field differs: wrong symbol or offset
            good, n, diffs = compare(exact, {}, orig)
            print("score %d/%d: instructions match but an address is wrong (wrong symbol or offset)" % (good, n))
            if a.v:
                import rabbitizer
                for k, x, y in diffs[:8]:
                    print("  +0x%03X mine %-36s target %s" % (4*k, rabbitizer.Instruction(x, vram + 4*k).disassemble(),
                                                                rabbitizer.Instruction(y, vram + 4*k).disassemble()))
            return 1
    if not diffs and not ro_ok:
        print("score %d/%d: code matches but the function's .rodata (jump table / float constants / strings) differs" % (good, n))
        return 1
    if not diffs: print("MATCH"); return 0
    print("score %d/%d (size mine 0x%X, target 0x%X)" % (good, n, len(mine), len(orig)))
    if a.v:
        import rabbitizer
        for k, x, y in diffs[:12]:
            fx = rabbitizer.Instruction(x).disassemble() if x is not None else "-"
            fy = rabbitizer.Instruction(y).disassemble() if y is not None else "-"
            print("  +0x%03X mine %-36s target %s" % (4*k, fx, fy))
    return 1

if __name__ == "__main__":
    sys.exit(main())
