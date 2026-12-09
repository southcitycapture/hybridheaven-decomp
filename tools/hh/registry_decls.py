"""registry_decls.py: does each snippet declare its names the way src/ declares them for that function? (12-08)

    registry_decls.py [--write] [--json OUT.json] [--only-funcs FILE] [SEG/FILE ...]

registry_bodies.py made every registered definition the one its unit builds. The declarations before it were left
out, and they drifted the same way: declfix.py rewrote a declaration line "in every snippet of the unit that has
the same line", also where the unit's source keeps the old line for that function under a private name (file008
func_801170DC: the snippet got `extern void func_80006088(void *);` and calls it with three arguments; the source
has the three-argument line in the function's own block), and it rewrote 477 lines in src/ that no snippet has.
A unit re-rendered from such snippets does not compile or no longer matches (rerender_check).

For every single-line file-scope declaration of a snippet, the declaration of the same name that is in force where
the unit's source defines the function is looked up: the last one before the definition under the same private
alias (`#define N M` ... `#undef N`) the definition is compiled under. Where the two differ, the source's line
is the one that was built and checked against the ROM. --write puts it into the snippet. Also reported and written:
type definitions the source has for names the unit's snippets use and none defines (missing_types), and
declarations in force in the source, held by no snippet, for names a snippet uses without declaring (undeclared),
and functions a snippet defines besides its own that the unit does not (without_extra_functions). A line is not taken when
it uses a type name the snippet does not have. src/ is never touched.
"""
import argparse, json, os, re, sys
from collections import Counter, defaultdict
import symnames      # given names count as their address names did (docs/NAMING.md)
FUNC, SYM, DATA = symnames.FUNC, symnames.SYM, symnames.DATA
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))

ALIAS = re.compile(r"^\s*#\s*define\s+(\w+)\s+[A-Za-z_]\w*\s*$")      # N N__func, and file009's `func_X D_X`
UNDEF = re.compile(r"^\s*#\s*undef\s+(\w+)\s*$")
KEYWORDS = set("extern void char short int long signed unsigned float double const volatile struct union enum static".split())


DEFINED = "(the definition)"
OTHER = "(declared in several lines or with other names)"
BASIC = set("s8 u8 s16 u16 s32 u32 s64 u64 f32 f64".split())       # common.h's, once the snippet has included something


def signature(line):
    """(return type and name, parameter types or None for an old-style `()`) of a one-line function declaration or
    definition head, parameter names dropped; None if it is not one."""
    flat = " ".join(re.sub(r"/\*.*?\*/|//.*$", "", line).replace("extern ", " ").split())
    m = re.match((r"^(.*?\b" + SYM + r")\s*\((.*)\)\s*;?\s*$"), flat)
    if not m or "(" in m.group(1): return None
    inner = m.group(2).strip()
    if not inner: return m.group(1).replace(" *", "*"), None
    params, depth, cur = [], 0, ""
    for ch in inner:
        if ch == "," and depth == 0: params.append(cur); cur = ""; continue
        depth += (ch in "([") - (ch in ")]"); cur += ch
    params.append(cur)
    out = []
    for q in params:
        q = q.strip()
        w = re.match(r"^(.*?[\s\*])([A-Za-z_]\w*)((?:\s*\[[^\]]*\])*)$", q)
        if w and w.group(2) not in KEYWORDS | BASIC and "(" not in q: q = w.group(1) + ("*" if w.group(3) else "")
        out.append("".join(q.split()))
    return m.group(1).replace(" *", "*"), tuple(out)


def several(line):
    """does a declaration line declare more than one name (`extern u8 A[], B[];`)? decl_name gives the first only."""
    flat = re.sub(r"/\*.*?\*/|//.*$", "", line)
    while True:
        new = re.sub(r"\([^()]*\)|\[[^\[\]]*\]|\{[^{}]*\}", "", flat)
        if new == flat: break
        flat = new
    return "," in flat


