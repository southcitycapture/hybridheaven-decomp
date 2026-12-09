"""Reconcile a frozen C file with new verified matches, without re-rendering it from scratch.

srcbuild freezes a file when a from-scratch render of its registered snippets plus a new one would lose a registered
function (declaration order changes codegen), and turns every new candidate away ("file frozen: adding it would evict
registered functions"). This instead edits the file as it stands: the new snippet replaces its own GLOBAL_ASM entry
(splitting a merged block if needed), its declarations are deduplicated against the file's, and names it declares
differently from the file (or types it redefines) are made private with `#define NAME NAME__<func>` around the snippet
(the alias links at NAME's address, see try_func.ADDR_NAME and gen_extern_syms). A candidate text is kept only if the
file compiles, every previously registered function still matches at its address, the new one matches, and the file
keeps its .text size. Falls back to from-scratch renders (plain / hoisted / unproto / aliased) that keep everything.

  reconcile_frozen.py scan CANDS.json OUT.json     dry run over candidates ({seg, func, attempt, cfile} per item)
  reconcile_frozen.py apply OUT.json               write the winning src files and register their snippets
  reconcile_frozen.py adopt-storage SEG/FILE       put the unit's declared .bss/.data storage block into its source
  (srcbuild.build_one calls reconcile_file() itself on the frozen path)
"""
import hashlib, json, os, re, sys, tempfile
HH = os.path.normpath(os.path.join(os.path.dirname(__file__), "../..")); os.chdir(HH)
sys.path.insert(0, os.path.join(HH, "tools/hh"))
_main = sys.modules.get("__main__")
if os.path.basename(getattr(_main, "__file__", "") or "") == "srcbuild.py": S = _main   # called from srcbuild itself
else:
    _argv, sys.argv = sys.argv, ["srcbuild.py", "none"]       # import srcbuild without running a mode
    import srcbuild as S
    sys.argv = _argv
from elftools.elf.elffile import ELFFile
import kept_blocks
import bss_layout
import symnames      # given names count as their address names did (docs/NAMING.md)
FUNC, SYM, DATA = symnames.FUNC, symnames.SYM, symnames.DATA

ADDR_SYM = re.compile(r"^(?:%s|B_[0-9A-F]{8})$" % SYM)   # given names too (symnames)
# a file-scope data definition (initialized or not) of an address-named object: `u32 D_801638EC[4] = {`, `s32 B_X;`
DATA_DEF = re.compile(r"^(?!\s*(?:extern|typedef|return)\b)\s*[A-Za-z_][\w\s]*?[\s\*]((?:D|B)_[0-9A-F]{8})\s*(?:\[[^\]]*\]\s*)*(?:=|;)")
TAG_DEF = re.compile(r"^\s*(?:typedef\s+)?(?:struct|union|enum)\s+(\w+)\s*\{")
PRAGMA = re.compile(r'^#pragma GLOBAL_ASM\("([^"]+)"\)\s*$')

def _norm_decl(line):
    return " ".join(re.sub(r"/\*.*?\*/|//.*$", "", line).replace("extern ", "").split())

def _uninitialized(line):
    """A one-line data definition as the declaration of the same object (`u64 D_X = 0;` -> `u64 D_X;`), normalized."""
    return _norm_decl(line.split("=")[0].rstrip() + ";") if "=" in line else _norm_decl(line)

def _def_head(line):
    """A definition's signature as a normalized declaration (`s32 f(s32 a) {` -> `s32 f(s32 a);`)."""
    return _norm_decl(line.split("{")[0].rstrip() + ";")

ALIAS_DEF = re.compile(r"^\s*#define\s+(\w+)\s+\1_\w+\s*$")
ALIAS_UNDEF = re.compile(r"^\s*#undef\s+(\w+)\s*$")
BLOCK_START = re.compile(r"^\s*(?:typedef\b|(?:struct|union|enum)\s+\w+\s*\{)")

class Scan:
    """File-scope facts of a src file. declared_at[i]: names declared or defined at file scope on lines < i (a name
    inside one of the file's own alias regions `#define N N__x` .. `#undef N` is the alias, not N). decl_text: name ->
    first declaration (normalized), "DEF" for a function defined here, ("type", None) for a tag/typedef. file_defs:
    function -> its definition head. types: [(start, end, {names})] type definition blocks. aliased_at[i]: names
    under an alias at line i."""
    def __init__(self, text):
        self.lines = lines = text.splitlines()
        self.decl_text, self.file_defs, self.declared_at, self.aliased_at, self.types, self.decl_line = {}, {}, [], [], [], {}
        declared, active, depth, block = set(), set(), 0, None
        for i, l in enumerate(lines):
            self.declared_at.append(set(declared)); self.aliased_at.append(set(active))
            m = ALIAS_DEF.match(l)
            if m: active.add(m.group(1)); continue
            m = ALIAS_UNDEF.match(l)
            if m: active.discard(m.group(1)); continue
            if depth == 0 and block is None and BLOCK_START.match(l) and not l.lstrip().startswith("#"): block = [i, set()]
            if block is not None and i == block[0]:
                for t in TAG_DEF.findall(l):
                    if t not in active: block[1].add(t)
            if depth == 0:
                n = S.decl_name(l, 0); m = S.DEFN.match(l)
                if n and n not in active: declared.add(n); self.decl_text.setdefault(n, _norm_decl(l)); self.decl_line.setdefault(n, l.strip())
                elif m and m.group(1) not in active:
                    signature = S.definition_header(lines, i)
                    head = _norm_decl(signature[0] + ';') if signature else _def_head(l)
                    declared.add(m.group(1)); self.file_defs.setdefault(m.group(1), head); self.decl_text.setdefault(m.group(1), "DEF")
                for t in TAG_DEF.findall(l):
                    if t not in active: self.decl_text.setdefault(t, ("type", None))
                t = S.TYPEDEF.search(l)
                if t and not l.lstrip().startswith("#"):
                    tn = t.group(1) or t.group(2)
                    if tn not in active: declared.add(tn); self.decl_text.setdefault(tn, ("type", None))
            depth += l.count("{") - l.count("}")
            # An anonymous typedef's name is on the closing line, whose starting depth is still one.
            if depth == 0 and not l.lstrip().startswith("#"):
                t = S.TYPEDEF.search(l)
                if t:
                    tn = t.group(1) or t.group(2)
                    if tn not in active:
                        declared.add(tn); self.decl_text.setdefault(tn, ("type", None))
            if block is not None and depth == 0 and l.rstrip().endswith(";"):
                if lines[block[0]].lstrip().startswith("typedef"):
                    t = S.TYPEDEF.search(l)
                    if t:
                        tn = t.group(1) or t.group(2)
                        if tn not in active: block[1].add(tn)
                self.types.append((block[0], i, block[1])); block = None
        self.declared_at.append(set(declared)); self.aliased_at.append(set(active))

def scan(text):
    sc = Scan(text)
    return sc.lines, sc.decl_text, sc.file_defs, sc.declared_at

def _defined_as(storage, n, line):
    """True if the unit's .data storage block (`storage`: {name: its definition line}, storage_defs) defines `n` with
    exactly the declaration `line` (`T D_X = { ... };` and the snippet's `extern T D_X;`): one object, not a clash."""
    d = storage.get(n) if storage else None
    return d is not None and _uninitialized(d) == _norm_decl(line)

def storage_defs(sc):
    """{name: definition line} for the initialized data objects the unit's .data storage block defines."""
    rng = storage_range(sc)
    out, depth = {}, 0
    if rng is None: return out
    for l in sc.lines[rng[0] + 1:rng[1]]:
        m = DATA_DEF.match(l) if depth == 0 else None
        if m and "=" in l: out.setdefault(m.group(1), l.strip())
        depth += l.count("{") - l.count("}")
    return out

def bss_storage_defs(sc, i):
    """{name: definition line} for the objects the unit's .bss storage block (bss_layout.py, uninitialized file-scope
    definitions) defines, when that block comes before line i. As for the .data block (storage_defs), an `extern T D_X;`
    with exactly the definition's type is that object, not a private alias (12-06, file025 func_801D7798 reads
    D_801E17B0 / D_801E17D8 that file025/801D7250's .bss storage defines)."""
    try:
        a = sc.lines.index(bss_layout.STORAGE_BEGIN); b = sc.lines.index(bss_layout.STORAGE_END, a)
    except ValueError:
        return {}
    out, depth = {}, 0
    if not b < i: return out
    for l in sc.lines[a + 1:b]:
        m = DATA_DEF.match(l) if depth == 0 else None
        if m and "=" not in l and m.group(1) not in sc.aliased_at[i]: out.setdefault(m.group(1), l.strip())
        depth += l.count("{") - l.count("}")
    return out

def private_names(text, decl_text, file_defs, own, storage=None):
    """Names the snippet must keep private (ported from the rodata2 branch): address-named symbols it declares differently
    from the file's first declaration or definition, and struct/union/enum tags and typedef names the file already has.
    An `extern` of an object the unit defines (unit-level .data storage, data_layout.py) with exactly the definition's
    type is that object (`storage`: storage_defs)."""
    out, depth = set(), 0
    for l in text.splitlines():
        if depth == 0:
            n = S.decl_name(l, 0)
            if n and ADDR_SYM.match(n) and n != own:
                if n in file_defs:
                    if file_defs[n] != _norm_decl(l): out.add(n)
                elif n in decl_text and decl_text[n] != _norm_decl(l) and not _defined_as(storage, n, l): out.add(n)
            for t in TAG_DEF.findall(l) + [x for x in S.TYPEDEF.findall(l) for x in x if x]:
                if t in decl_text and decl_text[t] != ("type", own): out.add(t)
        depth += l.count("{") - l.count("}")
        if depth == 0:
            t = S.TYPEDEF.search(l)
            if t:
                tn = t.group(1) or t.group(2)
                if tn in decl_text and decl_text[tn] != ("type", own): out.add(tn)
    return out

def merged_paths(block, landing=None):
    """Asm paths a _mrg_ block was made from (their glabels, in order). `landing`: the function about to replace its
    part with C. The readonly items its own asm file holds are left out of the block's readonly twin: its C definition
    emits them (switch tables, literals), or body_for stages the ones it still reads by name from that file
    (kept_rodata_block). Kept in the twin they were duplicated, and a twin holding a jump table could neither compile
    without an instruction budget nor become C data (file025 func_801C9E80's jtbl_801DD2E0 beside func_801CAE5C's
    late float D_801DD2F8)."""
    parts = block.split("/")
    root = parts.index('nonmatchings')
    seg, cf = parts[root + 1:root + 3]
    text = open(block).read()
    names = re.findall((r"^glabel (" + FUNC + r")"), text, re.M)
    # A kept block's donors can be text-only even though splat migrated data
    # into their original function files. Reopening those originals here would
    # resurrect released pools and shift already matched C neighbours.
    paths = []
    for n in names:
        recipe = dict(functions=[n], rodata=[])
        p = os.path.join(os.path.dirname(block), '_mrg_keep_text_%s.s' % n)   # beside the block (a test's temp block
        # must not write into the real asm tree; for real blocks this is asm/nonmatchings/SEG/FILE as before)
        kept_blocks.rebuild(S, seg, cf, p, recipe)
        paths.append(p)
    # Preserve the block's actual readonly bytes, rather than splat's ownership.
    extra = [(sect, ls) for sect, _, ls in S._ro_items(text)]
    own_path = os.path.join("asm/nonmatchings", seg, cf, "%s.s" % landing)
    if landing in names and os.path.exists(own_path):
        own = set(re.findall(r"^dlabel (\w+)$", S._rd(own_path), re.M))
        extra = [(sect, ls) for sect, ls in extra
                 if not (own and set(re.findall(r"^dlabel (\w+)$", "\n".join(ls), re.M)) <= own)]
    if extra:
        ro = "\n".join(".section " + sect + "\n" + "\n".join(ls) for sect, ls in extra) + "\n.section .text\n"
        raw = kept_blocks.BYTE_RANGE.search(text)
        if raw: ro = raw[0] + '\n' + ro
        p = os.path.join(os.path.dirname(block), "_ro_named_%s.s" % hashlib.sha1(ro.encode()).hexdigest()[:16])
        with open(p, "w") as fh: fh.write(ro)
        paths.insert(0, p)
    return paths

