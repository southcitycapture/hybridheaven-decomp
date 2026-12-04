"""Retire split-off jump-table targets as functions: give their parent its full extent (method of 11-22 class C,
func_8035A3D8, made general; 12-04 owner ruling: file057 func_8035A9E0 / func_8035AA14 are cases 3 and 4 of
func_8035A938's switch, referenced only by its jump table).

spimdisasm starts a new function after a `jr $ra` when the next address is only reached through data (a jump table
entry), so a switch whose last cases follow the function's final return is cut into "functions" that no code calls.
symbol_addrs.txt can give the parent its real size (`type:func size:0x..`); the next `make setup` then disassembles
those cases as `.L` labels inside the parent. The ROM is unchanged; the function count drops by the number retired.

  extent_merge.py check SEG PARENT CHILD [CHILD ..]    the children directly follow PARENT, contiguously, and nothing
                                                       but PARENT's own jump tables refers to them (code, data, C)
  extent_merge.py write SEG PARENT CHILD [CHILD ..]    check, then write PARENT's sized line to symbol_addrs.txt
  extent_merge.py retire SEG CHILD [CHILD ..]          after `make setup`: remove each child's C (definition and the
                                                       declarations its registry snippet put right before it) or
                                                       GLOBAL_ASM line from its unit, and its registry entry
"""
import glob, os, re, sys

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
SYMS = "symbol_addrs.txt"
INS = re.compile(r"/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/")


def _S():
    sys.path.insert(0, os.path.join(HH, "tools/hh"))
    argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
    try:
        import srcbuild
    finally:
        sys.argv = argv
    return srcbuild


def extent(entries, parent, children):
    """(vram, rom, size) of PARENT grown over CHILDREN, which must follow it directly in this order. `entries`:
    srcbuild.entries rows (name, path, file offset, size, vram)."""
    rows = sorted(entries, key=lambda e: e[2])
    names = [e[0] for e in rows]
    if parent not in names: raise ValueError("%s is not a function of this unit" % parent)
    i = names.index(parent)
    if names[i + 1:i + 1 + len(children)] != list(children):
        raise ValueError("%s must directly follow %s in address order (unit has %s)"
                         % (", ".join(children), parent, ", ".join(names[i + 1:i + 1 + len(children)]) or "nothing"))
    first, last = rows[i], rows[i + len(children)]
    for a, b in zip(rows[i:i + len(children)], rows[i + 1:i + 1 + len(children)]):
        if a[2] + a[3] != b[2]: raise ValueError("%s and %s are not contiguous" % (a[0], b[0]))
    return first[4], None, last[2] + last[3] - first[2]


def parent_tables(asm_text):
    """Jump tables a function's asm reads (`%hi(jtbl_X)`)."""
    return set(re.findall(r"%(?:hi|lo)\((jtbl_[0-9A-F]{8})\)", asm_text))


def foreign_refs(child, own_path, tables, texts):
    """Places other than CHILD's own asm and PARENT's jump tables that name CHILD. `texts`: {path: text}.
    A jump table's lines are `.word CHILD` between `dlabel jtbl_X` and `enddlabel jtbl_X`."""
    out = []
    pat = re.compile(r"\b%s\b" % re.escape(child))
    for path, text in texts.items():
        if os.path.normpath(path) == os.path.normpath(own_path): continue
        table = None
        for n, line in enumerate(text.splitlines(), 1):
            m = re.match(r"\s*(end)?dlabel\s+(\w+)", line)
            if m: table = None if m.group(1) else m.group(2); continue
            if not pat.search(line): continue
            if table in tables and re.search(r"\.word\s+%s\b" % re.escape(child), line): continue
            if path.endswith(".c") and re.match(r"\s*(?:extern\b|#)", line): continue      # declarations only
            out.append("%s:%d: %s" % (path, n, line.strip()[:100]))
    return out


def check(seg, parent, children, S=None, texts=None):
    S = S or _S()
    cf = S.file_of(seg, parent)
    if cf is None: raise ValueError("%s is not a function of %s" % (parent, seg))
    rows = S.entries(seg, cf)
    vram, _, size = extent(rows, parent, children)
    paths = {e[0]: e[1] for e in rows}
    tables = parent_tables(open(paths[parent]).read())
    if texts is None:
        texts = {}
        for p in glob.glob("asm/**/*.s", recursive=True) + glob.glob("src/**/*.c", recursive=True):
            if os.path.basename(p).startswith(("_mrg_", "_ro_", "_lr_")): continue   # generated twins of the same asm
            with open(p, errors="replace") as fh: t = fh.read()
            if any(c in t for c in children): texts[p] = t
    problems = []
    for c in children:
        # the child's own definition in C is not a reference
        refs = [r for r in foreign_refs(c, paths[c], tables, texts)
                if not re.search(r"\b%s\s*\([^;]*\)\s*\{?\s*$" % re.escape(c), r.split(": ", 1)[1])]
        problems += refs
        rom_target = "%08X" % (S.entries(seg, cf) and next(e[4] for e in rows if e[0] == c))
        for p, t in texts.items():
            if p.endswith(".s") and re.search(r"\bjal\s+(?:%s|0x%s)\b" % (re.escape(c), rom_target), t, re.I):
                problems.append("%s: jal %s" % (p, c))
    asm = open(paths[parent]).read()
    rom = int(INS.search(asm, asm.index("glabel %s" % parent)).group(1), 16)     # its first instruction, not its rodata
    return vram, rom, size, problems