def in_force(source, S, R, aliases=None, heads=None):
    """{function: {name: declaration line}}: for each function the unit's source defines, the single-line
    declarations in force at its definition (see the module text). Pure."""
    code = R.masked(source).split("\n"); raw = source.split("\n")
    starts = {}
    for name, (a, _b) in R.definitions(source).items():
        starts[source.count("\n", 0, a)] = name
    out, alias, decls, depth, cont = {}, {}, {}, 0, False
    for i, line in enumerate(code):
        if cont:                                # the rest of a directive continued with a backslash
            cont = line.rstrip().endswith("\\"); continue
        cont = line.lstrip().startswith("#") and line.rstrip().endswith("\\")
        if i in starts:
            out[starts[i]] = {n: l for (n, al), l in decls.items() if alias.get(n) == al}
            # `#define func_X D_X` after `extern T D_X(...);` (file008/8013B130, file009/801CD500): calls of func_X
            # are compiled under D_X's declaration
            for n, target in alias.items():
                l = decls.get((target, alias.get(target)))
                if n not in out[starts[i]] and l and l not in (DEFINED, OTHER) and re.match((SYM + r"$"), target):
                    out[starts[i]][n] = re.sub(r"\b%s\b" % target, n, l)
            if aliases is not None: aliases[starts[i]] = dict(alias)      # the `#define N M` in force there
            decls[starts[i], alias.get(starts[i])] = DEFINED      # from here on the definition is the declaration
            if heads is not None and re.search(r"\)\s*\{\s*$", raw[i]) and signature(raw[i].split("{")[0]):
                heads[starts[i]] = raw[i].split("{")[0].rstrip()    # (a prototype written on one line)
        if line.lstrip().startswith("#"):
            m = ALIAS.match(raw[i])
            if m: alias[m.group(1)] = raw[i].split()[-1]
            else:
                m = UNDEF.match(raw[i])
                if m: alias.pop(m.group(1), None)
            continue
        n = S.decl_name(raw[i], depth)
        if n and ";" in line and not several(raw[i]): decls[n, alias.get(n)] = raw[i]
        elif n: decls[n, alias.get(n)] = OTHER              # declared in a form that is not compared
        depth += line.count("{") - line.count("}")
    return out


def synced(snippet, name, force, S, R, heads={}):
    """(new snippet text or None, [(name, old line, new line)], [(name, old, src line, why not taken)]). heads:
    in_force's, for a function the source defines above this one under its own name: the snippet's declaration with
    another signature is not what the unit calls it under (main func_800261C4 declares `extern void
    func_80026140(s32, u8, s32, s32);` and the unit compiles the call after `void func_80026140(u8 arg0, u8 arg1, u8
    arg2, s16 arg3) {`), and becomes `extern <the definition's head>;`."""
    if name not in force: return None, [], []
    eff = force[name]
    code = R.masked(snippet).split("\n"); raw = snippet.split("\n")
    words = set(KEYWORDS)                       # what is known above the line: a type must be defined before its use
    depth, changes, skipped = 0, [], []
    for i, line in enumerate(code):
        if raw[i].lstrip().startswith("#include"): words |= BASIC
        if not line.lstrip().startswith("#"):
            n = S.decl_name(raw[i], depth)
            defined = (n and eff.get(n) == DEFINED and n in heads and signature(raw[i])
                       and signature(raw[i]) != signature(heads[n]))
            if (n and n != name and ";" in line and not several(raw[i]) and n in eff and (defined or eff[n] not in (DEFINED, OTHER)
                    and S._norm_decl(eff[n]) != S._norm_decl(raw[i]))):
                new = "extern %s;" % heads[n].strip() if defined else eff[n]
                # parameter names are not types: only the words before each `,` or `)` that are followed by one
                types = set(re.findall(r"\b([A-Za-z_]\w*)\b(?=\s*[\*\w])", re.sub(r"/\*.*?\*/|//.*$", "", new))) - {n}
                missing = sorted(t for t in types if t not in words)
                if missing: skipped.append((n, raw[i], new, "uses " + ", ".join(missing)))
                else: changes.append((n, raw[i], new)); raw[i] = new
            depth += line.count("{") - line.count("}")
        words |= set(re.findall(r"[A-Za-z_]\w*", line))
    return ("\n".join(raw) if changes else None), changes, skipped