def locate(lines, seg, cfile, name):
    """(line index, before paths, after paths) of the GLOBAL_ASM entry holding `name`, or None."""
    own = "asm/nonmatchings/%s/%s/%s.s" % (seg, cfile, name)
    for i, l in enumerate(lines):
        m = PRAGMA.match(l)
        if not m: continue
        p = m.group(1)
        if p == own: return i, [], []
        if (os.path.basename(p).startswith("_mrg_") or kept_blocks.custom(p)) and os.path.exists(p):
            ps = merged_paths(p, name)
            for k, part in enumerate(ps):
                if re.search(r'^glabel %s$' % re.escape(name), open(part).read(), re.M):
                    return i, ps[:k], ps[k + 1:]
    return None

MULTI = re.compile(r"^(\s*extern\s+(?:(?:const|volatile|unsigned|signed|struct|union|enum)\s+)*[A-Za-z_]\w*)\s+(\**\s*[A-Za-z_]\w*(?:\[[^\]]*\])*(?:\s*,\s*\**\s*[A-Za-z_]\w*(?:\[[^\]]*\])*)+)\s*;\s*$")

def normalize(snippet):
    """The snippet with one declarator per `extern` line (dedup and aliasing see one name per line) and without the
    worker idiom `#define X X_ctx` / `#include` / `#undef X` that hid a context.h name from its own declaration."""
    # Some saved attempts are preprocessed standalone C. The source unit already
    # includes common.h; repeating its primitive typedefs is rejected by IDO.
    primitives = {'s8': 'signed char', 'u8': 'unsigned char', 's16': 'signed short',
                  'u16': 'unsigned short', 's32': 'signed int', 'u32': 'unsigned int',
                  's64': 'signed long long', 'u64': 'unsigned long long',
                  'f32': 'float', 'f64': 'double'}
    snippet = re.sub(r'\btypedef\s+([\w\s]+?)\s+(\w+)\s*;',
                     lambda m: '' if primitives.get(m[2]) == ' '.join(m[1].split()) else m[0], snippet)
    # A multiline extern prototype must not look like a function definition to DEFN / private_names.
    snippet = re.sub((r"(?m)^\s*extern\s+[^;{}]*?\b" + FUNC + r"\s*\([^;{}]*\)\s*;"),
                     lambda m: " ".join(m.group().split()), snippet)
    lines = snippet.splitlines(); out = []
    defs = {m.group(1) for l in lines for m in [re.match((r"^\s*#define\s+(" + SYM + r")\s+\1_ctx\s*$"), l)] if m}
    defs |= {m.group(1) for l in lines for m in [re.match(r'^\s*#define\s+(%s|B_[0-9A-F]{8})\s+\1__\w+\s*$' % SYM, l)] if m}
    # Workers also hide snapshot declarations using arbitrary aliases or token-pasting macros. These aliases
    # bracket context.h only; importing just the used declarations makes that temporary hiding unnecessary.
    include = next((i for i, l in enumerate(lines) if l.strip() == '#include "context.h"'), None)
    if include is not None:
        hidden = {m.group(1) for l in lines[:include]
                  for m in [re.match((r"^\s*#define\s+(" + SYM + r")\b"), l)] if m}
        for l in lines[include + 1:]:
            if S.DEFN.match(l): break
            m = re.match(r"^\s*#undef\s+(\w+)\s*$", l)
            if m and m.group(1) in hidden: defs.add(m.group(1))
    for l in lines:
        m = re.match(r"^\s*#(define|undef)\s+(%s|B_[0-9A-F]{8})\b" % SYM, l)
        if m and m.group(2) in defs: continue
        m = MULTI.match(l)
        if m and "(" not in l:
            out += ["%s %s;" % (m.group(1), d.strip()) for d in m.group(2).split(",")]; continue
        out.append(l)
    return "\n".join(l.rstrip() for l in out).strip() + "\n"

def borrowed(sc, i, snippet, own_types):
    """Type definitions the snippet uses that the file only defines after line i (the attempt was compiled against
    context.h, which had them): the blocks to copy in front of the snippet, in file order, and the names they define
    (to alias: a typedef can't be defined twice). Blocks a copied block needs are copied too."""
    before = sc.declared_at[i]
    later = [(st, en, names) for st, en, names in sc.types if st > i and not names & before and not names & own_types]
    byname = {n: blk for blk in later for n in blk[2]}
    need, todo, out = set(), set(re.findall(r"\b[A-Za-z_]\w*\b", snippet)) & set(byname), []
    while todo:
        n = todo.pop(); blk = byname[n]
        if blk in out: continue
        out.append(blk); need |= blk[2]
        todo |= set(re.findall(r"\b[A-Za-z_]\w*\b", "\n".join(sc.lines[blk[0]:blk[1] + 1]))) & set(byname) - need
    out.sort()
    return sum((sc.lines[st:en + 1] for st, en, _ in out), []), need

MULTI_DEF = re.compile(r"^(?!\s*(?:extern|typedef|return|static\s+const)\b)\s*[A-Za-z_][\w\s]*?[\s\*]((?:D|B)_[0-9A-F]{8}(?:\s*\[[^\]]*\])*(?:\s*,\s*\**\s*(?:D|B)_[0-9A-F]{8}(?:\s*\[[^\]]*\])*)*)\s*;")

def data_definitions(snippet):
    """Address-named objects the snippet defines at file scope (`T D_X[1] = {..};`, `u64 D_X, D_Y;`): context.h's
    declaration of such a name is no dependency, the snippet's own definition stands (file009 func_801C2580 defines
    `func_801C2580_StructParam D_801E0B10[1]`, context.h declares `extern struct func_801C2E20_Struct10 D_801E0B10;`)."""
    out, depth = set(), 0
    for l in snippet.splitlines():
        if depth == 0:
            m = DATA_DEF.match(l)
            if m: out.add(m.group(1))
            m = MULTI_DEF.match(l)
            if m: out.update(re.findall(r"\b((?:D|B)_[0-9A-F]{8})\b", m.group(1)))
        depth += l.count("{") - l.count("}")
    return out

def context_dependencies(seg, cfile, name, snippet, sc, i, context=None):
    """Import only declarations used from context.h, including neighbours still in asm.

    Removing #include is not enough: registry snippets can use a later neighbour's typedef or a callback's prototype.
    Copy dependencies in topological order; body_for's isolation aliases keep them from changing other functions.
    """
    sources = [Scan(normalize(context))] if context is not None else [sc]
    # Address order is also context_for's first-declaration order. Filesystem glob order can pick a later dummy typedef.
    if context is None:
        reg = S.registry()
        sources += [Scan(normalize(reg[(seg, n)])) for n, *_ in S.entries(seg, cfile) if (seg, n) in reg and n != name]
    types, decls = {}, {}
    # where each type block / macro comes from: a macro defined after a type block in the same source was not in force
    # inside it, so a member that shares the macro's name is no dependency (file057 func_8035E89C: struct
    # func_8035CDA8_Entry's bit-field `b31` before a neighbour's `#define b31 u30.w.b31`)
    type_at, macro_at = {}, {}
    for k, source in enumerate(sources):
        for st, en, ns in source.types:
            block = "\n".join(source.lines[st:en + 1])
            for n in ns:
                if n not in types: types[n] = block; type_at[block] = (k, st)
        for n, line in source.decl_line.items(): decls.setdefault(n, line)
        for n, head in source.file_defs.items(): decls.setdefault(n, "extern " + head)
        macros = {}
        # A registry snippet's own macros (`#define arg0 ((T *)a0)`) are closed after it, in src (body_for) and in
        # context.h (render close_macros): they were never in force for another function (12-04: file011
        # func_8022F248's parameters became func_80230728's `arg0` macro in every context- variant). The file's
        # own macros are either in force at the snippet's place already or were closed by their owner (file017
        # func_80250F04: a later neighbour's `#define g ((T *)D_X)` was copied in and broke its declarations).
        # Only a worker's context.h snapshot can carry a macro the attempt relied on.
        for j, line in enumerate(source.lines if context is not None else ()):
            m = re.match(r"^#define\s+(\w+)\b", line)
            if m and not ALIAS_DEF.match(line): macros[m.group(1)] = (line, (k, j))
            m = ALIAS_UNDEF.match(line)
            if m: macros.pop(m.group(1), None)
        for n, (line, at) in macros.items():
            decls[n] = line; macro_at[n] = at
    own = Scan(snippet)
    available = set(sc.declared_at[i]) | set(own.decl_text) | {name} | data_definitions(snippet)
    out, visiting = [], set()
    def need(n):
        if n in available or n in visiting: return
        block = types.get(n) or decls.get(n)
        if block is None: return
        visiting.add(n)
        at = type_at.get(block)
        for dep in sorted(set(re.findall(r"\b[A-Za-z_]\w*\b", block)) - {n}):
            later = macro_at.get(dep)
            if at is not None and later is not None and later[0] == at[0] and later[1] > at[1]: continue
            need(dep)
        visiting.remove(n)
        available.update(Scan(block).decl_text)
        available.add(n)
        if block not in out: out.append(block)
    for n in sorted(set(re.findall(r"\b[A-Za-z_]\w*\b", snippet))): need(n)
    # A tag the snippet defines (`struct X { .. };`) and also uses as a typedef name (`X *arg0`) relied on context.h's
    # typedef of that name: tags and typedef names are separate namespaces, so defining the tag does not supply it
    # (12-04, file008 func_8011913C: context.h's `typedef struct X X;` was not imported, and the snippet's `X *arg0`
    # became a Syntax Error in every frozen-file variant). Bring the typedef as a forward declaration of the snippet's
    # own tag, never the context's body.
    if context is not None:
        plain = re.sub(r"/\*.*?\*/|//[^\n]*", " ", snippet, flags=re.S)
        own_typedefs = {x for l in plain.splitlines() for g in S.TYPEDEF.findall(l) for x in g if x}
        ctx_typedefs = {x for source in sources for l in source.lines for g in S.TYPEDEF.findall(l) for x in g if x}
        for kind, tag in re.findall(r"\b(struct|union)\s+([A-Za-z_]\w*)\s*\{", plain):
            if tag in own_typedefs or tag not in ctx_typedefs or tag in sc.declared_at[i]: continue
            if re.search(r"\b%s\b" % re.escape(tag), re.sub(r"\b(?:struct|union|enum)\s+%s\b" % re.escape(tag), " ", plain)):
                line = "typedef %s %s %s;" % (kind, tag, tag)
                if line not in out: out.insert(0, line)
    deps = "\n".join(out)
    if not deps: return snippet
    include = '#include "context.h"'
    # Workers sometimes put a prerequisite typedef before context.h; imported prototypes must follow it too.
    return snippet.replace(include, deps + "\n" + include, 1) if include in snippet else deps + "\n" + snippet

