"""Give a unit's late float/double constants back to the functions that read them as literals (12-08, full-C push).

IDO writes a function's float and double literals into the file's late rodata, in function order, after all regular
rodata (docs/FULL_C.md). Readonly repair passes once turned some of those literals into named loads of the original
address (`extern f32 D_X;`, `D_X__load_func_Y`, `D_X__func_Y`) and kept the bytes in a frozen blob or an asm block,
with a layout plan to put them back in place. This writes each such read as the literal it was: the value comes from
the original's late item, and the build checks every function and every readonly byte afterwards.

Only labels in the unit's late rodata (at or after its first late literal) are touched, and only when every use is a
plain read (no `&`, no index) of a scalar declared with the item's own type. Asm blocks that held nothing but such
items go; frozen blob pieces are left to unfreeze.py --place, which drops a late piece no one names any more.

  literalize.py SEG/FILE ...   rewrite those sources in place (prints what it changed)
"""
import os
import re
import struct
import sys

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import unfreeze as U


def late_items(paths, late_start):
    """{label: (kind, value bits)} for labels at or after late_start whose first item is one float or double and
    whose other bytes are zero (alignment)."""
    out = {}
    for p in paths:
        section, label, rows = None, None, []
        def flush():
            if label and rows and rows[0][0] in ("float", "double") and all(int(b, 16) == 0 for _, b, _ in rows[1:]) \
                    and late_start is not None and rows[0][2] >= late_start:
                out[label] = rows[0][:2]
        for line in open(p):
            if line.startswith(".section"):
                flush(); label, rows = None, []
                section = line.split()[1].rstrip(",")
                continue
            m = re.match(r"dlabel (\S+)", line)
            if m:
                flush()
                label, rows = (m[1] if section in (".late_rodata", ".rodata") else None), []
                continue
            if line.startswith("enddlabel"):
                flush(); label, rows = None, []
                continue
            m = re.match(r"\s*/\* [0-9A-F]+ ([0-9A-F]{8}) ([0-9A-F]+) \*/ \.(\w+)", line)
            if m and label:
                rows.append((m[3], m[2], int(m[1], 16)))
        flush()
    return out


def literal(kind, bits):
    if kind == "float":
        v = struct.unpack(">f", bytes.fromhex(bits))[0]
        for n in range(1, 10):
            s = "%.*g" % (n, v)
            if struct.pack(">f", float(s)) == bytes.fromhex(bits):
                break
        suffix = "f"
    else:
        v = struct.unpack(">d", bytes.fromhex(bits))[0]
        s, suffix = repr(v), ""
        if struct.pack(">d", float(s)) != bytes.fromhex(bits):
            raise ValueError("double does not round-trip")
    if "inf" in s or "nan" in s:
        raise ValueError("not a finite value")
    if not re.search(r"[.e]", s):
        s += ".0"
    s += suffix
    return "(%s)" % s if s.startswith("-") else s