def undeclared(snips, force, S):
    """{function: [(name, source line, why not taken or None)]}: an address-named symbol a snippet uses and does not
    declare, for which the unit's source has a declaration in force at the function that no snippet of the unit has
    (main func_8001500C calls func_80014B88 and func_80014E14 with no declaration; the source compiles it under two
    prototypes written at the top of the file by hand), or that declares a function of the unit otherwise than its
    definition does. The snippet relies on text only the source has, or that a render keeps private to a neighbour."""
    known, heads = set(), {}
    for t in snips.values():
        depth = 0
        for l in t.splitlines():
            n = S.decl_name(l, depth)
            if n: known.add((n, S._norm_decl(l)))
            m = S.DEFN.match(l) if depth == 0 else None
            # the prototype of a function the unit defines is written by rule (render forward_uses, reconcile_frozen)
            if m and re.search(r"\)\s*\{?\s*$", l):
                heads[m.group(1)] = S._norm_decl(l.split("{")[0].rstrip() + ";"); known.add((m.group(1), heads[m.group(1)]))
            depth += l.count("{") - l.count("}")
    out = {}
    for f, t in snips.items():
        own, depth = set(), 0
        for l in t.splitlines():
            n = S.decl_name(l, depth) or (S.DEFN.match(l).group(1) if depth == 0 and S.DEFN.match(l) else None)
            depth += l.count("{") - l.count("}")
            if n: own.add(n)
        words = set(re.findall(r"[A-Za-z_]\w*", t)) | KEYWORDS | (BASIC if "#include" in t else set())
        for n in sorted(set(re.findall((r"\b(" + SYM + r")\b"), t)) - own):
            l = force.get(f, {}).get(n)
            if not l or l in (DEFINED, OTHER): continue
            # a function of the unit called under another declaration than its definition (file009 func_801CD728
            # calls func_801CD500 under `u8 func_801CD500(s32, u8, s32);`, the definition takes (u8, u8, f32)): a
            # neighbour's snippet may have the line, but a render keeps that private to the neighbour
            mine, real = signature(l), signature(heads[n]) if n in heads else None
            # (the definition's own prototype, and an old-style `T f();` with its return type, are what the rules
            # write for a function defined further down: nothing the snippet lacks)
            fake = bool(real and mine and mine[0] == real[0] and mine[1] is not None and mine[1] != real[1]
                        or real and mine and mine[0] != real[0])
            if real and mine and not fake: continue
            if (n, S._norm_decl(l)) in known and not fake: continue
            if re.search(r"\bextern\b[^;]*\b%s\b" % n, t): continue        # declared in a line with several names
            flat = re.sub(r"/\*.*?\*/|//.*$", "", l)
            missing = sorted(set(re.findall(r"\b([A-Za-z_]\w*)\b(?=\s*[\*\w])", flat)) - {n} - words
                             - {x for x in re.findall(r"\bstruct\s+(\w+)\s*\*", flat)})
            out.setdefault(f, []).append((n, l, "uses " + ", ".join(missing) if missing else None))
    return out


def with_decls(snippet, name, lines, S):
    """the snippet with declaration `lines` before its definition of `name`"""
    sl, depth = snippet.split("\n"), 0
    for i, l in enumerate(sl):
        if depth == 0 and (S.DEFN.match(l) or S.KR_DEFN.match(l)) and re.search(r"\b%s\s*\(" % name, l):
            return "\n".join(sl[:i] + lines + sl[i:])
        depth += l.count("{") - l.count("}")
    return None


# Units whose snippets are left as they are: `srcbuild all` keeps such a unit only while the file and all its
# snippets are HEAD's blobs, and cannot build it again from the registry (it gave up func_80001124, func_80001454
# and the registered `main` when func_80001124's snippet lost its three `_alignment` functions, 12-08). The
# skeleton render leaves the extra functions out itself.
GUARDED = {"main/80001060": "srcbuild cannot rebuild the unit: `main` is registered and the unit is kept by the unchanged-blob guard"}

OTHER_DEF = re.compile(r"^(?!extern\b|typedef\b|static\s+inline\b)[A-Za-z_][\w \t\*]*?\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\{")


def without_extra_functions(snippet, name, source):
    """(snippet without them or None, names): functions a snippet defines besides its own that the unit's source
    does not define (main func_80000DC8's snippet starts with an empty `void func_80000DC8_alignment(void) {}`, a
    worker's padding for its own compile; the source builds the function without it and a re-render with it puts
    eight bytes in front of the function)."""
    lines, out, gone, i, depth = snippet.split("\n"), [], [], 0, 0
    while i < len(lines):
        m = OTHER_DEF.match(lines[i]) if depth == 0 else None
        if m and m.group(1) != name and not re.search(r"(?m)^[A-Za-z_][\w \t\*]*?\b%s\s*\(" % m.group(1), source):
            j, d = i, 0
            while j < len(lines):
                d += lines[j].count("{") - lines[j].count("}")
                if d <= 0: break
                j += 1
            gone.append(m.group(1)); i = j + 1; continue
        depth += lines[i].count("{") - lines[i].count("}")
        out.append(lines[i]); i += 1
    return ("\n".join(out) if gone else None), gone