def drop_standins(snippet, name):
    """The snippet without stand-in functions for an earlier same-unit reference (`void NAME_Ref(..) { f(.., NAME); }`).

    A worker compiling one function alone can only reproduce the unit taking its address earlier (which changes as1's
    scheduling) by defining a throwaway function that does it. Such a stand-in is not part of the function: the unit's
    real neighbour supplies the reference (real_earlier_refs). Only a definition named NAME_<suffix> whose body
    mentions NAME is dropped, with the comment block directly before it, and try_func.py's one-line stand-in table
    `void *NAME_standin_data[] = { (void *)NAME };` with a one-line comment before it."""
    lines, out, k = snippet.splitlines(), [], 0
    head = re.compile(r"^[A-Za-z_][\w\s\*]*?\b%s_\w+\s*\([^;]*$" % re.escape(name))
    # try_func.py's own stand-in table (`void *NAME_standin_data[] = { (void *)NAME };`), should one be copied
    table = re.compile(r"^\s*void\s*\*\s*%s_standin_\w*\s*\[\s*\]\s*=\s*\{[^;]*\b%s\b[^;]*\}\s*;\s*$" % (re.escape(name), re.escape(name)))
    while k < len(lines):
        if table.match(lines[k]):
            if out and out[-1].lstrip().startswith("/*") and out[-1].rstrip().endswith("*/"): out.pop()
            k += 1
            continue
        if head.match(lines[k]):
            depth, opened, j = 0, False, k
            while j < len(lines):
                depth += lines[j].count("{") - lines[j].count("}"); opened |= "{" in lines[j]
                if opened and depth <= 0: break
                j += 1
            if opened and re.search(r"\b%s\b" % re.escape(name), "\n".join(lines[k + 1:j + 1])):
                if out and out[-1].rstrip().endswith("*/"):           # its comment, when only comment lines
                    c = len(out) - 1
                    while c > 0 and not out[c].lstrip().startswith("/*") and not re.search(r"[;{}]", out[c]): c -= 1
                    if out[c].lstrip().startswith("/*"): del out[c:]
                k = j + 1
                while k < len(lines) and not lines[k].strip(): k += 1
                continue
        out.append(lines[k]); k += 1
    return "\n".join(out) + ("\n" if snippet.endswith("\n") else "")

ALIAS_USE = re.compile((r"\b([A-Za-z_]\w*?)__(?:" + FUNC + r"(?:_[0-9a-f]{8})?(?:_new)*|merge_frozen|unit)\b"))

def without_leaked_aliases(snippet):
    """`snippet` with render's private alias names (`T__func_X`, srcbuild.render / body_for) that it uses without
    declaring them replaced by the real name. A worker's context.h can carry a neighbour's private alias (the frozen file
    defines `func_801F63E0_Struct3` under `#define .. __func_801F60D8`), and an attempt that casts to that spelling
    names a type that exists in no unit it is put into (12-04: file010 func_801F8C50, a Syntax Error in every
    variant). An alias the snippet declares itself (`extern T *D_X__func_Y;`, a typed view at D_X's address) stays."""
    t = re.sub(r"/\*.*?\*/", " ", snippet, flags=re.S)
    declared, depth = set(), 0
    for l in t.splitlines():
        n = S.decl_name(l, depth) or (S.DEFN.match(l).group(1) if depth == 0 and S.DEFN.match(l) else None)
        if n: declared.add(n)
        if depth == 0:
            declared.update(TAG_DEF.findall(l))
            declared.update(x for x in S.TYPEDEF.findall(l) for x in x if x)
            m = DATA_DEF.match(l)
            if m: declared.add(m.group(1))
        depth += l.count("{") - l.count("}")
        if depth == 0:
            m = S.TYPEDEF.search(l)
            if m: declared.add(m.group(1) or m.group(2))
        for m in re.finditer(r"^\s*#\s*define\s+(\w+)", l): declared.add(m.group(1))
    leaked = {m.group(0): m.group(1) for m in ALIAS_USE.finditer(t) if m.group(0) not in declared}
    if not leaked: return snippet
    return ALIAS_USE.sub(lambda m: leaked.get(m.group(0), m.group(0)), snippet)

def read_attempt(seg, name, path):
    """Freeze the worker's used context declarations into its snippet before its neighbours change."""
    original = without_leaked_aliases(drop_standins(open(path).read(), name))
    snippet = normalize(original)
    parent = os.path.dirname(path)
    if os.path.basename(parent) == '.attempts': parent = os.path.dirname(parent)
    context = os.path.join(parent, "context.h")
    # An attempt that never includes context.h compiled (and matched) with nothing from it in force: importing the
    # snapshot's declarations for names it uses can only change it (12-04, file011 func_8022F248: an old context.h left
    # a neighbour's `#define arg0 ((T *)a0)` open, and its parameters `arg0`/`arg1` became that macro)
    if os.path.exists(context) and '#include "context.h"' in original:
        snapshot = open(context).read()
        before, _, after = original.partition('#include "context.h"')
        # A worker can intentionally expose a hidden declaration under its new
        # name (e.g. a callback stored as D_XXXXXXXX). Removing the hiding macro
        # must not discard that declaration when the body uses the alias.
        for old, new in re.findall(r'(?m)^#define\s+(\w+)\s+(\w+)\s*$', before):
            if re.search(r'(?m)^#undef\s+' + re.escape(old) + r'\s*$', after) and re.search(r'\b' + re.escape(new) + r'\b', snippet):
                snapshot = re.sub(r'\b' + re.escape(old) + r'\b', new, snapshot)
        snippet = context_dependencies(seg, S.file_of(seg, name), name, snippet, Scan(""), 0, snapshot)
        # Registry entries must remain usable after the queue workdir (and its snapshot header) is archived.
        snippet = '#include "common.h"\n' + snippet.replace('#include "context.h"', '')
    return snippet

def _block_text(lines):
    return " ".join(re.sub(r"/\*.*?\*/|//.*$", "", l) for l in lines).split()

STORAGE_BEGIN = '/* hh-data-storage begin (tools/hh/data_splits.json) */'
STORAGE_END = '/* hh-data-storage end */'

def storage_range(sc):
    """(first, last) line of the unit's .data storage block (data_layout.storage_lines) in a scanned file, else None."""
    try:
        a = sc.lines.index(STORAGE_BEGIN)
        return a, sc.lines.index(STORAGE_END, a)
    except ValueError:
        return None

def without_file_types(snippet, sc, i):
    """The snippet without its struct/union/enum/typedef definitions that repeat, token for token, a type the unit's
    .data storage block defines (data_layout.py; in scope at line i, not under an alias there). The storage brings the
    type its objects are declared with, and a snippet that carries the same definition (from its context.h) names
    that type. Aliased like a neighbour's type, the copy became another type and every declaration naming it
    (`extern T D_X;`) a private alias of the unit's own object (12-06, file009 func_801C1B38: as1 shares one %hi
    between its stores only for a symbol defined in the same object). Types neighbours define stay private copies."""
    ssc = Scan(snippet)
    rng = storage_range(sc)
    if not ssc.types or rng is None: return snippet
    have = {}
    for a, b, names in sc.types:
        if rng[0] < a and b < rng[1] and b < i and names and not (names & sc.aliased_at[i]):
            have.setdefault(frozenset(names), _block_text(sc.lines[a:b + 1]))
    drop = set()
    for a, b, names in ssc.types:
        if names and have.get(frozenset(names)) == _block_text(ssc.lines[a:b + 1]): drop.update(range(a, b + 1))
    if not drop: return snippet
    return "\n".join(l for k, l in enumerate(ssc.lines) if k not in drop) + "\n"

