"""Shared front end for the correctness scanners: preprocess a src/ unit and parse it into a pycparser AST.

    ast, err = cast.parse("src/main/800243F0.c")      # err is None or a one-line reason
    for path in cast.units(): ...

The unit is preprocessed with the host cpp (-undef, the build's include path), so macro-in-body code and the
`#define NAME NAME__func_X` private aliases are seen the way the compiler sees them. asm-processor's
`#pragma GLOBAL_ASM` lines are dropped (they are not C). Line numbers in the AST are the source file's.
"""
import glob, os, re, subprocess, sys
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
from pycparser import c_parser, c_ast

CPP = os.environ.get("HH_CPP") or next((c for c in ("/usr/bin/cpp", "/bin/cpp") if os.path.exists(c)), "cpp")
ALIAS = re.compile(r'^((?:func|D|B|jtbl)_[0-9A-F]{8})(__\w+)?$')


# A multi-line macro's first line directly followed by another directive: the sorted `#define`/`#undef` blocks that
# srcbuild leaves behind for a function whose body moved keep only the first line of each macro, so the backslash
# swallows the next directive. IDO's cpp accepts the `#` in the body; GNU cpp does not.
BROKEN_CONT = re.compile(r'^([ \t]*#[ \t]*define[^\n]*?)\\(\n[ \t]*#)', re.M)


def broken_continuations(text):
    return [text.count("\n", 0, m.start()) + 1 for m in BROKEN_CONT.finditer(text)]


def base(name):
    """address-named symbol behind a private alias (`D_80123456__func_80001234` -> `D_80123456`), else the name"""
    m = ALIAS.match(name or "")
    return m.group(1) if m else name


def addr(name):
    m = ALIAS.match(name or "")
    return int(m.group(1)[-8:], 16) if m else None


def units(root=HH):
    return sorted(glob.glob(os.path.join(root, "src", "**", "*.c"), recursive=True))


def preprocess(path, root=HH, text=None):
    # the host GNU cpp by full path: tools/bin/cpp is pcpp, which expands a macro named `f` inside `1.0f`
    cmd = [CPP, "-D__unaligned=", "-undef", "-nostdinc", "-std=gnu89", "-w", "-I", os.path.join(root, "include"), "-I", os.path.join(root, "src")]
    if text is None:
        with open(path, encoding="utf-8", errors="replace") as fh: text = fh.read()
    text = re.sub(r'^[ \t]*#[ \t]*pragma[^\n]*', '', text, flags=re.M)
    while BROKEN_CONT.search(text):                                 # see broken_continuations()
        text = BROKEN_CONT.sub(lambda m: m.group(1) + " " + m.group(2), text)
    r = subprocess.run(cmd + ["-"], input=text.encode("utf-8", "replace"), capture_output=True)
    if r.returncode:
        raise RuntimeError(r.stderr.decode("utf-8", "replace").strip().splitlines()[-1][:200])
    return r.stdout.decode("utf-8", "replace").replace('# 1 "<stdin>"', '# 1 "%s"' % path)


def parse(path, root=HH, text=None):
    try:
        pp = preprocess(path, root, text)
        # non-ASCII (EUC-JP strings as UTF-8) confuses the lexer's column tracking only; keep it out of the way
        pp = re.sub(r'[^\x00-\x7f]', '?', pp)
        return c_parser.CParser().parse(pp, path), None
    except Exception as e:                                      # pycparser ParseError or cpp failure
        return None, "%s: %s" % (type(e).__name__, str(e)[:200])



# ---------------------------------------------------------------------------------------------------------------
# Type model (IDO 7.1, MIPS o32): canonical tuples
#   ('void',) ('int', size, signed) ('fp', size) ('ptr', T) ('arr', T, n|None) ('fn', ret, params|None, varargs)
#   ('rec', kind, tag, key): layout in Types.layout(T) -> (size|None, align, [(name, byte_offset, T)])
INT = {"char": 1, "short": 2, "int": 4, "long": 4, "long long": 8}
VOID = ("void",)
S32 = ("int", 4, True)