def never_in_force(snippet, name, force, aliases, source, S):
    """(snippet without them or None, [(name, line)]): file-scope declarations of functions the snippet calls that
    the source never applies to it: where the source defines the function, the callee's name is a `#define N M`
    alias under which nothing is declared, so the call is an implicit one (file008/8013B130 has `#define
    func_8013B570 D_8013B570` from the callee's definition to the end of the file; a later edit gave func_8013BE20's
    snippet the true prototype, with u16 and u8 parameters, and the snippet alone no longer is what the unit
    builds)."""
    if name not in force: return None, []
    lines, gone, depth = snippet.split("\n"), [], 0
    keep = []
    for l in lines:
        n = S.decl_name(l, depth) if not l.lstrip().startswith("#") else None
        depth += l.count("{") - l.count("}")
        target = aliases.get(name, {}).get(n) if n else None
        if (n and n != name and re.match((FUNC + r"$"), n) and target and n not in force[name] and ";" in l
                and not several(l) and not re.search(r"\b%s\b\s*(?:\(|\[|;)" % re.escape(target), re.sub(r"(?m)^\s*#.*$", "", source))
                and re.search(r"\b%s\s*\(" % n, snippet.replace(l, ""))):
            gone.append((n, l)); continue
        keep.append(l)
    return ("\n".join(keep) if gone else None), gone


def missing_types(source, snips, S):
    """{function: [definition lines, ...]}: struct/union/enum and typedef definitions the unit's source has, under
    their own name, for a type name that snippets of the unit use and none defines. A repair swapped a snippet for one
    without the definition while a neighbour still declares with the type (file017 func_8024C560's parameter is
    `struct func_8024C560_Struct *`, defined only in src, in func_8024C3BC's part). The definition goes to the
    snippet of the function whose part of the source holds it, the first one."""
    defined, used = set(), set()
    for t in snips.values():
        used |= set(re.findall(r"[A-Za-z_]\w*", t))
        for l in t.split("\n"):
            defined |= set(S.TAG_DEF.findall(l)) | {x for m in S.TYPEDEF.findall(l) for x in m if x}
    items, found, more = S.skeleton_items(source, {}), {}, True
    while more:                                 # a definition taken may be written with another one only the source has
        more, alias = False, set()
        for k, (kind, names, ls, owner) in enumerate(items):
            if kind == "pp":
                m = ALIAS.match(ls[0]) or UNDEF.match(ls[0])
                if m and ALIAS.match(ls[0]): alias.add(m.group(1))
                elif m: alias.discard(m.group(1))
            elif kind == "decl" and "{" in "".join(ls) and owner in snips and k not in found:
                tn = (set(S.TAG_DEF.findall(ls[0])) | {x for m in S.TYPEDEF.findall(ls[-1]) for x in m if x}) - alias
                if tn & used and not tn & defined:
                    found[k] = owner; defined |= tn; more = True
                    used |= set(re.findall(r"[A-Za-z_]\w*", "\n".join(ls)))
    out = {}
    for k in sorted(found): out.setdefault(found[k], []).append(items[k][2])
    return out