def body_for(seg, cfile, name, snippet, sc, i, alias, literals=True):
    """Lines to put in the file for `snippet` at line i (late literals resolved, kept rodata block, declarations
    deduplicated, private names aliased when `alias`; alias="isolate" also aliases every address-named symbol the
    snippet declares that the file doesn't declare the same way before it, so later neighbours see exactly what they
    saw before). Functions the file defines later and types it defines later that the snippet uses get an aliased
    forward declaration / a copy of the definition (see borrowed)."""
    declared, decl_text, file_defs = sc.declared_at[i], sc.decl_text, sc.file_defs
    path = "asm/nonmatchings/%s/%s/%s.s" % (seg, cfile, name)
    snippet = normalize(S.late_literals(path, snippet) if literals else snippet)
    out = []
    if literals:
        kb = S.kept_rodata_block(seg, cfile, name, path, snippet)
    else:
        # Keeping named late constants can preserve IDO scheduling that literal substitution changes.
        ro = S.rodata_part(path)
        if ro and S.c_makes_rodata(seg, name, snippet):
            ro = "\n".join(".section " + sect + "\n" + "\n".join(ls) for sect, _, ls in S._ro_items(S._rd(path))
                           if any(re.search(r"\b%s\b" % re.escape(n), snippet)
                                  for n in re.findall(r"dlabel (\w+)", "\n".join(ls))))
        kb = None
        if ro:
            kb = "asm/nonmatchings/%s/%s/_ro_named_%s.s" % (seg, cfile, name)
            with open(kb, "w") as fh: fh.write(ro + "\n.section .text\n")
    if kb: out += ['#pragma GLOBAL_ASM("%s")' % kb, ""]
    # A repaired file may define a readonly scalar array explicitly at the end
    # of its regular rodata, while its users keep private scalar-load aliases.
    # Do not recreate those same migrated constants when replacing an ASM entry.
    source = '\n'.join(sc.lines)
    c_owned = set(re.findall(r'(?m)^static const \w+ ((?:D|jtbl)_[0-9A-F]{8})__rodata\[\] =', source))
    # readonly objects the unit already defines in C at file scope (`const u8 D_X[0x38] = "...";`, the converted
    # diagnostics strings): staging them again from the asm twin defined them twice (12-04, file017 func_80257F34:
    # `symbol "D_8025DCE0" defined twice` in every named variant)
    c_owned.update(re.findall(r'(?m)^(?:static\s+)?const\s+[\w\s\*]*?\b((?:D|jtbl)_[0-9A-F]{8})\s*(?:\[[^\]]*\]\s*)*=', source))
    # Frozen text units can own interleaved readonly objects as explicit byte
    # storage. Migrated labels anywhere in that range already have storage too.
    owned_bytes = re.search(r'(?m)^static const unsigned char rodata_%s\[\] = \{([^}]+)\}' % re.escape(cfile), source)
    ro_start = S.FILE_RODATA.get((seg, cfile))
    ro_end = (ro_start + len(re.findall(r'\b0x[0-9A-Fa-f]{2}\b', owned_bytes[1]))
              if owned_bytes and ro_start is not None else None)
    owned_ranges = [(ro_start, ro_end)] if ro_end is not None else []
    # M2: frozen pieces at stated addresses (rodata_<file>_<ADDR>) supply their bytes too, and labels a kept block's
    # recipe already carries are re-staged by merged_paths; staging them again would define them twice.
    for m in re.finditer(r'(?m)^static const unsigned char rodata_%s_([0-9A-F]{8})\[\] = \{([^}]+)\}' % re.escape(cfile), source):
        owned_ranges.append((int(m[1], 16), int(m[1], 16) + len(re.findall(r'\b0x[0-9A-Fa-f]{2}\b', m[2]))))
    for _, recipe in kept_blocks.RECIPE.findall(source):
        recipe = json.loads(recipe)
        span = recipe.get('rodata_bytes')
        if span: owned_ranges.append((span[0], span[0] + span[2]))
        c_owned.update(item[2] for item in recipe.get('rodata') or () if len(item) == 3)
    if kb and (c_owned or owned_ranges):
        with open(kb) as fh: kept_text = fh.read()
        items = [(sect, ls) for sect, _, ls in S._ro_items(kept_text)
                 if not c_owned.intersection(re.findall(r'\bdlabel (\w+)', '\n'.join(ls)))
                  and not any(lo <= int(a, 16) < hi for lo, hi in owned_ranges
                      for a in re.findall(r'\bdlabel (?:D|jtbl)_([0-9A-F]{8})', '\n'.join(ls)))]
        out = []
        if items:
            ro = '\n'.join('.section ' + sect + '\n' + '\n'.join(ls) for sect, ls in items) + '\n.section .text\n'
            kb = 'asm/nonmatchings/%s/%s/_ro_named_%s.s' % (seg, cfile, hashlib.sha1(ro.encode()).hexdigest()[:16])
            with open(kb, 'w') as fh: fh.write(ro)
            out = ['#pragma GLOBAL_ASM("%s")' % kb, '']
    own, depth = set(), 0
    for l in snippet.splitlines():
        n = S.decl_name(l, depth) or (S.DEFN.match(l).group(1) if depth == 0 and S.DEFN.match(l) else None)
        if n: own.add(n)
        if depth == 0:
            for t in TAG_DEF.findall(l) + [x for x in S.TYPEDEF.findall(l) for x in x if x]: own.add(t)
        depth += l.count("{") - l.count("}")
        if depth == 0:
            t = S.TYPEDEF.search(l)
            if t: own.add(t.group(1) or t.group(2))
    snippet = without_file_types(snippet, sc, i)
    md = S.missing_decls(snippet, declared)
    full = "\n".join(md) + "\n" + snippet
    rng = storage_range(sc)
    unit_defs = {n: d for n, d in storage_defs(sc).items() if n not in sc.aliased_at[i]} if rng and rng[1] < i else {}
    unit_defs.update(bss_storage_defs(sc, i))
    priv = private_names(full, decl_text, file_defs, name, unit_defs) if alias else set()
    if alias in ("isolate", "isolate-own", "shield"):
        depth = 0
        for l in full.splitlines():
            n = S.decl_name(l, depth)
            # A data object the snippet defines that the file already declares (an extern of another type before it,
            # as for storage the unit owns, data_layout.py) keeps its definition private too: the bytes stay at the
            # same offset of the unit's section and the file's own name still links at the address in the name.
            # "isolate" leaves a definition public when the file's declaration has exactly its type (`extern u64 X;`
            # then `u64 X = 0;` is one object): later snippets that need to see the definition (IDO shares one lui
            # for both halves of a u64 it knows is defined) then can. "isolate-own" keeps every definition private.
            d = DATA_DEF.match(l) if depth == 0 else None
            depth += l.count("{") - l.count("}")
            same = (n in declared and (decl_text.get(n) == _norm_decl(l) or
                                       (alias == "isolate" and d is not None and decl_text.get(n) == _uninitialized(l)))
                    or (d is None and _defined_as(unit_defs, n, l)))     # an extern of the unit's own storage object
            if n and ADDR_SYM.match(n) and n != name and not same:
                priv.add(n)
            if d and d.group(1) in declared and not (alias == "isolate" and decl_text.get(d.group(1)) == _uninitialized(l)):
                priv.add(d.group(1))
    if alias == "shield":       # functions the snippet calls without declaring, which the file declares or defines
        depth = 0               # before it: the snippet sees them as it did alone (implicit `int f()`)
        called = set(re.findall((r"\b(" + FUNC + r")\s*\("), snippet)) - own - {name}
        priv |= {n for n in called if n in declared}
    # functions defined further down that the snippet uses without declaring: an aliased forward declaration
    used = set(re.findall((r"\b(" + FUNC + r")\b"), snippet)) - own - {name}
    fwd = sorted(n for n in used if n in file_defs and n not in declared)
    # data the snippet uses that only a later neighbour declares (context.h had it): that declaration, aliased
    md_names = {S.decl_name(l, 0) for l in md}
    later = sorted(n for n in set(re.findall((r"\b(" + DATA + r")\b"), snippet)) - own - declared - md_names
                   if n in sc.decl_line)
    # An object the snippet defines itself stays private when a later neighbour declares it (that neighbour's
    # declaration may have another type), but that declaration is not copied in: it would redeclare the definition
    # (file009 func_801C2580 defines D_801E0B10, which the file declares further down as a struct).
    defined = data_definitions(snippet)
    priv |= set(later) & defined
    later = [n for n in later if n not in defined]
    extra = [file_defs[n] for n in fwd] + [sc.decl_line[n] for n in later]
    blocks, tnames = borrowed(sc, i, snippet + "\n".join(extra), own)
    priv |= set(fwd) | set(later) | tnames
    # Identical declaration text can still name a different type after a private typedef is expanded.
    for l in full.splitlines():
        n = S.decl_name(l, 0)
        if n and n != name and set(re.findall(r"\b\w+\b", l)) & priv: priv.add(n)
    suffix = name
    if any("__" + suffix in l for l in sc.lines):
        suffix += "_" + hashlib.sha1(snippet.encode()).hexdigest()[:8]
        while any("__" + suffix in l for l in sc.lines): suffix += "_new"
    out += ["#define %s %s__%s" % (n, n, suffix) for n in sorted(priv)]
    out += blocks
    out += ["extern " + file_defs[n] for n in fwd] + [sc.decl_line[n] for n in later]
    out += md
    out += S.snippet_lines(snippet, declared - priv)
    # a macro the snippet defines for itself must not leak into later neighbours (`#define g ...` broke a later
    # snippet's `s32 g;`)
    macros = [m.group(1) for l in snippet.splitlines() for m in [re.match(r"^\s*#define\s+(\w+)", l)] if m]
    undone = {m.group(1) for l in snippet.splitlines() for m in [re.match(r"^\s*#undef\s+(\w+)", l)] if m}
    out += ["#undef %s" % m for m in dict.fromkeys(macros) if m not in undone and m not in priv]
    out += ["#undef %s" % n for n in sorted(priv)]
    return out, priv

def linked_size_problem(seg, cfile, text_data, got_ro):
    """None if an object with .text bytes `text_data` and 16-aligned .rodata size `got_ro` keeps every later section of
    the linked ROM where it is, else why not.
    .text: the original's length, or IDO's zero padding up to the 16-byte boundary the linker starts the next section at
    (S.text_problem). Both sizes must also be the committed file's (S.committed_layout; it links to the matching ROM):
    a neighbour may own bytes the yaml gives this file, and then a candidate that fits the yaml extent still moves every
    later section (file010 func_80205A60 grew the ROM by 64 bytes that way, Task 26)."""
    why = S.text_problem(seg, cfile, text_data)
    if why: return why
    ref = S.committed_layout(seg, cfile)
    mine = ((len(text_data) + 15) & ~15, got_ro)
    if ref is not None and mine != ref:
        return "linked size changes: .text 0x%X, .rodata 0x%X; committed file 0x%X, 0x%X" % (mine + ref)
    return None

def ensure_unit(seg, cfile, text):
    """A candidate that removes a unit's last GLOBAL_ASM keeps its readonly layout plan, which then needs the explicit
    `hh-layout-unit` marker (rodata_layout.plan_base) because no pragma path names the unit any more (11-22: the last
    giant, file008 func_8010FABC, matched every instruction but every isolate variant failed on this)."""
    import rodata_layout as L
    text = L.expire(text)        # nothing frozen and no GLOBAL_ASM left: an identity plan has expired (G3)
    if L.LAYOUT.search(text) and not L.PRAGMA.search(text) and not L.UNIT.search(text) and L.FROZEN_BLOB.search(text):
        return text + "/* hh-layout-unit %s/%s */\n" % (seg, cfile)
    return text


