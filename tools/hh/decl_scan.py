"""decl_scan.py: do the units agree with each other about what a function or object is? (12-07)

    decl_scan.py [--json build/decl_scan.json] [--examples N] [--root CHECKOUT] [UNIT.c ...]

Every unit declares what it uses itself (worker snippets carry their own externs, and a name a function needs with
another type becomes a private alias `NAME__func_X`), so nothing makes two units agree. This compares every
declaration and every call with the function's definition, wherever in src/ that is, and the declarations of each
data symbol with each other. A symbol is identified by its address in the segment that owns it as seen from the
unit (cast.owner), so private aliases and second names (D_800058DC for func_800058DC) fall on the symbol they mean.

  implicit_call        a call with no declaration in scope: IDO assumes `int f()`
                         .int / .void_unused   the definition returns an int-class value, or void with the result unused
                         .mismatch             the definition returns something else, or void with the result used
                         .undefined            no definition in src/ to compare with
                         .unresolved           an overlay address seen from outside (several overlays map it)
  return_mismatch      a declaration's return type against the definition's
                         .void_used     defined void, declared non-void and the unit uses the result: reads a stale $v0
                         .void_unused   defined void, declared non-void, result never used in that unit
                         .dropped       defined non-void, declared void (legal to ignore, but not what the callee is)
                         .class         int / f32 / f64 / s64 / struct disagree: a different register
                         .struct_abi    declared returning a struct, defined as `T *f(T *out, ...)`: the same
                                        calling convention written two ways (not an error; listed)
  param_count          a prototype with another number of parameters than the definition
  param_class          a prototype whose parameter is passed differently (int vs f32 vs f64 vs s64 vs struct):
                       the caller puts the value in a register the callee does not read
                         .bits the classes differ but every argument still lands in the same register or stack
                               word (o32 passes a float after an int, or third and later, in the integer
                               registers): the caller hands over raw bits, 0x42900000 for 72.0f
                         .kr   the definition is old-style (K&R), so its f32/short parameters arrive promoted, and
                               the prototype says otherwise (IDO warning 642)
  call_args            a call that passes another number of arguments than the definition takes
                         .too_few (the callee reads an argument register nobody set) / .too_many
                         .same_words  the counts differ but the argument words agree: a struct passed by value on
                                      one side is spelled as separate words on the other
  old_style_decl       `T f();` declarations: calls through them are unchecked (count only)
                       (the `void f();` lines of generated src/data/ units only take an address and are skipped)
  object_conflict      one data symbol declared with different types in different places
                         .width (scalars of different size)  .signedness  .kind (scalar / pointer / aggregate / array)
  undefined_function   declared or called, owner known, never defined in src/ (count only)
"""
import collections, json, os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cast
from cast import HH


def shape(T, t):
    """coarse view of an object's type for cross-unit comparison"""
    k = t[0]
    if k == "int": return ("int", t[1], t[2])
    if k == "fp": return ("fp", t[1])
    if k == "ptr": return ("ptr",)
    if k == "arr": return ("arr",) + shape(T, t[1])
    if k == "rec": return ("rec",)
    return (k,)


def words(T, t):
    """argument words a value of this type takes in the o32 argument area (None when the size is unknown)"""
    c = cast.cls(t)
    if c in ("int", "f32"): return 1
    if c in ("f64", "i64"): return 2
    size = T.sizeof(t)
    return None if not size else (size + 3) // 4


def placement(T, params, kr=False):
    """where o32 puts each argument: ('f', 12 | 14) for the leading float arguments, else ('w', word index)"""
    out, word, leading = [], 0, True
    for i, p in enumerate(params):
        c = cast.cls(p)
        if kr and c == "f32": c = "f64"
        n = 2 if c in ("f64", "i64") else 1 if c in ("int", "f32") else (words(T, p) or 1)
        if c in ("f64", "i64"): word += word % 2
        fp = c in ("f32", "f64")
        out.append(("f", 12 + 2 * i) if fp and leading and i < 2 else ("w", word))
        if not fp: leading = False
        word += n
    return out


