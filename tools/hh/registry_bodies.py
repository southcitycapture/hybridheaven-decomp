"""registry_bodies.py: is each registered function the function src/ builds? (12-07)

    registry_bodies.py [--write] [--json OUT.json] [SEG/FILE ...]

src/ is the ROM-checked text and matched/ is the recipe; srcbuild keeps a committed unit as it is, so nothing
compares the two any more. The readonly repair passes rewrote function bodies in src/ (a named late constant
`D_80189B40` became the literal `90.0`, a literal became a named load `D_X__load_func_Y`) and left the registry
with the older text. A re-render then builds a function the ROM check never saw, with other readonly data than the
unit's layout plan places (rerender_check: "readonly span out of bounds", functions that no longer match).

Reports every snippet whose definition differs from the unit's (as srcbuild.existing_ok compares them: runs of
whitespace aside). --write puts the unit's
definition into the snippet, and before it the declarations of the names the new text uses that the snippet does
not mention, taken from the function's own part of the source. Nothing else of the snippet changes and src/ is not
touched: the registered function becomes, token for token, the one that is built and checked.
"""
import argparse, json, os, re, sys
from collections import Counter, defaultdict
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))


def squash(lines):
    """a definition as srcbuild.fn_body compares it (existing_ok: `{}` and `{` `}` on two lines differ)"""
    return " ".join(" ".join(lines).split())


def find(lines, part):
    """index of the run `part` in `lines`, or None"""
    return next((i for i in range(len(lines) - len(part) + 1) if lines[i:i + len(part)] == part), None)


def synced(snippet, name, items, S):
    """(new snippet text or None, what differs) for one function. items: srcbuild.skeleton_items of the unit."""
    built = next((ls for kind, n, ls, _ in items if kind == "func" and n == name), None)
    mine = next((ls for kind, n, ls, _ in S.skeleton_items(snippet, {}) if kind == "func" and n == name), None)
    if built is None: return None, "not defined in the unit"
    if mine is None: return None, "no definition found in the snippet"
    if squash(built) == squash(mine): return None, ""
    lines = snippet.split("\n")
    at = find(lines, mine)
    if at is None: return None, "definition not found again in the snippet"
    words = lambda t: set(re.findall(r"[A-Za-z_]\w*", t))
    new = words("\n".join(built)) - words(snippet)
    need = []
    for kind, names, ls, owner in items:        # their declarations, from the function's own part of the source
        if kind == "decl" and owner == name and set(names) & new and ls not in need: need.append(ls)
    return "\n".join(lines[:at] + [l for ls in need for l in ls] + built + lines[at + len(mine):]), "differs"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--write", action="store_true"); ap.add_argument("--json"); ap.add_argument("units", nargs="*")
    a = ap.parse_args()
    os.chdir(HH); sys.path.insert(0, "tools/hh")
    argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
    import srcbuild as S
    sys.argv = argv
    groups = defaultdict(dict)
    for (seg, name), text in S.registry().items():
        cf = S.file_of(seg, name)
        if cf is None or (seg, cf) in S.LIBFILES: continue
        groups[seg, cf][name] = text
    counts, rows = Counter(), []
    for (seg, cf), snips in sorted(groups.items()):
        unit = "%s/%s" % (seg, cf)
        if a.units and unit not in a.units: continue
        path = "src/%s.c" % unit
        if not os.path.exists(path): continue
        items = S.skeleton_items(open(path).read(), {})
        for name, text in sorted(snips.items()):
            new, why = synced(text, name, items, S)
            counts[why or "same"] += 1
            if why: rows.append(dict(unit=unit, func=name, why=why))
            if new is not None and a.write:
                open("matched/%s/%s.c" % (seg, name), "w").write(new)
    per = Counter(r["unit"] for r in rows if r["why"] == "differs")
    for unit, n in sorted(per.items()): print("%-26s %d" % (unit, n))
    for r in rows:
        if r["why"] != "differs": print("%-26s %s: %s" % (r["unit"], r["func"], r["why"]))
    print("%d registered functions: %d the unit's, %d differ in %d units%s%s" % (
        sum(counts.values()), counts["same"], counts["differs"], len(per), " (written to the registry)" if a.write else "",
        "".join("; %d %s" % (n, k) for k, n in sorted(counts.items()) if k not in ("same", "differs"))))
    if a.json: json.dump(rows, open(a.json, "w"), indent=0)


if __name__ == "__main__":
    main()