class Types:
    """typedefs, struct/union tags and enum constants of one unit, filled in declaration order by visit()"""

    def __init__(self):
        self.typedefs, self.tags, self.enums, self._layout, self._anon, self._keep = {}, {}, {}, {}, {}, []

    # -- declarations ------------------------------------------------------------------------------------------
    def typedef(self, node):
        self.typedefs[node.name] = self.of(node.type)

    def of(self, node):
        """canonical type of a pycparser type node (TypeDecl/PtrDecl/ArrayDecl/FuncDecl/Typename/Decl ...)"""
        t = type(node).__name__
        if t in ("Decl", "Typename", "Typedef", "TypeDecl"):
            return self.of(node.type)
        if t == "PtrDecl":
            return ("ptr", self.of(node.type))
        if t == "ArrayDecl":
            return ("arr", self.of(node.type), self.const(node.dim) if node.dim is not None else None)
        if t == "FuncDecl":
            params, var = None, False
            if node.args is not None:
                params = []
                for p in node.args.params:
                    pt = type(p).__name__
                    if pt == "EllipsisParam": var = True
                    elif pt == "ID": params = None; break           # K&R identifier list: types come later
                    else: params.append(self.decay(self.of(p)))
                if params == [VOID]: params = []
            return ("fn", self.of(node.type), params, var)
        if t == "IdentifierType":
            names = list(node.names)
            if len(names) == 1 and names[0] in self.typedefs:
                return self.typedefs[names[0]]
            if "void" in names: return VOID
            if "float" in names: return ("fp", 4)
            if "double" in names: return ("fp", 8)
            signed = "unsigned" not in names
            if "char" in names: return ("int", 1, signed)
            if "short" in names: return ("int", 2, signed)
            if names.count("long") >= 2: return ("int", 8, signed)
            return ("int", 4, signed)                               # int, long, signed, unsigned, unknown names
        if t in ("Struct", "Union"):
            kind = "struct" if t == "Struct" else "union"
            if node.name is None:
                key = self._anon.setdefault(id(node), "<anon%d>" % len(self._anon))
                self._keep.append(node)                             # id() is only unique while the node is alive
            else:
                key = kind + " " + node.name
            if node.decls is not None:
                self.tags[key] = node; self._layout.pop(key, None)
            return ("rec", kind, node.name, key)
        if t == "Enum":
            if node.values is not None:
                v = -1
                for e in node.values.enumerators:
                    v = self.const(e.value) if e.value is not None else (v + 1 if v is not None else None)
                    self.enums[e.name] = v
            return S32
        return S32

    @staticmethod
    def decay(t):
        if t[0] == "arr": return ("ptr", t[1])
        if t[0] == "fn": return ("ptr", t)
        return t

    # -- sizes -------------------------------------------------------------------------------------------------
    def layout(self, t):
        key = t[3]
        if key in self._layout: return self._layout[key]
        node = self.tags.get(key)
        if node is None: return (None, 1, [])
        self._layout[key] = (None, 1, [])                           # recursion guard
        fields, bit, align, size, union = [], 0, 1, 0, t[1] == "union"
        for d in node.decls:
            ft = self.of(d.type)
            fs, fa = self.sizeof(ft), self.alignof(ft)
            if getattr(d, "bitsize", None) is not None:
                w = self.const(d.bitsize) or 0; unit = (fs or 4) * 8
                if union: bit = 0
                if w == 0: bit = -(-bit // unit) * unit
                else:
                    if bit // unit != (bit + w - 1) // unit: bit = -(-bit // unit) * unit
                    if d.name: fields.append((d.name, bit // 8, ft))
                    size = max(size, (bit + w + 7) // 8); bit += w
                    align = max(align, fa)
                continue
            if fs is None and ft[0] != "arr":
                self._layout[key] = (None, max(align, fa), fields); return self._layout[key]
            off = 0 if union else -(-((bit + 7) // 8) // fa) * fa
            if d.name: fields.append((d.name, off, ft))
            size = max(size, off + (fs or 0)); align = max(align, fa)
            if not union: bit = (off + (fs or 0)) * 8
        self._layout[key] = (-(-size // align) * align, align, fields)
        return self._layout[key]

    def sizeof(self, t):
        k = t[0]
        if k in ("int", "fp"): return t[1]
        if k == "ptr": return 4
        if k == "arr":
            e = self.sizeof(t[1])
            return None if e is None or t[2] is None else e * t[2]
        if k == "rec": return self.layout(t)[0]
        return None                                                 # void, fn

    def alignof(self, t):
        k = t[0]
        if k in ("int", "fp"): return t[1]
        if k == "ptr": return 4
        if k == "arr": return self.alignof(t[1])
        if k == "rec": return self.layout(t)[1]
        return 1

    def field(self, t, name):
        """(byte offset, type) of a member, looking through anonymous members"""
        if t[0] != "rec": return None
        for n, off, ft in self.layout(t)[2]:
            if n == name: return off, ft
        return None

    # -- constant expressions ----------------------------------------------------------------------------------
    def const(self, node):
        t = type(node).__name__
        try:
            if t == "Constant":
                if "int" in node.type:
                    text = node.value.rstrip("uUlL")
                    if len(text) > 1 and text[0] == "0" and text[1] not in "xX": return int(text, 8)
                    return int(text, 0)
                if node.type == "char":
                    v = node.value[1:-1]
                    return ord(v) if len(v) == 1 else None
                return None
            if t == "ID": return self.enums.get(node.name)
            if t == "UnaryOp":
                if node.op == "sizeof":
                    return self.sizeof(self.of(node.expr)) if type(node.expr).__name__ == "Typename" else None
                v = self.const(node.expr)
                if v is None: return None
                return {"-": -v, "+": v, "~": ~v, "!": int(not v)}.get(node.op)
            if t == "Cast": return self.const(node.expr)
            if t == "BinaryOp":
                a, b = self.const(node.left), self.const(node.right)
                if a is None or b is None: return None
                op = node.op
                if op == "+": return a + b
                if op == "-": return a - b
                if op == "*": return a * b
                if op == "/": return int(a / b) if b else None
                if op == "%": return a % b if b else None
                if op == "<<": return a << b if 0 <= b < 64 else None
                if op == ">>": return a >> b if 0 <= b < 64 else None
                if op == "|": return a | b
                if op == "&": return a & b
                if op == "^": return a ^ b
        except (ValueError, TypeError):
            return None
        return None


def show(t, depth=0):
    """short readable form of a canonical type"""
    k = t[0]
    if k == "void": return "void"
    if k == "int": return {(1, True): "s8", (1, False): "u8", (2, True): "s16", (2, False): "u16", (4, True): "s32",
                           (4, False): "u32", (8, True): "s64", (8, False): "u64"}[(t[1], t[2])]
    if k == "fp": return "f32" if t[1] == 4 else "f64"
    if k == "ptr": return show(t[1], depth + 1) + " *" if depth < 3 else "..."
    if k == "arr": return "%s[%s]" % (show(t[1], depth + 1), "" if t[2] is None else t[2])
    if k == "fn":
        ps = "" if t[2] is None else ", ".join(show(p, depth + 1) for p in t[2]) or "void"
        return "%s (%s%s)" % (show(t[1], depth + 1), ps, ", ..." if t[3] else "")
    return "%s %s" % (t[1], t[2] or "{...}")


def cls(t):
    """how the o32 calling convention passes or returns a value of this type"""
    k = t[0]
    if k == "void": return "void"
    if k == "fp": return "f32" if t[1] == 4 else "f64"
    if k == "int": return "i64" if t[1] == 8 else "int"
    if k in ("ptr", "arr", "fn"): return "int"
    return "struct"


def segment_of(path):
    """src/<seg>/<file>.c -> seg ; src/data/<seg>/x.c -> seg"""
    parts = os.path.normpath(path).split(os.sep)
    i = len(parts) - 1 - parts[::-1].index("src")
    rest = parts[i + 1:]
    return rest[1] if rest[0] == "data" and len(rest) > 2 else rest[0]


_SEGS = {}


def segments(root=HH):
    """[(name, vram_start, vram_end)] of the code segments in hybridheaven.yaml (end includes .bss)"""
    if root in _SEGS: return _SEGS[root]
    import yaml
    with open(os.path.join(root, "hybridheaven.yaml")) as fh: y = yaml.safe_load(fh)
    segs = [s if isinstance(s, dict) else {"start": s[0]} for s in y["segments"]]
    out = []
    for i, s in enumerate(segs):
        if s.get("type") != "code" or "vram" not in s: continue
        nxt = next((n["start"] for n in segs[i + 1:] if "start" in n), None)
        if nxt is None: continue
        out.append((s["name"], s["vram"], s["vram"] + (nxt - s["start"]) + s.get("bss_size", 0)))
    _SEGS[root] = out
    return out


def owner(address, seg, root=HH):
    """the segment an address belongs to as seen from a unit of `seg`: its own segment first, then the only other
    segment that maps it; None when it is outside every segment, '?' when several overlays share it"""
    hit = [n for n, a, b in segments(root) if a <= address < b]
    if seg in hit: return seg
    if not hit: return None
    return hit[0] if len(hit) == 1 else "?"



# ---------------------------------------------------------------------------------------------------------------
# Unit walk: file-scope declarations and function definitions in source order, with expression typing

U32 = ("int", 4, False)
CHAR = ("int", 1, True)


def children(node):
    return [c for _, c in node.children()]


def walk(node):
    """every node below (and including) `node`, pre-order"""
    stack = [node]
    while stack:
        n = stack.pop()
        yield n
        stack.extend(reversed(children(n)))


class Func:
    """one function definition: .name .type ('fn', ...) .node (FuncDef) .locals {name: type} .params [(name, type)]"""

    def __init__(self, unit, node):
        T = unit.types
        self.unit, self.node, self.name = unit, node, node.decl.name
        self.type = T.of(node.decl.type)
        self.params, self.locals, self.local_decls = [], {}, {}
        fd = node.decl.type
        args = fd.args.params if fd.args is not None else []
        kr = {d.name: d for d in (node.param_decls or [])}
        self.kr = bool(args) and all(type(a).__name__ == "ID" for a in args)
        for a in args:
            k = type(a).__name__
            if k == "ID":
                t = T.decay(T.of(kr[a.name])) if a.name in kr else S32
                self.params.append((a.name, t)); self.locals[a.name] = t
            elif k == "EllipsisParam":
                pass
            else:
                t = T.decay(T.of(a))
                if t == VOID: continue
                self.params.append((a.name, t))
                if a.name: self.locals[a.name] = t
        if self.kr or (self.type[2] is None and not args):
            self.type = ("fn", self.type[1], [t for _, t in self.params], self.type[3])
        self.unit.cur = self
        for n in walk(node.body):                                   # block-scope declarations (flat: no shadowing)
            k = type(n).__name__
            if k == "Typedef": T.typedef(n)
            elif k == "Decl" and n.name:
                t = T.of(n.type)
                if "extern" in n.storage or t[0] == "fn": unit.declare(n, t, block=True)
                else: self.locals[n.name] = t; self.local_decls[n.name] = n
            elif k in ("Struct", "Union", "Enum"): T.of(n)

    @property
    def line(self):
        return self.node.decl.coord.line


class Unit:
    """`for item in Unit(path, ast).items()` yields ('decl', name, type, Decl) and ('func', Func) in source order;
    .globals maps a name to its latest file-scope type while the walk is at that point."""

    def __init__(self, path, ast, root=HH):
        self.path, self.ast, self.types, self.root = path, ast, Types(), root
        self.rel = os.path.relpath(path, root) if os.path.isabs(path) else path
        try: self.seg = segment_of(path)
        except ValueError: self.seg = None
        self.globals, self.history, self.cur, self.pending = {}, [], None, []

    def declare(self, node, t, block=False):
        self.globals[node.name] = t
        self.history.append((node.name, t, node, block))
        self.pending.append(("decl", node.name, t, node))

    def items(self):
        T = self.types
        for ext in self.ast.ext:
            k = type(ext).__name__
            if k == "Typedef": T.typedef(ext)
            elif k == "Decl":
                t = T.of(ext.type)
                if ext.name:
                    self.declare(ext, t)
            elif k == "FuncDef":
                T.of(ext.decl.type.type)
                self.pending = []
                f = Func(self, ext)
                prior = self.globals.get(f.name)
                self.globals[f.name] = f.type
                self.history.append((f.name, f.type, ext, False))
                f.prior = prior
                yield ("func", f)
                self.cur = None
            for p in self.pending: yield p
            self.pending = []

    # -- expression types -------------------------------------------------------------------------------------
    def lookup(self, name):
        if self.cur is not None and name in self.cur.locals: return self.cur.locals[name]
        return self.globals.get(name)

    def typeof(self, e):
        """best-effort canonical type of an expression (arrays and functions not decayed); None when unknown"""
        T, k = self.types, type(e).__name__
        if k == "ID":
            t = self.lookup(e.name)
            return S32 if t is None and e.name in T.enums else t
        if k == "Constant":
            if e.type == "string": return ("arr", CHAR, None)
            if e.type in ("float", "double", "long double"): return ("fp", 4 if e.value[-1] in "fF" else 8)
            if e.type == "char": return S32
            v, text = T.const(e), e.value.lower()
            # C89: a hex or octal literal that does not fit int is unsigned; so is anything with a u suffix
            uns = "u" in text or (v is not None and v > 0x7FFFFFFF and text.startswith("0"))
            return ("int", 8 if "ll" in text else 4, not uns)
        if k == "Cast": return T.of(e.to_type)
        if k == "UnaryOp":
            if e.op == "sizeof": return U32
            if e.op == "!": return S32
            t = self.typeof(e.expr)
            if e.op == "&": return ("ptr", t) if t else None
            if e.op == "*":
                if t and t[0] in ("ptr", "arr"): return t[1]
                return t if t and t[0] == "fn" else None
            if t and t[0] == "int" and t[1] < 4 and e.op in ("-", "~", "+"): return S32
            return t
        if k == "BinaryOp":
            if e.op in ("<", ">", "<=", ">=", "==", "!=", "&&", "||"): return S32
            a, b = self.typeof(e.left), self.typeof(e.right)
            if a is None or b is None: return a or b
            pa, pb = a[0] in ("ptr", "arr"), b[0] in ("ptr", "arr")
            if e.op in ("+", "-") and (pa or pb):
                if pa and pb: return S32
                p = a if pa else b
                return ("ptr", p[1])
            if e.op in ("<<", ">>"): return S32 if a[0] == "int" and a[1] < 4 else a
            for want in (("fp", 8), ("fp", 4)):
                if a == want or b == want: return want
            if a[0] == "int" and b[0] == "int":
                size = max(4, a[1], b[1])
                signed = not any(t[1] == size and not t[2] for t in (a, b))
                return ("int", size, signed)
            return a
        if k == "ArrayRef":
            t = self.typeof(e.name)
            if t and t[0] in ("ptr", "arr"): return t[1]
            t = self.typeof(e.subscript)
            return t[1] if t and t[0] in ("ptr", "arr") else None
        if k == "StructRef":
            t = self.typeof(e.name)
            if t and e.type == "->": t = t[1] if t[0] in ("ptr", "arr") else None
            f = T.field(t, e.field.name) if t else None
            return f[1] if f else None
        if k == "FuncCall":
            t = self.typeof(e.name)
            if t and t[0] == "ptr": t = t[1]
            if t and t[0] == "fn": return t[1]
            return S32 if t is None and type(e.name).__name__ == "ID" else None
        if k == "Assignment": return self.typeof(e.lvalue)
        if k == "TernaryOp": return self.typeof(e.iftrue) or self.typeof(e.iffalse)
        if k == "ExprList": return self.typeof(e.exprs[-1]) if e.exprs else None
        return None


def load(path, root=HH, text=None):
    """(Unit, None) or (None, error)"""
    ast, err = parse(path, root, text)
    return (Unit(path, ast, root), None) if ast is not None else (None, err)


if __name__ == "__main__":
    from multiprocessing import Pool
    paths = sys.argv[1:] or units()
    def one(p):
        return p, parse(p)[1]
    bad = 0
    with Pool(4) as pool:
        for p, err in pool.imap_unordered(one, paths):
            if err: bad += 1; print(os.path.relpath(p, HH), err)
    print("%d units, %d failed to parse" % (len(paths), bad))