def verify(seg, cfile, text, names, td):
    """(ok, why): the file compiles, every name in `names` matches at its address, the .text keeps its size."""
    text = ensure_unit(seg, cfile, text)
    obj, err = S.compile_file(text, td)
    if obj is None:
        # cfe's errors (`Error: f.c, line N: ...`), else as/asm-processor's (`Error: symbol "D_X" defined twice`), else
        # anything with a line number (a Warning 709 was reported as the failure while as1's error went unseen)
        errs = (re.findall(r"Error: \S+ (line \d+: .*)", err) or re.findall(r"(?m)^Error: (.*)", err)
                or re.findall(r"line \d+: .*", err))
        return False, "compile error: " + (" | ".join(m.strip() for m in errs[:3]) or err.strip()[-300:])[:300]
    with open(obj, 'rb') as fh:
        elf = ELFFile(fh)
        bss_owner = S.FILE_BSS.get((seg, cfile))
        storage = [(s.name, s['sh_size']) for s in elf.iter_sections()
                   if s.name in ('.data', '.bss', '.sdata', '.sbss') and s['sh_size']]
        # a source-owned .data span (data_layout.py) is checked byte for byte after linking, below
        data_at = S.file_data(seg, cfile)
        if data_at is not None:
            storage = [(n, size) for n, size in storage if n != '.data']
        if bss_owner:
            block = S.BSS_STORAGE.get((seg, cfile))
            if block is not None:
                why = bss_layout.storage_problem(text, block)
                if why: return False, why
            for function, block in S.BSS_AFTER.get((seg, cfile), {}).items():
                why = bss_layout.after_problem(text, function, block)
                if why: return False, why
            actual = elf.get_section_by_name('.bss')
            got = actual['sh_size'] if actual is not None else 0
            # before the claiming function lands, the unit's .bss is its storage alone, at the span's start
            pending = bss_layout.landing_pending(S.BSS_CLAIMANT.get((seg, cfile)), S.defined_functions(text))
            if pending:
                storage = [(n, size) for n, size in storage if n != '.bss' or size > bss_owner[1]]
            else:
                storage = [(n, size) for n, size in storage if n != '.bss' or size != bss_owner[1]]
                if got != bss_owner[1]:
                    return False, 'source-owned .bss size differs'
            expected = bss_layout.explicit_owners().get((seg, cfile))
            if expected is not None and not pending:
                try:
                    bss_layout.check_symbols(elf, bss_owner, expected)
                except ValueError as exc:
                    return False, str(exc)
        symtab = elf.get_section_by_name('.symtab')
        storage += [(s.name, s['st_size']) for s in symtab.iter_symbols()
                    if s['st_shndx'] == 'SHN_COMMON'] if symtab else []
        if storage:
            return False, 'unplaced writable storage: ' + ', '.join('%s=0x%X' % v for v in storage) + (
                S.data_hint(seg, cfile, obj) if any(n == '.data' for n, _ in storage) else '')
    info = {e[0]: e for e in S.entries(seg, cfile)}
    base = min(e[4] for e in info.values()); ro = S.FILE_RODATA.get((seg, cfile))
    bss = bss_owner[0] if bss_owner else None
    if data_at is not None:
        why = S.data_problem(seg, cfile, obj, text)
        if why: return False, why
    bad = [n for n in names if n not in info or not S.func_ok(obj, n, info[n][2], info[n][3], info[n][4], base, ro, bss=bss,
                                                              data=data_at)]
    if bad: return False, "does not match: " + ", ".join(bad[:4])
    start, end = S.file_span(seg, cfile)
    with open(obj, "rb") as fh:
        elf = ELFFile(fh)
        text_data = elf.get_section_by_name(".text").data()
        want_ro = S.file_rodata_size(seg, cfile)
        ro = elf.get_section_by_name(".rodata")
        got_ro = ((ro["sh_size"] if ro is not None else 0) + 15) & ~15
        if want_ro is not None and got_ro != want_ro:
            return False, "file .rodata is 0x%X, original 0x%X" % (got_ro, want_ro)
    why = linked_size_problem(seg, cfile, text_data, got_ro)
    if why: return False, why
    # Checking only registered C misses an asm neighbour whose local late-rodata relocations moved, or constants
    # read through absolute D_ names. Require the whole linked file, including asm and data, to stay byte-identical.
    first = min(info.values(), key=lambda e: e[2])
    linked = S.try_func.linked_func_bytes(obj, first[0], first[4], base, S.FILE_RODATA.get((seg, cfile)), want_file=True, bss=bss,
                                          data=data_at)
    if linked is None: return False, "cannot link whole file"
    code, data = linked[:2]
    if code != S.IMG[start:start + len(code)]: return False, "file .text differs (including asm neighbours)"
    if want_ro is not None:
        offset = start + S.FILE_RODATA[(seg, cfile)] - base
        if data.ljust(want_ro, b"\0") != S.IMG[offset:offset + want_ro]: return False, "file .rodata differs"
    return True, "ok"

def _wrap_later(lines, targets, at):
    """Alias each (line index, name) declaration around the function definition that follows it. A declaration in the
    file's hoisted header (before any definition) serves the whole file: it is aliased everywhere but around the new
    snippet's own entry (`at`, its GLOBAL_ASM line). Edits are applied bottom-up so positions stay valid."""
    out = list(lines)
    first = next((j for j, l in enumerate(out) if S.DEFN.match(l)), len(out))
    header = sorted({n for k, n in targets if k < first})
    ops = [(at, "bracket", None)] if header else []
    for k, name in targets:
        if k < first: ops.append((k, "define", name)); continue
        end, depth, seen = k, 0, False
        for j in range(k, len(out)):
            if S.DEFN.match(out[j]) and depth == 0: seen = True
            depth += out[j].count("{") - out[j].count("}")
            if seen and depth <= 0: end = j; break
        else: end = k
        if k < at <= end: end = at - 1           # never swallow the new snippet's own entry
        ops.append((k, "region", (name, end)))
    for pos, kind, arg in sorted(ops, key=lambda o: -o[0]):
        if kind == "bracket":
            out[pos + 1:pos + 1] = ["#define %s %s__decl" % (n, n) for n in header]
            out[pos:pos] = ["#undef %s" % n for n in header]
        elif kind == "define": out[pos:pos] = ["#define %s %s__decl" % (arg, arg)]
        else:
            name, end = arg
            out[end + 1:end + 1] = ["#undef %s" % name]; out[pos:pos] = ["#define %s %s__decl%d" % (name, name, pos)]
    return out

def own_decl_fixes(lines, name, snippet, at):
    """Declarations in the file that clash with the snippet: the file's declarations of `name` that disagree with the
    snippet's definition (a neighbour declared the new function with a prototype, the snippet defines it old-style),
    and declarations after the snippet's place (`at`) of functions the snippet calls without declaring (implicit
    `int f()` first, then a prototype: IDO rejects the prototype). Yields (how, lines) with those declarations aliased
    around the neighbour that follows them (the definition stays the real symbol), dropped, or replaced by the
    definition's head."""
    head = next((_def_head(l) for l in snippet.splitlines() if S.DEFN.match(l) and S.DEFN.match(l).group(1) == name), None)
    own, depth = set(), 0
    for l in snippet.splitlines():
        n = S.decl_name(l, depth); depth += l.count("{") - l.count("}")
        if n: own.add(n)
    called = set(re.findall((r"\b(" + FUNC + r")\s*\("), snippet)) - own - {name}
    bad, later, depth = [], [], 0
    first = next((j for j, l in enumerate(lines) if S.DEFN.match(l)), len(lines))
    sc = Scan("\n".join(lines) + "\n")
    for k, l in enumerate(lines):
        if depth == 0:
            n = S.decl_name(l, 0)
            if n in sc.aliased_at[k]: pass
            # Even identical signature text can expand to different privately aliased struct types at insertion.
            elif n == name and head is not None: bad.append(k)
            elif n in called and "(" in l: later.append((k, n))
        depth += l.count("{") - l.count("}")
    if bad: yield "alias-later", _wrap_later(lines, [(k, name) for k in bad], at)
    if later: yield "alias-uses", _wrap_later(lines, later, at)
    if bad and later: yield "alias-both", _wrap_later(lines, [(k, name) for k in bad] + later, at)
    if bad:
        yield "drop-decl", [l for k, l in enumerate(lines) if k not in bad]
        yield "fix-decl", ["extern " + head if k in bad else l for k, l in enumerate(lines)]
        # The definition's head can name types the file only declares further down (file057 func_803596BC takes a
        # func_80359674_StructOuter *, which func_80359560's earlier `extern void func_803596BC(void);` precedes):
        # an old-style declaration `extern RET name();` is compatible with the definition and needs none of them.
        ret = re.match(r"^(.*?)\b%s\s*\(" % re.escape(name), head)
        if ret and "(" not in ret.group(1):
            kr = "extern %s %s();" % (" ".join(ret.group(1).split()), name)
            yield "kr-decl", [kr if k in bad else l for k, l in enumerate(lines)]

def _annotate(seg, cfile, text):
    """kept_blocks.annotate, or None when a kept block names a readonly label that no asm item owns any more (11-03:
    Task 31 moved file008's strings such as D_8018CBD4 into C). make setup could not recreate that block, so the
    variant is skipped instead of crashing the whole integration pool."""
    try: return kept_blocks.annotate(S, seg, cfile, text)
    except KeyError: return None


def literal_body_variant(seg, cfile, text, name, snippet):
    """Keep the frozen declarations and private aliases for a literal-only edit."""
    import literal_audit as literals
    base = S.FILE_RODATA.get((seg, cfile))
    recipe = 'matched/%s/%s.c' % (seg, name)
    if base is None or not os.path.isfile(recipe):
        return None
    with open(recipe) as f:
        old = f.read()
    lines = text.splitlines(keepends=True)
    start = end = None
    depth, opened = 0, False
    for i, line in enumerate(lines):
        if start is None:
            m = S.DEFN.match(line) or S.KR_DEFN.match(line)
            if not m or m[1] != name:
                continue
            start = i
        depth += line.count('{') - line.count('}')
        opened |= '{' in line
        if opened and depth == 0:
            end = i + 1
            break
    if end is None:
        return None
    body = ''.join(lines[start:end])
    lo = S.file_span(seg, cfile)[0] + base - int(cfile, 16)
    ro = S.IMG[lo:lo + S.file_rodata_size(seg, cfile)]
    values = literals.pool_values(old, base, ro)
    values = {n: v for n, v in values.items() if not re.search(r'\b%s\b' % n, snippet)}
    if not values or normalize(literals.literalise(old, values)) != snippet:
        return None
    updated = literals.literalise(body, values)
    if updated == body:
        return None
    # Declarations (possibly privately aliased) do not allocate storage.
    return ''.join(lines[:start]) + updated + ''.join(lines[end:])