def sym_line(parent, vram, rom, size):
    return "%s = 0x%08X; // type:func size:0x%X rom:0x%X" % (parent, vram, size, rom)


def write_symbol(lines, parent, line, comment):
    """symbol_addrs lines with PARENT's line replaced (or the comment and line appended)."""
    out = [l for l in lines if not re.match(r"^%s\s*=" % re.escape(parent), l)]
    if comment and comment not in out: out.append(comment)
    out.append(line)
    return out


def snippet_region(lines, name, snippet):
    """(start, end) lines of NAME's C in a unit: its definition, the contiguous run before it of lines that its
    registry snippet holds (declarations, types, its private aliases `#define X X__NAME`, DPRINT boilerplate), and
    the `#undef` lines after it that close those aliases or the snippet's own macros. None if it has no definition."""
    import reconcile_frozen as R
    span = R._definition_span(lines, name)
    if span is None: return None
    norm = lambda l: " ".join(re.sub(r"/\*.*?\*/|//.*$", "", l).split())
    own = {norm(l) for l in (snippet or "").splitlines() if norm(l)}
    macros = set(re.findall(r"(?m)^\s*#\s*define\s+(\w+)", snippet or ""))
    boiler = {"#ifndef DPRINT", "#define DPRINT(args)", "#endif"}
    i = span[0]
    while i > 0:
        l = norm(lines[i - 1])
        m = re.match(r"#define (\w+) \1__(\w+)$", l)
        if l == "" or l in own or l in boiler or (m and m.group(2).startswith(name)):
            i -= 1; continue
        break
    while i < span[0] and not norm(lines[i]): i += 1
    j = span[1]
    while j + 1 < len(lines):
        l = norm(lines[j + 1])
        m = re.match(r"#undef (\w+)$", l)
        if l == "" or (m and (m.group(1) in macros or any(re.match(r"#define %s %s__%s" % (m.group(1), m.group(1), name), norm(x))
                                                            for x in lines[i:span[0]]))):
            j += 1; continue
        break
    while j > span[1] and not norm(lines[j]): j -= 1
    return i, j


def retire_in_text(text, seg, cfile, name, snippet):
    """The unit's text without NAME: its GLOBAL_ASM line, or its C (snippet_region)."""
    lines = text.splitlines()
    own = '#pragma GLOBAL_ASM("asm/nonmatchings/%s/%s/%s.s")' % (seg, cfile, name)
    if own in lines:
        lines = [l for l in lines if l != own]
        return "\n".join(lines) + "\n"
    r = snippet_region(lines, name, snippet)
    if r is None: return text
    return "\n".join(lines[:r[0]] + lines[r[1] + 1:]) + "\n"


def main():
    os.chdir(HH)
    mode, seg = sys.argv[1], sys.argv[2]
    if mode in ("check", "write"):
        parent, children = sys.argv[3], sys.argv[4:]
        vram, rom, size, problems = check(seg, parent, children)
        for p in problems: print("referenced elsewhere: " + p)
        line = sym_line(parent, vram, rom, size)
        print(line)
        if problems: sys.exit(1)
        if mode == "write":
            comment = "// %s %s: %s %s jump-table case label%s inside it, not function%s (extent_merge.py)" % (
                seg, parent, ", ".join(children), "is a" if len(children) == 1 else "are",
                "" if len(children) == 1 else "s", "" if len(children) == 1 else "s")
            lines = open(SYMS).read().splitlines()
            open(SYMS, "w").write("\n".join(write_symbol(lines, parent, line, comment)) + "\n")
            print("wrote %s; run `make setup`, then `extent_merge.py retire %s %s`" % (SYMS, seg, " ".join(children)))
    elif mode == "retire":
        S = _S()
        for name in sys.argv[3:]:
            if S.file_of(seg, name) is not None:
                sys.exit("%s is still a function of %s: run make setup first" % (name, seg))
            reg = "matched/%s/%s.c" % (seg, name)
            snippet = open(reg).read() if os.path.exists(reg) else ""
            hits = [p for p in glob.glob("src/%s/*.c" % seg)
                    if re.search(r"\b%s\s*\(" % re.escape(name), open(p).read()) or "/%s.s\")" % name in open(p).read()]
            for p in hits:
                cfile = os.path.splitext(os.path.basename(p))[0]
                new = retire_in_text(open(p).read(), seg, cfile, name, snippet)
                if new != open(p).read():
                    open(p, "w").write(new); print("removed %s from %s" % (name, p))
            if os.path.exists(reg):
                os.remove(reg); print("removed registry entry " + reg)


if __name__ == "__main__":
    main()