def with_types(snippet, chunks):
    """the snippet with the definitions after its last #include line"""
    lines = snippet.split("\n")
    at = max([i + 1 for i, l in enumerate(lines) if l.lstrip().startswith("#include")] or [0])
    return "\n".join(lines[:at] + [l for c in chunks for l in c] + lines[at:])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--write", action="store_true"); ap.add_argument("--json"); ap.add_argument("units", nargs="*")
    ap.add_argument("--only-funcs", help="file of `SEG FUNC` lines: write only these snippets")
    ap.add_argument("-v", action="store_true")
    a = ap.parse_args()
    os.chdir(HH); sys.path.insert(0, "tools/hh")
    argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
    import srcbuild as S, registry_sync as R
    sys.argv = argv
    only = {tuple(l.split()[:2]) for l in open(a.only_funcs)} if a.only_funcs else None
    groups = defaultdict(dict)
    for (seg, name), text in S.registry().items():
        cf = S.file_of(seg, name)
        if cf is None or (seg, cf) in S.LIBFILES: continue
        groups[seg, cf][name] = text
    rows, per, nskip, written, ntypes, nundecl, nextra, nnever = [], Counter(), 0, 0, 0, 0, 0, 0
    for (seg, cf), snips in sorted(groups.items()):
        unit = "%s/%s" % (seg, cf)
        if a.units and unit not in a.units: continue
        path = "src/%s.c" % unit
        if not os.path.exists(path): continue
        source = open(path).read()
        aliases, heads = {}, {}
        force = in_force(source, S, R, aliases, heads)
        for name in sorted(snips):
            new, gone = never_in_force(snips[name], name, force, aliases, source, S)
            if new is not None:
                nnever += len(gone); snips[name] = new
                for n, l in gone:
                    rows.append(dict(unit=unit, func=name, name=n, snippet=l, never=True))
                    print("%s %s declares %s, which the source calls with no declaration in force (under `#define %s %s`): %s"
                          % (unit, name, n, n, aliases[name][n], l.strip()))
                if a.write and (only is None or (seg, name) in only): open("matched/%s/%s.c" % (seg, name), "w").write(new)
        for name in sorted(snips):
            new, gone = without_extra_functions(snips[name], name, source)
            if new is not None and unit in GUARDED:
                print("%s %s also defines %s, which the unit does not (left: %s)" % (unit, name, ", ".join(gone), GUARDED[unit]))
            elif new is not None:
                nextra += len(gone); print("%s %s also defines %s, which the unit does not" % (unit, name, ", ".join(gone)))
                snips[name] = new
                if a.write and (only is None or (seg, name) in only): open("matched/%s/%s.c" % (seg, name), "w").write(new)
        for name, found in sorted(undeclared(snips, force, S).items()):
            take = [l for n, l, why in found if why is None]
            for n, l, why in found:
                rows.append(dict(unit=unit, func=name, name=n, source=l, undeclared=True, **({"skipped": why} if why else {})))
                if a.v: print("%s %s uses %s undeclared%s\n  + %s" % (unit, name, n, " (not taken: %s)" % why if why else "", l))
            nundecl += len(take); nskip += len(found) - len(take)
            new = with_decls(snips[name], name, take, S) if take else None
            if new is not None:
                snips[name] = new
                if a.write and (only is None or (seg, name) in only): open("matched/%s/%s.c" % (seg, name), "w").write(new)
        for name, chunks in sorted(missing_types(open(path).read(), snips, S).items()):
            ntypes += len(chunks)
            print("%s %s: %d type definition(s) only the source has: %s" % (unit, name, len(chunks), ", ".join(c[0].strip()[:60] for c in chunks)))
            snips[name] = with_types(snips[name], chunks)
            if a.write and (only is None or (seg, name) in only):
                open("matched/%s/%s.c" % (seg, name), "w").write(snips[name])
        for name, text in sorted(snips.items()):
            new, changes, skipped = synced(text, name, force, S, R, heads)
            nskip += len(skipped)
            for n, old, src in changes:
                rows.append(dict(unit=unit, func=name, name=n, snippet=old, source=src)); per[unit] += 1
                if a.v: print("%s %s\n  - %s\n  + %s" % (unit, name, old, src))
            for n, old, src, why in skipped:
                rows.append(dict(unit=unit, func=name, name=n, snippet=old, source=src, skipped=why))
                if a.v: print("%s %s (not taken: %s)\n  - %s\n  + %s" % (unit, name, why, old, src))
            if new is not None and a.write and (only is None or (seg, name) in only):
                open("matched/%s/%s.c" % (seg, name), "w").write(new); written += 1
    for unit, n in sorted(per.items()): print("%-26s %d" % (unit, n))
    print("%d declaration lines in %d snippets of %d units differ from the unit's%s; %d not taken (a type the snippet lacks)" % (
        sum(per.values()), len({(r["unit"], r["func"]) for r in rows if "skipped" not in r and "source" in r and "snippet" in r}), len(per),
        " (%d snippets written)" % written if a.write else "", nskip))
    print("%d declarations only the source has, for names a snippet uses and does not declare%s" % (nundecl, " (written)" if a.write else ""))
    print("%d declarations of a called function that the source does not apply (implicit call under an alias)%s" % (nnever, " (removed)" if a.write else ""))
    print("%d functions defined in a snippet besides its own that the unit does not define%s" % (nextra, " (removed)" if a.write else ""))
    print("%d type definitions only the source has, for names snippets use%s" % (ntypes, " (written)" if a.write else ""))
    if a.json: json.dump(rows, open(a.json, "w"), indent=0)


if __name__ == "__main__":
    main()