def insert_variants(seg, cfile, text, name, snippet, _file_alias=False):
    """Candidate texts with `snippet` in place of its asm entry: plain declarations, then private aliases, then the
    snippet's own file-scope declarations hoisted to the top of the file; each also with the file's clashing
    declarations of `name` itself repaired (own_decl_fixes)."""
    lines0 = text.splitlines(); snippet = normalize(snippet)
    loc0 = locate(lines0, seg, cfile, name)
    if loc0 is None:
        literal = literal_body_variant(seg, cfile, text, name, snippet)
        if literal is not None:
            import rodata_owned
            placed = rodata_owned.place_frozen(S, seg, cfile, kept_blocks.data_only(S, literal), name)
            if placed is not None:
                annotated = _annotate(seg, cfile, placed)
                if annotated is not None:
                    yield 'placed-readonly-literal-body', annotated
            # M2: the same edit with the pool paired against the owner map (rodata_owners)
            import rodata_owners
            owned = rodata_owned.place_frozen(S, seg, cfile, kept_blocks.data_only(S, literal), name,
                                              owners=rodata_owners.owner_map(S, seg, cfile))
            if owned is not None and owned != placed:
                annotated = _annotate(seg, cfile, owned)
                if annotated is not None:
                    yield 'placed-owned-literal-body', annotated
        # A function already in C whose new text keeps every file-scope declaration it shares with the old one: swap
        # its definition alone (an honest repair of a trick recipe changes only the body). The frozen file's own
        # declarations, readonly twins and literal placement then stay exactly as verified (12-04: file015
        # func_80248190's honest body matched in place, but every re-insertion moved its late literal).
        swapped = body_swap(lines0, name, snippet)
        if swapped is not None: yield 'body-swap', swapped
        # Rechecking/replacing an existing C function must use its frozen neighbours too, not a registry re-render.
        span = _definition_span(lines0, name)
        if span is not None:
            lines0[span[0]:span[1] + 1] = ['#pragma GLOBAL_ASM("asm/nonmatchings/%s/%s/%s.s")' % (seg, cfile, name)]
            loc0 = (span[0], [], [])
        if loc0 is None: return
    # Try the actual file plus the context declarations first. The same candidates are used by infile_check.
    sc0 = Scan("\n".join(lines0) + "\n")
    contextual = context_dependencies(seg, cfile, name, snippet, sc0, loc0[0])
    path = "asm/nonmatchings/%s/%s/%s.s" % (seg, cfile, name)
    modes = (False, True) if ".late_rodata" in S._rd(path) else (True,)
    pool_candidates = []
    for literals in modes:
        for prefix, sn in ([("context-", contextual)] if contextual != snippet else []) + [("", snippet)]:
            for how, cand in _insert_variants(seg, cfile, lines0, name, sn, loc0, literals):
                if how.startswith('isolate'):
                    pool_candidates.append((('named-' if not literals else '') + prefix + how + '-data-only', cand))
                # A raw readonly tail can outlive its last instruction donor.
                # Promote it before borrowing another function's budget: a tiny
                # neighbour may not have enough instructions for the whole tail.
                promoted = orphan_lates(cand)
                if promoted != cand:
                    tag = ("named-" if not literals else "") + prefix + how + '-orphan-lates'
                    annotated = _annotate(seg, cfile, promoted)
                    if annotated is not None: yield tag, annotated
                # Splitting a kept raw-tail donor creates a late-only twin even
                # when the target itself had no migrated late literals. Its
                # preceding ASM neighbour may be the only remaining budget.
                for direction in (False, True):
                    merged = merge_kept_lates(seg, cfile, cand, direction)
                    tag = ("named-" if not literals else "") + prefix + how + ("-before" if direction else "")
                    annotated = _annotate(seg, cfile, merged)
                    if annotated is not None: yield tag, annotated
                    if how.startswith('isolate'):
                        pool_candidates.append((tag, merged))
                    promoted = orphan_lates(merged)
                    if promoted != merged:
                        annotated = _annotate(seg, cfile, promoted)
                        if annotated is not None: yield tag + '-c-lates', annotated
                        if how.startswith('isolate'):
                            pool_candidates.append((tag + '-c-lates', promoted))
    import rodata_owned
    for how, candidate in pool_candidates:
        placed = rodata_owned.place_frozen(S, seg, cfile, kept_blocks.data_only(S, candidate), name)
        if placed is not None:
            annotated = _annotate(seg, cfile, placed)
            if annotated is not None:
                yield 'placed-readonly-' + how, annotated
    # M2 (11-19): split frozen blobs and raw byte ranges only at owner-map edges; every other piece stays pinned
    owners = None
    for how, candidate in pool_candidates:
        if owners is None:
            import rodata_owners
            owners = rodata_owners.owner_map(S, seg, cfile)
        placed = rodata_owned.place_frozen(S, seg, cfile, kept_blocks.data_only(S, candidate), name, owners=owners)
        if placed is not None:
            annotated = _annotate(seg, cfile, placed)
            if annotated is not None:
                yield 'placed-owned-' + how, annotated
    for how, candidate in pool_candidates:
        # A final named twin may have no following instruction donor. Give
        # it temporary readonly C storage so the layout planner can compile
        # the proposal and recover the actual compiler-owned pool ranges.
        repartitioned = rodata_owned.repartition(S, seg, cfile, orphan_lates(candidate))
        if repartitioned is not None:
            yield 'owned-layout-' + how, repartitioned
    if not _file_alias:
        released = rodata_owned.release_tail(S, seg, cfile, text, name, snippet)
        if released is not None:
            for how, cand in insert_variants(seg, cfile, released, name, snippet, _file_alias=True):
                yield 'owned-tail-' + how, cand
        companions = rodata_owned.literal_companions(S, seg, cfile, text, name, snippet)
        if companions is not None and companions != released:
            for how, cand in insert_variants(seg, cfile, companions, name, snippet, _file_alias=True):
                yield 'owned-companions-' + how, cand
        # A new definition changes the declaration seen by every later caller, even callers beyond the next
        # declaration region. Give the frozen file its own address alias and expose the real name only inside
        # the inserted snippet (_insert_variants masks active aliases there).
        alias = "#define %s %s__merge_frozen" % (name, name)
        frozen = alias + "\n" + text
        frozen = re.sub(r"(?m)^(#undef %s)\s*$" % name, lambda m: m.group(1) + "\n" + alias, frozen)
        frozen += "\n#undef %s\n" % name
        for how, cand in insert_variants(seg, cfile, frozen, name, snippet, _file_alias=True):
            yield "file-alias-" + how, cand
        # An earlier neighbour that takes this function's address was isolated while it was still asm
        # (`#define NAME NAME__func_Y`), so the unit references a different symbol before the definition. as1
        # schedules a function whose address the unit took earlier differently (file057 func_80368374): the
        # neighbour must reference the real name, as the original unit did.
        for tag, real in real_earlier_refs(text, name, snippet, locate(text.splitlines(), seg, cfile, name)):
            for how, cand in insert_variants(seg, cfile, real, name, snippet, _file_alias=True):
                yield tag + "-" + how, cand

# a whole definition on one line, `void *f(arg0) void *arg0; { .. }` or `void f(void) { .. }`: DEFN rejects the `;`s of
# its body and KR_DEFN wants the line to end at `{`, so neither found it (12-06, file057 func_8035FFA8's frozen trick
# definition: no candidate could replace it in place and integration fell back to a registry re-render)
ONE_LINE_DEFN = re.compile((r"^(?!extern\b|typedef\b)[A-Za-z_][\w\s\*]*?\b(" + FUNC + r")\s*\([^;{]*\)\s*(?:[^{};]*;)*\s*\{"))

def _definition_span(lines, name):
    """(first, last) line of NAME's definition in `lines` (ANSI or K&R header through the closing brace), or None."""
    for i, l in enumerate(lines):
        m = S.DEFN.match(l) or S.KR_DEFN.match(l) or ONE_LINE_DEFN.match(l)
        if not m or m.group(1) != name: continue
        depth, opened = 0, False
        for j in range(i, len(lines)):
            depth += lines[j].count("{") - lines[j].count("}"); opened |= "{" in lines[j]
            if opened and depth == 0: return i, j
        return None
    return None

def body_swap(lines, name, snippet):
    """The file text with NAME's existing C definition replaced by the snippet's, when every file-scope line of the
    snippet (declarations, types, macros) is already in force where the definition stands, word for word, or is an
    extern of a name the file does not declare yet (added right before it). None when that does not hold: then the
    snippet's declarations differ from the file's and the full insertion variants must reconcile them."""
    old, new = _definition_span(lines, name), _definition_span(snippet.splitlines(), name)
    if old is None or new is None: return None
    sn = snippet.splitlines()
    before = "\n".join(lines[:old[0]])
    have = {_norm_decl(l) for l in lines[:old[0]]}
    sc = Scan(before + "\n")
    # a type definition must be one the file has, whole (the same name with other members is another type)
    norm_block = lambda ls: " ".join(_norm_decl(x) for x in ls)
    file_blocks = {norm_block(sc.lines[st:en + 1]) for st, en, _ in sc.types}
    in_block = set()
    for st, en, _ in Scan(snippet).types:
        if norm_block(sn[st:en + 1]) not in file_blocks: return None
        in_block.update(range(st, en + 1))
    extra, depth, k = [], 0, 0
    while k < len(sn):
        if new[0] <= k <= new[1]: k = new[1] + 1; continue
        if k in in_block: k += 1; continue
        l = sn[k]; k += 1
        if not l.strip() or l.lstrip().startswith("#include") or l.lstrip().startswith("//"): continue
        if l.lstrip().startswith("/*") and l.rstrip().endswith("*/"): continue
        if _norm_decl(l) in have: continue
        n = S.decl_name(l, 0)
        if n and l.lstrip().startswith("extern") and n not in sc.declared_at[-1]:
            extra.append(l); continue
        return None
    return "\n".join(lines[:old[0]] + extra + sn[new[0]:new[1] + 1] + lines[old[1] + 1:]) + "\n"

def adopt_storage(text, block, lines):
    """A frozen unit's text with its storage block (`lines`: bss_layout/data_layout.storage_lines(block)) right after
    `#include "common.h"`. A name the block defines that the file already declares at file scope with another type
    (`extern u8 D_X;` before, now `u8 D_X[12];`) is aliased for the rest of the unit (`#define D_X D_X__unit` after
    the block .. `#undef D_X` at the end): those neighbours keep the declaration they were verified with, and the
    alias links at the same address (gen_extern_syms), so they still reference the original address."""
    if "\n".join(lines) in text: return text
    sc = Scan(text)
    clash = []
    for l in block.splitlines():
        n = (S.decl_name(l, 0) or S.decl_name("extern " + l, 0)) if l.strip() else None
        if not n: continue
        mine = _uninitialized(l)
        theirs = [k for k, x in enumerate(sc.lines) if S.decl_name(x, 0) == n and n not in sc.aliased_at[k]]
        if any(_norm_decl(sc.lines[k]) != mine for k in theirs): clash.append(n)
    head = list(lines) + ["#define %s %s__unit" % (n, n) for n in clash]
    include = '#include "common.h"\n'
    # a frozen unit can open with its own aliases (`#define func_X func_X__merge_frozen`) before the include
    at = 0 if text.startswith(include) else text.find('\n' + include) + 1
    if at <= 0 and not text.startswith(include): raise ValueError("unit has no #include \"common.h\" line")
    at += len(include)
    text = text[:at] + "\n".join(head) + "\n" + text[at:]
    return text.rstrip("\n") + "\n" + "".join("#undef %s\n" % n for n in clash)

def adopt_after(text, seg, cfile, function, lines):
    """A frozen unit's text with the storage that follows `function` (`lines`: bss_layout.after_lines) right after
    its entry: its C definition, or its own GLOBAL_ASM line (a function inside a merged block is not supported). A name
    the block defines that the file declares before it with another type is aliased from the block to the end, as
    adopt_storage does."""
    if "\n".join(lines) in text: return text
    src = text.splitlines()
    sc = Scan(text)
    at = None
    for k, l in enumerate(src):
        m = PRAGMA.match(l)
        if m and m.group(1) == "asm/nonmatchings/%s/%s/%s.s" % (seg, cfile, function): at = k; break
        d = S.DEFN.match(l) or S.KR_DEFN.match(l)
        if d and d.group(1) == function:
            depth, opened = 0, False
            for j in range(k, len(src)):
                depth += src[j].count("{") - src[j].count("}"); opened |= "{" in src[j]
                if opened and depth == 0: at = j; break
            break
    if at is None: raise ValueError("no entry of %s in %s/%s" % (function, seg, cfile))
    clash = []
    for l in lines[1:-1]:
        n = (S.decl_name(l, 0) or S.decl_name("extern " + l, 0)) if l.strip() else None
        if not n: continue
        theirs = [k for k, x in enumerate(src[:at]) if S.decl_name(x, 0) == n and n not in sc.aliased_at[k]]
        if any(_norm_decl(src[k]) != _uninitialized(l) for k in theirs): clash.append(n)
    # a clashing earlier declaration keeps its own name up to the block: alias it there instead
    head = ["#define %s %s__unit" % (n, n) for n in clash]
    body = src[:at + 1] + [""] + list(lines) + [""] + src[at + 1:]
    out = "\n".join(body).rstrip("\n") + "\n"
    if clash:
        include = '#include "common.h"\n'
        at = (0 if out.startswith(include) else out.find('\n' + include) + 1) + len(include)
        out = out[:at] + "\n".join(head) + "\n" + out[at:]
        marker = "\n".join(lines)
        out = out.replace(marker, "".join("#undef %s\n" % n for n in clash) + marker, 1)
    return out