def literalize_text(text, items):
    """text with every plain read of an item's label (or its X__suffix aliases) inside a function written as the
    item's literal, and the declarations and alias defines of those names dropped. Returns (text, labels done)."""
    if not items:
        return text, []
    spans = U.function_spans(text)
    pat = re.compile(r"\b(%s)(?:__\w+)?\b" % "|".join(sorted(items)))
    uses = {}
    for h, e, _ in spans:
        b = text.find("{", h)
        for m in pat.finditer(text, b, e):
            if text[text.rfind("\n", 0, m.start()) + 1:m.start()].lstrip().startswith("#"):
                continue        # an alias #define inside the body: it goes with the declarations
            uses.setdefault(m[1], []).append((m.start(), m.end()))
    decls = {}
    for m in re.finditer(r"^[ \t]*extern (?:const )?(\w+) (%s)(?:__\w+)?[ \t]*(\[[^\]]*\])?[ \t]*;[ \t]*$"
                         % "|".join(sorted(items)), text, re.M):
        decls.setdefault(m[2], []).append((m[1], m[3]))
    done, edits = [], []
    for label, (kind, bits) in sorted(items.items()):
        ctype = {"float": "f32", "double": "f64"}[kind]
        if kind == "float" and int(bits, 16) & 0xFFFF == 0 or int(bits, 16) == 0:
            continue            # IDO builds such a value with lui/mtc1: as a literal it would never be loaded
        if label not in uses:
            # no function reads it: its literal is already written (a leftover declaration or asm block is all
            # that names it), unless something outside the functions (a data initializer) takes its address
            rest = re.sub(r"^[ \t]*(?:extern [^\n]*|#[ \t]*(?:define|undef)[^\n]*)\n", "", text, flags=re.M)
            rest = re.sub(r"^(?:/\* hh-block|#pragma GLOBAL_ASM)[^\n]*\n", "", rest, flags=re.M)
            if not re.search(r"\b%s(?:__\w+)?\b" % label, rest):
                done.append(label)
            continue
        if any(t not in (ctype, {"f32": "float", "f64": "double"}[ctype]) for t, arr in decls.get(label, ())):
            continue
        if any(arr for t, arr in decls.get(label, ())):
            # an extern array of one read only as X[0] (a repair pass's spelling of a scalar load): the [0] goes too
            ext = [re.match(r"\s*\[\s*0\s*\]", text[t:t + 8]) for s, t in uses[label]]
            if not all(ext) or any(re.match(r"\s*\[\s*0\s*\]\s*=(?!=)", text[t:t + 12]) for s, t in uses[label]):
                continue
            uses[label] = [(s, t + m.end()) for (s, t), m in zip(uses[label], ext)]
        bad = any(re.search(r"&\s*\(?\s*$", text[max(0, s - 3):s]) or re.match(r"\s*[\[=]", text[t:t + 3])
                  and not re.match(r"\s*==", text[t:t + 3]) for s, t in uses[label])
        if bad:
            continue
        lit = literal(kind, bits)
        for s, t in uses[label]:
            bare = lit[1:-1] if lit.startswith("(") and text[s - 1] == "(" and text[t] == ")" else lit
            edits.append((s, t, bare))
        done.append(label)
    for s, t, r in sorted(edits, reverse=True):
        text = text[:s] + r + text[t:]
    if done:
        names = "|".join(done)
        text = re.sub(r"^[ \t]*extern (?:const )?\w+ (?:%s)(?:__\w+)?[ \t]*(?:\[[^\]]*\])?[ \t]*;[ \t]*\n" % names, "",
                      text, flags=re.M)
        text = re.sub(r"^[ \t]*#[ \t]*(?:define[ \t]+(?:%s)[ \t]+\S+|undef[ \t]+(?:%s))[ \t]*\n" % (names, names), "",
                      text, flags=re.M)
    return drop_retained(text, items), done


def drop_retained(text, items):
    """remove `static const T D_X__rodata[] = {v};` pieces (unfreeze's typed scalars) of late items no code reads:
    a late constant is a function's literal, so the piece only duplicated it (under a layout plan)"""
    src = text
    for m in list(re.finditer(r"^static const \w+ ((%s)__rodata)\[\] = \{[^}]*\};[ \t]*\n" % "|".join(sorted(items)),
                              src, re.M)):
        if not re.search(r"\b%s\b" % m[1], src[:m.start()] + src[m.end():]):
            text = text.replace(m[0], "", 1)
    return text


def drop_blocks(text, done):
    """remove GLOBAL_ASM readonly blocks whose every data label is now a literal"""
    for m in list(re.finditer(r'^#pragma GLOBAL_ASM\("([^"]+/_ro_[^"/]+\.s)"\)\n', text, re.M)):
        labels = re.findall(r"^dlabel (\S+)", open(os.path.join(HH, m[1])).read(), re.M)
        if labels and set(labels) <= set(done):
            name = re.escape(os.path.basename(m[1]))
            text = re.sub(r"^/\* hh-block \S*%s .*\*/\n" % name, "", text, flags=re.M)
            text = text.replace(m[0], "")
    return text


def main(units):
    os.chdir(HH)
    sys.argv = ["srcbuild", "none"]
    import srcbuild as S
    import glob
    for unit in units:
        seg, cfile = unit.split("/")
        paths = glob.glob("asm/nonmatchings/%s/%s/*.s" % (seg, cfile))
        items = late_items(paths, U.late_start([e[1] for e in S.entries(seg, cfile)]))
        path = "src/%s.c" % unit
        text, done = literalize_text(open(path).read(), items)
        text = drop_blocks(text, done)
        open(path, "w").write(text)
        print("%s: %d late constants written as literals" % (unit, len(done)))


if __name__ == "__main__":
    main(sys.argv[1:])
