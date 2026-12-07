"""dead_macro_blocks.py: find (and with --apply remove) `#define` runs that are undefined again before any code.

    dead_macro_blocks.py [--apply] [UNIT.c ...]

When srcbuild moves a function's body it can leave the private-name block behind: a sorted run of `#define` lines
followed at once by the `#undef` of every one of them, with nothing in between. The block does nothing, and because
the run keeps only the FIRST line of a multi-line macro, a `#define X() \\` line swallows the next directive (IDO's cpp
tolerates the `#` in the body; a standard preprocessor rejects the file).

A block is dead when every name it defines is undefined in the `#undef` run that follows directly. Removing it must
leave the macro state after it unchanged, so for a name that was already defined before the block the `#undef`
stays (the block ended with it undefined); every other line of the block goes.
"""
import glob, os, re, sys
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
DEF = re.compile(r'#define (\w+)')
UND = re.compile(r'#undef (\w+)\s*$')


def strip(text):
    """(new text, blocks removed, lines removed)"""
    lines = text.split("\n")
    out, defined, blocks, gone, i = [], set(), 0, 0, 0
    while i < len(lines):
        line = lines[i]
        if DEF.match(line):
            j, names, cont = i, [], False
            while j < len(lines) and (DEF.match(lines[j]) or cont):
                if not cont: names.append(DEF.match(lines[j]).group(1))
                # a continuation line that is itself a directive is the broken case: it still starts a new #define
                cont = lines[j].rstrip().endswith("\\") and not (j + 1 < len(lines) and lines[j + 1].startswith("#"))
                j += 1
            k, undefs = j, []
            while k < len(lines) and UND.match(lines[k]):
                undefs.append(UND.match(lines[k]).group(1)); k += 1
            if undefs and set(names) <= set(undefs):
                keep = [n for n in undefs if n in defined]
                out.extend("#undef " + n for n in keep)
                defined -= set(undefs)
                blocks += 1; gone += (k - i) - len(keep)
                i = k; continue
            for n in names: defined.add(n)
            out.extend(lines[i:j]); i = j; continue
        m = UND.match(line)
        if m: defined.discard(m.group(1))
        out.append(line); i += 1
    return "\n".join(out), blocks, gone


def main(argv):
    apply = "--apply" in argv
    paths = [a for a in argv if not a.startswith("--")] or sorted(glob.glob(os.path.join(HH, "src", "**", "*.c"), recursive=True))
    total = [0, 0, 0]
    for p in paths:
        text = open(p, encoding="utf-8", errors="surrogateescape").read()
        new, blocks, gone = strip(text)
        if not blocks: continue
        total[0] += 1; total[1] += blocks; total[2] += gone
        if apply: open(p, "w", encoding="utf-8", errors="surrogateescape").write(new)
    print("%d dead #define/#undef blocks in %d units, %d lines%s" % (total[1], total[0], total[2], " removed" if apply else ""))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