NEIGHBOUR_ALIAS =(r"^\s*#define\s+%s\s+%s__" + FUNC + r"\w*\s*$")

def real_earlier_refs(text, name, snippet, loc):
    """Frozen texts in which the neighbours before `name`'s entry (`loc`, locate's result) use the real `name`.

    While `name` was asm, a neighbour that mentions it was isolated with a private alias (`#define NAME NAME__func_Y`
    .. `#undef NAME`, body_for). Once `name` is C in the same unit, that alias makes the neighbour reference another
    symbol than the definition. Yields ("real-refs", text) with those regions released, keeping the neighbour's own
    declaration (the form the unit already uses), and ("real-refs-decl", text) with each of the released declarations
    replaced by the definition's prototype. In either, a released region that uses `name` before any visible
    declaration gets a forward declaration first: the unit's own declaration of `name` when it has one, else the
    definition's prototype. Later regions keep their aliases. Nothing is yielded when there is no such region."""
    if loc is None: return
    lines, own = text.splitlines(), normalize(snippet).splitlines()
    at = next((k for k, l in enumerate(own) if S.DEFN.match(l) and S.DEFN.match(l).group(1) == name), None)
    sig = S.definition_header(own, at) if at is not None else None
    proto = "extern %s;" % " ".join(sig[0].split()) if sig else None
    start = re.compile(NEIGHBOUR_ALIAS % (re.escape(name), re.escape(name)))
    end = re.compile(r"^\s*#undef\s+%s\s*$" % re.escape(name))
    regions, open_at = [], None
    for k, l in enumerate(lines[:loc[0]]):
        if open_at is None and start.match(l): open_at = k
        elif open_at is not None and end.match(l): regions.append((open_at, k)); open_at = None
    if not regions: return
    # the unit's own declaration of `name` (first one, inside any alias region or not)
    unit_decl = next((l.strip() for l in lines if S.decl_name(l, 0) == name and "(" in l), None)
    sc = Scan(text)
    word = re.compile(r"\b%s\b" % re.escape(name))
    for tag in ("real-refs", "real-refs-decl"):
        if tag == "real-refs-decl" and proto is None: continue
        out, changed = list(lines), False
        for a, b in reversed(regions):
            body, depth, seen_decl, fwd = [], 0, name in sc.declared_at[a], False
            for l in out[a + 1:b]:
                n = S.decl_name(l, depth) if depth == 0 else None
                if n == name:
                    seen_decl = True
                    if tag == "real-refs-decl" and _norm_decl(l) != _norm_decl(proto): l = proto; changed = True
                elif not seen_decl and word.search(l) and not l.lstrip().startswith("#"):
                    fwd = seen_decl = True
                depth += l.count("{") - l.count("}")
                body.append(l)
            out[a:b + 1] = ([unit_decl or proto] if fwd and (unit_decl or proto) else []) + body
        if tag == "real-refs" or changed:
            yield tag, "\n".join(out) + "\n"

def orphan_lates(text):
    """Give scalar late data C storage when its last ASM instruction donor lands.

    A late-only GLOBAL_ASM cannot compile without an instruction budget. Explicit
    readonly arrays precede IDO's literal pool, retaining named loads and letting
    the whole-file verifier decide whether that placement is exact.
    """
    import struct
    constants, remove, replacements = {}, set(), {}
    for line in text.splitlines():
        match = PRAGMA.match(line)
        if not match:
            continue
        path = match[1]
        data = S._rd(path)
        if not data or S.asm_weights(path)[0]:
            continue
        items = S._ro_items(data)
        pending, regular = {}, []
        for section, address, lines in items:
            if section != '.late_rodata':
                regular.append((section, lines))
                continue
            scalar = S.LATE_ITEM.search('\n'.join(lines))
            if scalar is None:
                # Kept byte-range recipes spell readonly scalars as .word,
                # including doubles and alignment. They still need no ASM text
                # budget; retain their exact bits as C data, never instructions.
                words = re.findall(r'\*/\s*\.word\s+0x([0-9A-Fa-f]{8})\s*$', '\n'.join(lines), re.M)
                labels = re.findall(r'^dlabel (\w+)$', '\n'.join(lines), re.M)
                if not words or len(labels) != 1 or len(words) != sum('.word ' in l for l in lines):
                    break
                pending[labels[0]] = (address, 'u32', ', '.join('0x' + w for w in words))
                continue
            name, bits, kind = scalar.groups()
            value = struct.unpack('>f' if kind == 'float' else '>d', bytes.fromhex(bits))[0]
            literal = repr(value) + ('f' if kind == 'float' else '')
            pending[name] = (address, 'f32' if kind == 'float' else 'f64', literal)
        else:
            if pending:
                constants.update(pending)
                remove.add(path)
                if regular:
                    data = '\n'.join('.section ' + section + '\n' + '\n'.join(lines)
                                     for section, lines in regular) + '\n.section .text\n'
                    out = os.path.join(os.path.dirname(path), '_ro_regular_' + hashlib.sha1(data.encode()).hexdigest()[:16] + '.s')
                    with open(out, 'w') as fh: fh.write(data)
                    replacements[path] = '#pragma GLOBAL_ASM("%s")' % out
    if not constants:
        return text
    lines = []
    for line in text.splitlines():
        match = PRAGMA.match(line)
        if match and match[1] in remove:
            if match[1] in replacements: lines.append(replacements[match[1]])
        elif not (kept_blocks.RECIPE.search(line) and kept_blocks.RECIPE.search(line)[1] in remove):
            lines.append(line)
    lines.append('/* Readonly constants retained after the last ASM donor became C. */')
    lines += ['static const %s %s__rodata[] = {%s};' % (typ, name, literal)
              for name, (_, typ, literal) in sorted(constants.items(), key=lambda item: item[1][0])]
    return '\n'.join(lines) + '\n'


def merge_kept_lates(seg, cfile, text, before=False):
    """A data-only late block needs an asm neighbour's instruction budget, at that neighbour's original text position."""
    lines = text.splitlines()
    for i, l in enumerate(lines):
        m = PRAGMA.match(l)
        if not m or "/_ro_named_" not in m.group(1) or ".late_rodata" not in open(m.group(1)).read(): continue
        original = open(m.group(1)).read()
        # Borrowing instruction budget moves only late constants. Moving a mixed
        # block's regular strings as well changes their order relative to C/asm
        # neighbours (and can move every following string's address).
        regular = [(sect, ls) for sect, _, ls in S._ro_items(original) if sect != '.late_rodata']
        late = [(sect, ls) for sect, _, ls in S._ro_items(original) if sect == '.late_rodata']
        def data_block(items):
            return '\n'.join('.section ' + sect + '\n' + '\n'.join(ls) for sect, ls in items) + '\n.section .text\n'
        keep = ''
        if regular:
            reg = data_block(regular)
            p = 'asm/nonmatchings/%s/%s/_ro_regular_%s.s' % (seg, cfile, hashlib.sha1(reg.encode()).hexdigest()[:16])
            with open(p, 'w') as fh: fh.write(reg)
            keep = '#pragma GLOBAL_ASM("%s")' % p
        late_text = data_block(late)
        raw = kept_blocks.BYTE_RANGE.search(original)
        if raw: late_text = raw[0] + '\n' + late_text
        for j in range(i - 1, -1, -1) if before else range(i + 1, len(lines)):
            nxt = PRAGMA.match(lines[j])
            if nxt and S.asm_weights(nxt.group(1))[0]:
                parts = [nxt.group(1), m.group(1)] if before else [m.group(1), nxt.group(1)]
                block = "\n".join(late_text if p == m.group(1) else open(p).read() for p in parts)
                p = "asm/nonmatchings/%s/%s/_mrg_keep_%s.s" % (seg, cfile, hashlib.sha1(block.encode()).hexdigest()[:16])
                with open(p, "w") as fh: fh.write(block)
                lines[i] = keep; lines[j] = '#pragma GLOBAL_ASM("%s")' % p
                break
    return "\n".join(lines) + "\n"

def _insert_variants(seg, cfile, lines0, name, snippet, loc0, literals=True):
    for fix, lines in [("", lines0)] + list(own_decl_fixes(lines0, name, snippet, loc0[0])):
        sc = Scan("\n".join(lines) + "\n"); lines = sc.lines
        loc = locate(lines, seg, cfile, name)
        if loc is None: return
        i, before, after = loc
        pre = ['#pragma GLOBAL_ASM("%s")' % S.merged_block(seg, cfile, before), ""] if before else []
        post = ["", '#pragma GLOBAL_ASM("%s")' % S.merged_block(seg, cfile, after)] if after else []
        tag = ("+" + fix) if fix else ""
        seen = set()
        active = {}
        for l in lines[:i]:
            m = re.match(r"^#define\s+(\w+)\b", l)
            if m: active[m.group(1)] = l
            m = ALIAS_UNDEF.match(l)
            if m: active.pop(m.group(1), None)
        own = set(Scan(snippet).decl_text) | set(re.findall(r"(?m)^#define\s+(\w+)", snippet))
        masked = sorted(own & set(active))
        # An object-like macro an earlier neighbour left open in the frozen file (`#define g ((T *)D_X)`, never
        # #undef'd) that the snippet uses as a plain name (a member `g`): the snippet never saw it (its context.h
        # closes neighbours' macros, and read_attempt copies any macro it did rely on into it). 12-04: file017
        # func_80250F04's struct member `g` became a Syntax Error in every variant.
        words = set(re.findall(r"\b[A-Za-z_]\w*\b", re.sub(r"/\*.*?\*/", " ", snippet, flags=re.S)))
        leaked = sorted(n for n in (words & set(active)) - own
                        if not ALIAS_DEF.match(active[n]) and re.match(r"^\s*#\s*define\s+\w+\s", active[n]))
        for alias in ("isolate", "isolate-own", False, True, "shield"):
            body, priv = body_for(seg, cfile, name, snippet, sc, i, alias, literals)
            if tuple(sorted(priv)) in seen: continue
            seen.add(tuple(sorted(priv)))
            hide = masked + [n for n in leaked if n not in masked]
            for extra in ([masked, hide] if leaked else [masked]):
                body2 = ["#undef %s" % n for n in extra] + body + [active[n] for n in extra]
                yield (alias if alias in ("isolate", "isolate-own", "shield") else "alias" if alias else "plain") + tag + (
                    "+unmacro" if extra is not masked else ""), "\n".join(lines[:i] + pre + body2 + post + lines[i + 1:]) + "\n"
        # the snippet's declarations at the top (a name it uses may only be declared further down the file)
        body, priv = body_for(seg, cfile, name, snippet, sc, 0, False, literals)
        decls, rest = hoist_split(body, sc.declared_at[i], priv, name)
        if decls:
            top = next((k + 1 for k, l in enumerate(lines) if l.startswith("#include")), 0)
            yield "hoist-own" + tag, "\n".join(lines[:top] + decls + lines[top:i] + pre + rest + post + lines[i + 1:]) + "\n"