def sig(f, kr=False, T=None):
    """serializable signature of a ('fn', ...) type: [return class, [param classes] | None, variadic, text, words]"""
    params = None if f[2] is None else [cast.cls(p) for p in f[2]]
    if kr and params is not None:                                   # old-style definition: default promotions
        params = ["f64" if p == "f32" else p for p in params]
    w = None
    if T is not None and f[2] is not None:
        w = [2 if kr and cast.cls(p) == "f32" else words(T, p) for p in f[2]]
        w = None if None in w else sum(w)
    where = placement(T, f[2], kr) if T is not None and f[2] is not None else None
    return [cast.cls(f[1]), params, f[3], cast.show(f), w, where]


class Scan:
    def __init__(self, unit):
        self.u, self.T = unit, unit.types
        self.defs, self.decls, self.calls, self.objects = [], [], [], []

    def decl(self, name, t, node):
        line = node.coord.line
        if t[0] == "fn":
            self.decls.append((name, sig(t, T=self.T), line))
        elif cast.addr(name) is not None:
            self.objects.append((name, list(shape(self.T, t)), cast.show(t), line, node.init is not None))

    def func(self, f):
        raw = self.T.of(f.node.decl.type)
        promoted = f.kr or raw[2] is None
        self.defs.append((f.name, sig(f.type, kr=promoted, T=self.T), promoted, f.line))
        stack = [(f.node.body, None)]
        while stack:
            n, parent = stack.pop()
            stack.extend((c, n) for c in reversed(cast.children(n)))
            if type(n).__name__ != "FuncCall" or type(n.name).__name__ != "ID": continue
            name = n.name.name
            if name in f.locals: continue
            t = self.u.globals.get(name)
            if t is not None and t[0] != "fn":                      # a call through a data symbol or function pointer
                if cast.addr(name) is None or t[0] == "ptr": continue
            args = n.args.exprs if n.args is not None else []
            classes, nwords = [], 0
            proto = t is not None and t[0] == "fn" and t[2] is not None
            for i, a in enumerate(args):
                at = self.u.typeof(a)
                at = cast.Types.decay(at) if at else None
                classes.append(cast.cls(at) if at else None)
                if proto and i < len(t[2]) and cast.cls(t[2][i]) != "struct": at = t[2][i]     # converted to the parameter
                elif at and cast.cls(at) == "f32" and not proto: at = ("fp", 8)                # default promotion
                w = words(self.T, at) if at else None
                nwords = None if nwords is None or w is None else nwords + w
            pk = type(parent).__name__
            used = not (pk == "Compound" or (pk == "Cast" and self.T.of(parent.to_type) == cast.VOID)
                        or pk in ("If", "While", "DoWhile", "For", "Label", "Case", "Default") and n is not getattr(parent, "cond", None)
                        or pk == "ExprList" and parent.exprs[-1] is not n)
            if pk == "For" and n is not parent.cond: used = False
            self.calls.append((name, len(args), classes, used, t is None, n.coord.line, f.name, nwords))

    def run(self):
        for item in self.u.items():
            if item[0] == "decl": self.decl(item[1], item[2], item[3])
            else: self.func(item[1])
        return dict(unit=self.u.rel, seg=self.u.seg, defs=self.defs, decls=self.decls, calls=self.calls, objects=self.objects)


def scan_unit(path, root=HH, text=None):
    unit, err = cast.load(path, root, text)
    if unit is None: return dict(unit=os.path.relpath(path, root), error=err)
    return Scan(unit).run()


_GRAPH = {}


def loaded_with(seg, root=HH):
    """the code segments that can be in RAM together with `seg` (tools/hh/overlay_graph.json, read as shift_build
    reads it: unknown load rules count as possible), or None without a graph"""
    if root not in _GRAPH:
        path = os.path.join(root, "tools/hh/overlay_graph.json")
        if os.path.exists(path):
            import shift_build
            _GRAPH[root] = shift_build.Graph(json.load(open(path)))
        else:
            _GRAPH[root] = None
    g = _GRAPH[root]
    return None if g is None else (lambda other: g.together(seg, other))