def hoist_split(body, declared, priv, name):
    """(declarations to hoist to the top of the file, lines to keep at the snippet's place) for a body rendered from
    line 0. `declared`: names the file declares before the snippet's place. Rendered from line 0, the body also
    redeclares (with context.h's type) names the file already declares before the snippet; there the file's own
    declaration is in scope, so the duplicate is dropped as the in-place variants drop it (file027 func_801EF550:
    `extern f32 D_801F4888;` after the file's `extern s32 D_801F4888;` was a redeclaration in every hoist-own
    candidate). Definitions are never dropped."""
    decls, rest, depth = [], [], 0
    for l in body:
        n = S.decl_name(l, depth); depth += l.count("{") - l.count("}")
        if n and n in declared and n not in priv and n != name and not l.startswith("#pragma") and not DATA_DEF.match(l):
            continue
        (decls if n and n not in declared and n not in priv and not l.startswith("#pragma") else rest).append(l)
    return decls, rest

def rerender_variants(seg, cfile, snips):
    for mode in (False, True, "unproto"):
        try: yield "render-%s" % mode, S.render(seg, cfile, snips, hoist=mode)[0]
        except Exception as e: continue

def reconcile_file(seg, cfile, text, old, new, td=None, log=None):
    """Add the `new` snippets ({name: text}) to a frozen file whose current text `text` is a correct build of `old`.
    Returns (text, accepted {name: how}, rejected {name: why}). The registered set never shrinks: every candidate text
    must keep all of `old` (and the already accepted new ones) matching."""
    own_td = td is None
    if own_td: td = tempfile.mkdtemp()
    info = {e[0]: e for e in S.entries(seg, cfile)}
    accepted, rejected, have = {}, {}, dict(old)
    todo = sorted((n for n in new if n in info), key=lambda n: info[n][2])
    for n in list(todo):
        others = {m.group(1) for l in normalize(new[n]).splitlines() for m in [S.DEFN.match(l)] if m} - {n}
        if others: rejected[n] = "defines other functions too (%s)" % ", ".join(sorted(others)); todo.remove(n)
    try:
        for rnd in range(2):                     # a second pass: one new neighbour's declarations may unblock another
            for name in [n for n in todo if n not in accepted]:
                why = {}
                for how, cand in insert_variants(seg, cfile, text, name, new[name]):
                    ok, msg = verify(seg, cfile, cand, list(have) + [name], td)
                    # As in srcbuild.settle, keep original trailing zero padding when the last asm function becomes C.
                    m = re.match(r"file \.text is 0x([0-9A-F]+), original 0x([0-9A-F]+)$", msg)
                    if not ok and m:
                        short = int(m.group(2), 16) - int(m.group(1), 16)
                        end = S.file_span(seg, cfile)[1]
                        if short > 0 and short % 4 == 0 and not any(S.IMG[end - short:end]):
                            cand += '#pragma GLOBAL_ASM("%s")\n' % S.pad_asm(seg, cfile, short)
                            ok, msg = verify(seg, cfile, cand, list(have) + [name], td)
                    if log: log("%s/%s %s %s: %s" % (seg, cfile, name, how, msg))
                    if ok: text = cand; accepted[name] = how; have[name] = new[name]; break
                    why[how] = msg
                else:
                    if rnd == 1 or not why:
                        if not why:          # no asm entry for it in the file (already C, or a generated block)
                            for how, cand in rerender_variants(seg, cfile, dict(have, **{name: new[name]})):
                                ok, msg = verify(seg, cfile, cand, list(have) + [name], td)
                                if log: log("%s/%s %s %s: %s" % (seg, cfile, name, how, msg))
                                if ok: text = cand; accepted[name] = how; have[name] = new[name]; break
                                why[how] = msg
                        if name not in accepted:
                            rejected[name] = "; ".join("%s: %s" % kv for kv in why.items()) or "no asm entry in the file"
            if len(accepted) == len(todo): break
        for name in new:
            if name not in info: rejected[name] = "not a function of this file"
    finally:
        if own_td: import shutil; shutil.rmtree(td, ignore_errors=True)
    return text, accepted, rejected

def integrate(seg, cfile, text, new, td=None, log=None):
    """One dry-run integration path for workers and srcbuild: protect the C actually present, not absent registry entries."""
    names = {e[0] for e in S.entries(seg, cfile)}
    reg = S.registry()
    existing = {n: "existing" for n, t in new.items() if (seg, n) in reg and normalize(t) == normalize(reg[(seg, n)])
                and S.fn_body(text, n) is not None and S.fn_body(text, n) == S.fn_body(t, n)}
    old = {n: t for (s, n), t in reg.items()
           if s == seg and n in names and n not in new and S.fn_body(text, n) is not None}
    if existing:
        with tempfile.TemporaryDirectory() as check:
            if not verify(seg, cfile, text, set(old) | set(existing), td or check)[0]: existing = {}
    pending = {n: t for n, t in new.items() if n not in existing}
    old.update({n: new[n] for n in existing})
    text, accepted, rejected = reconcile_file(seg, cfile, text, old, pending, td, log)
    accepted.update(existing)
    return ensure_unit(seg, cfile, text), accepted, rejected

def _job(args):
    seg, cfile, items = args
    old = {n: t for (s, n), t in S.registry().items() if s == seg and n in {e[0] for e in S.entries(seg, cfile)}}
    path = "src/%s/%s.c" % (seg, cfile)
    if not os.path.exists(path): return seg, cfile, None, {}, {n: "no src file" for n in items}, old
    text0 = open(path).read()
    old = {n: t for n, t in old.items() if S.fn_body(text0, n) is not None}
    with tempfile.TemporaryDirectory() as td:
        ok, msg = verify(seg, cfile, text0, list(old), td)     # (srcbuild.existing_ok misses K&R definitions)
        if not ok:
            return seg, cfile, None, {}, {n: "current src file is not a correct build of its registered functions: " + msg for n in items}, old
        new = {n: read_attempt(seg, n, p) for n, p in items.items()}
        text, acc, rej = integrate(seg, cfile, text0, new, td)
        # the result must still pass srcbuild's own check for a frozen file
        if acc:
            open(os.path.join(td, "check.c"), "w").write(text)
            allsn = dict(old, **{n: new[n] for n in acc})
            obj, err = S.compile_file(text, td)
            ok, msg = verify(seg, cfile, text, list(allsn), td)
            if not ok: return seg, cfile, None, {}, {n: "final verify failed: " + msg for n in items}, old
    return seg, cfile, text, acc, rej, old

if __name__ == "__main__" and sys.argv[1] == "scan":
    from multiprocessing import Pool
    cands = json.load(open(sys.argv[2]))
    byfile = {}
    for c in cands:
        if c.get("cfile") and not c.get("lib") and c.get("alone", True):
            byfile.setdefault((c["seg"], c["cfile"]), {})[c["func"]] = c["attempt"]
    jobs = [(seg, cf, items) for (seg, cf), items in sorted(byfile.items())]
    out = {}
    with Pool(int(os.environ.get("JOBS", max(1, os.cpu_count() // 2)))) as p:
        for seg, cf, text, acc, rej, old in p.imap_unordered(_job, jobs):
            key = "%s/%s" % (seg, cf)
            out[key] = dict(seg=seg, cfile=cf, text=text, accepted=acc, rejected=rej, registered=sorted(old),
                            attempts={n: byfile[(seg, cf)][n] for n in acc})
            # Preserve finished units when a long inventory scan is interrupted.
            # An atomic replacement prevents readers seeing half a source file.
            checkpoint = sys.argv[3] + '.tmp'
            with open(checkpoint, 'w') as fh:
                json.dump(out, fh, indent=1)
            os.replace(checkpoint, sys.argv[3])
            print(key, "accepted", sorted(acc.items()), "rejected", len(rej), flush=True)
    json.dump(out, open(sys.argv[3], "w"), indent=1)
    print(sum(len(v["accepted"]) for v in out.values()), "accepted,", sum(len(v["rejected"]) for v in out.values()), "rejected")

if __name__ == "__main__" and sys.argv[1] == "apply":
    res = json.load(open(sys.argv[2])); n = 0
    for key, v in sorted(res.items()):
        if not v["accepted"] or not v["text"]: continue
        open("src/%s.c" % key, "w").write(v["text"])
        for name in v["accepted"]:
            os.makedirs("matched/" + v["seg"], exist_ok=True)
            open("matched/%s/%s.c" % (v["seg"], name), "w").write(read_attempt(v["seg"], name, v["attempts"][name])); n += 1
    print("registered", n, "functions")

if __name__ == "__main__" and sys.argv[1] == "report":
    # reconcile_frozen.py report OUT.json: what the scan could not place, by reason; compile errors of the snippet in its
    # file context (a struct or declaration the attempt relied on has changed since) need a model: queue/reconcile/needs_model.txt
    res = json.load(open(sys.argv[2])); os.makedirs("queue/reconcile", exist_ok=True)
    kinds, model = {}, []
    for key, v in sorted(res.items()):
        for n, w in sorted(v["rejected"].items()):
            first = w.split(";")[0].split(": ", 1)[-1]
            if "compile error" in first: kind = "compile error in file context"; model.append("%s %s" % (n, v["seg"]))
            elif first.startswith("does not match: %s" % n) and ("," not in first.split(": ", 1)[1]): kind = "new function does not match in file"
            elif first.startswith("does not match"): kind = "would evict registered functions"
            elif "not a correct build" in first: kind = "src file stale (registry changed under the scan)"
            else: kind = first[:60]
            kinds.setdefault(kind, []).append("%s/%s %s: %s" % (v["seg"], v["cfile"], n, w[:400]))
    with open("queue/reconcile/needs_model.txt", "w") as fh: fh.write("".join(l + "\n" for l in model))
    with open("queue/reconcile/rejected.txt", "w") as fh:
        for kind, items in sorted(kinds.items()):
            fh.write("## %s (%d)\n" % (kind, len(items)) + "".join(l + "\n" for l in items) + "\n")
    print("accepted %d; rejected by reason: %s; needs_model.txt: %d" % (sum(len(v["accepted"]) for v in res.values()),
          ", ".join("%s=%d" % (k, len(v)) for k, v in sorted(kinds.items())), len(model)))

if __name__ == "__main__" and sys.argv[1] == "adopt-storage":
    # reconcile_frozen.py adopt-storage SEG/FILE: put the unit's declared .bss/.data storage block
    # (bss_splits.json / data_splits.json "storage") into its frozen source, aliasing clashing declarations
    import data_layout
    unit = tuple(sys.argv[2].split("/")); path = "src/%s/%s.c" % unit
    text = open(path).read()
    for blocks, lines in ((S.BSS_STORAGE, bss_layout.storage_lines), (S.DATA_STORAGE, data_layout.storage_lines)):
        if unit in blocks: text = adopt_storage(text, blocks[unit], lines(blocks[unit]))
    for function, block in S.BSS_AFTER.get(unit, {}).items():
        text = adopt_after(text, unit[0], unit[1], function, bss_layout.after_lines(function, block))
    for function, block in S.DATA_AFTER.get(unit, {}).items():
        text = adopt_after(text, unit[0], unit[1], function, data_layout.after_lines(function, block))
    open(path, "w").write(text)
    print("wrote", path)