def ident(name, seg, root=HH):
    """(owner segment, address) of an address-named symbol, (None, name) for a real name; None when not resolvable.
    An overlay address several overlays map is resolved when only one of them can be in RAM with the unit's own
    segment (overlay load graph, 12-08); else it stays unresolved."""
    a = cast.addr(name)
    if a is None: return (None, name)
    o = cast.owner(a, seg, root)
    if o == "?":
        ok = loaded_with(seg, root)
        hit = [n for n, lo, hi in cast.segments(root) if lo <= a < hi and n != seg]
        cand = [n for n in hit if ok and ok(n)]
        o = cand[0] if len(cand) == 1 else "?"
    return None if o in (None, "?") else (o, a)


def merge(facts, root=HH):
    out = []
    add = lambda kind, f, line, symbol, detail: out.append(dict(kind=kind, unit=f["unit"], line=line, symbol=symbol, detail=detail))
    defs = {}
    for f in facts:
        for name, s, promoted, line in f.get("defs", []):
            key = ident(name, f["seg"], root)
            if key: defs[key] = (s, promoted, f["unit"], line, name)
    objects = collections.defaultdict(list)
    undefined = {}
    for f in facts:
        if "error" in f:
            add("parse_error", f, 0, "", f["error"]); continue
        seg = f["seg"]
        used = collections.defaultdict(bool)                        # name -> some call in this unit uses the result
        for name, nargs, classes, use, implicit, line, where, nwords in f["calls"]:
            used[name] |= use
        generated = f["unit"].startswith("src/data/")
        for name, s, line in f["decls"]:
            if generated: continue
            key = ident(name, seg, root)
            if s[1] is None: add("old_style_decl", f, line, cast.base(name), s[3])
            d = defs.get(key) if key else None
            if d is None:
                if key and key[0] is not None: undefined.setdefault(key, (f, line, name))
                continue
            ds, promoted, dunit, dline, dname = d
            if dunit == f["unit"] and dline == line: continue
            where = "%s defined %s:%d as %s" % (dname, dunit, dline, ds[3])
            if s[0] == "struct" and ds[0] == "int" and ds[1] and (s[1] is None or len(ds[1]) == len(s[1]) + 1):
                # o32 returns a struct through a hidden first pointer argument and hands that pointer back: a
                # definition written `T *f(T *out, ...)` is the same function as a declaration `T f(...)`
                add("return_mismatch.struct_abi", f, line, cast.base(name), "declared %s; %s" % (s[3], where))
                continue
            if s[0] != ds[0]:
                if ds[0] == "void": sub = "void_used" if used[name] else "void_unused"
                elif s[0] == "void": sub = "dropped"
                else: sub = "class"
                add("return_mismatch." + sub, f, line, cast.base(name), "declared %s; %s" % (s[3], where))
            if s[1] is not None and ds[1] is not None:
                if len(s[1]) != len(ds[1]) or s[2] != ds[2]:
                    add("param_count", f, line, cast.base(name), "declared %s; %s" % (s[3], where))
                else:
                    bad = [i for i, (a, b) in enumerate(zip(s[1], ds[1])) if a != b]
                    if bad:
                        same = s[5] is not None and ds[5] is not None and [list(x) for x in s[5]] == [list(x) for x in ds[5]]
                        add("param_class" + (".kr" if promoted and not same else ".bits" if same else ""), f, line, cast.base(name),
                            "parameter %s: declared %s; %s" % (",".join(str(i + 1) for i in bad), s[3], where))
        for name, nargs, classes, use, implicit, line, where, nwords in f["calls"]:
            key = ident(name, seg, root)
            d = defs.get(key) if key else None
            if implicit:
                if d is None: sub = "undefined" if key else "unresolved"
                elif d[0][0] == "int" or (d[0][0] == "void" and not use): sub = "int" if d[0][0] == "int" else "void_unused"
                else: sub = "mismatch"
                add("implicit_call." + sub, f, line, cast.base(name),
                    "in %s%s" % (where, "; defined %s:%d as %s" % (d[2], d[3], d[0][3]) if d else ""))
            if d is None:
                if key and key[0] is not None: undefined.setdefault(key, (f, line, name))
                continue
            ds = d[0]
            if nwords is not None and ds[4] is not None and ds[1] and nwords + 1 == ds[4] and nargs + 1 == len(ds[1]):
                t = [x for x in f["decls"] if x[0] == name]
                if t and t[-1][1][0] == "struct": continue             # hidden struct-return pointer (struct_abi)
            if ds[1] is not None and not ds[2] and nargs != len(ds[1]):
                # a struct passed by value on one side and its words spelled out on the other is the same call
                if nwords is not None and ds[4] is not None and (nwords != nargs or ds[4] != len(ds[1])):
                    if nwords == ds[4]:
                        add("call_args.same_words", f, line, cast.base(name),
                            "%d argument(s), %d words in %s; defined %s:%d as %s" % (nargs, nwords, where, d[2], d[3], ds[3]))
                        continue
                    few = nwords < ds[4]
                else:
                    few = nargs < len(ds[1])
                add("call_args." + ("too_few" if few else "too_many"), f, line, cast.base(name),
                    "%d argument(s) in %s; defined %s:%d as %s" % (nargs, where, d[2], d[3], ds[3]))
        for name, shp, text, line, is_def in f["objects"]:
            key = ident(name, seg, root)
            if key: objects[key].append((tuple(shp), text, f, line, name))
    for key, (f, line, name) in sorted(undefined.items(), key=lambda kv: (kv[0][0] or "", kv[0][1])):
        add("undefined_function", f, line, cast.base(name), "owner segment %s" % key[0])
    for key, seen in objects.items():
        # generated .data definitions are raw words: they say nothing about the type
        seen = [s for s in seen if not s[2]["unit"].startswith("src/data/")]
        shapes = collections.Counter(s[0] for s in seen)
        if len(shapes) < 2: continue
        scal = [s for s in shapes if s[0] in ("int", "fp")]
        arrs = [s for s in shapes if s[0] == "arr"]
        if len(scal) == len(shapes) or len(arrs) == len(shapes):
            sizes = {s[-2] if s[-3:-2] == ("int",) else s[-1] if s[-2:-1] == ("fp",) else None for s in shapes}
            sub = "width" if len(sizes) > 1 else "signedness"
            if any(s[-1:] == ("rec",) or s[-1:] == ("ptr",) for s in shapes) or len({s[-3:-2] == ("int",) for s in shapes}) > 1:
                sub = "kind" if len(sizes) > 1 or None in sizes else sub
        else:
            sub = "kind"
        first = {}
        for s in seen: first.setdefault(s[0], s)
        s0 = seen[0]
        add("object_conflict." + sub, s0[2], s0[3], cast.base(s0[4]),
            "%d shapes in %d declarations: %s" % (len(shapes), len(seen), "; ".join(
                "%s (%s:%d)" % (s[1], s[2]["unit"], s[3]) for s in list(first.values())[:4])))
    return out


def _scan(args):
    return scan_unit(*args)


def main(argv):
    out, examples, paths = None, 3, []
    it = iter(argv); root = HH
    for a in it:
        if a == "--json": out = next(it)
        elif a == "--root": root = os.path.abspath(next(it))
        elif a == "--examples": examples = int(next(it))
        else: paths.append(a)
    from multiprocessing import Pool
    with Pool(int(os.environ.get("JOBS", "4"))) as pool:
        facts = pool.map(_scan, [(p, root) for p in paths or cast.units(root)], chunksize=4)
    findings = merge(facts, root)
    import addr_scan
    print(addr_scan.summary(findings, examples))
    if out:
        json.dump(dict(findings=findings, counts=collections.Counter(f["kind"] for f in findings)), open(out, "w"), indent=0)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
