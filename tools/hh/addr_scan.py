"""addr_scan.py: where the C source encodes absolute addresses or memory layout (shiftability audit, 12-07).

    addr_scan.py [--json build/addr_scan.json] [--examples N] [--root CHECKOUT] [UNIT.c ...]

A matching build only has to put every byte where the ROM has it, so the source can say "the word at 0x801E1BE0"
in many ways that stop being true as soon as anything moves. This counts them, by kind and by file:

  int_pointer        an integer literal in the RDRAM range (0x80000000-0x807FFFFF) in a function body
                       .cast    written as a pointer:  (T *)0x80123456
                       .label   equal to the address of a label the source references
                       .segment inside the unit's own (or an always-loaded) segment, not at a label
                       .other   in RDRAM but in no segment (flag words such as 0x80000500 land here)
  data_pointer       the same for literal words of file-scope initializers (src/data/ and C-owned tables): a pointer
                     the disassembler did not symbolize, so it would not follow its target
                       .func / .data    equal to a function / data label
                       .overlay  word-aligned, inside the RAM slot several overlays share (which one is not known)
                       .segment  word-aligned, inside one segment, not at a label
                       .lowword / .unaligned   flag words (below 0x80001000, or a multiple of 0x10000) and odd
                                               values: almost never pointers
  cross_label        an access through symbol S at a constant offset that reaches or passes the next label after S
                     (D_80100000[8] when D_80100010 is its own symbol; ((struct G *)&D_X)->far_field): two names
                     for one object, or one name for two
                       .beyond  starts at or past the next label     .straddle  starts before it, ends past it
                       .end     the address of the next label itself, not dereferenced (an end pointer)
  multi_name_object  one line per symbol S with such accesses: how far past S the code reaches through S, and how many
                     other labels (names other code uses directly) lie inside that reach
  negative_offset    an access or address below S (D_X[-1], (u8 *)&D_X - 4)
  far_offset         an access or address 0x8000 or more bytes above S: with negative_offset, the sign of a symbol
                     used as a base for something else (`(T *)(D_801CBBF0 - 0x10000)` to mean D_801BBBF0)
  invented_symbol    an address-named symbol the C references that the disassembly (asm/) never defines or mentions
                       .prefix    the address has a label under another prefix (D_800058DC for func_800058DC,
                                  B_801BBBF0 for D_801BBBF0): a second name for one symbol, with its own type
                       .no_label  nothing is at that address in the ROM's own references
  declared_overlap   S is declared with a complete type that is larger than the gap to the next label
  symbol_difference  &A - &B of two different symbols (layout arithmetic)
  symbol_bound       a relational comparison against the address of a symbol (p < D_END)
  private_alias      NAME__suffix spellings of an address-named symbol (each one is a linker symbol pinned to the
                     address by build/extern_syms.ld, and a declaration that disagrees with another unit's)
  hardware           KSEG1 literals (0xA0000000-0xB7FFFFFF): fixed by the console, listed for completeness

Labels are the address-named symbols (func_/D_/B_/jtbl_ + 8 hex digits) declared or defined anywhere in src/; an
address is resolved to the unit's own segment first, then to the only other segment that maps it (overlays share RAM).
"""
import collections, json, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cast
from cast import HH

RAM = (0x80000000, 0x80800000)
ALIAS_TEXT = re.compile(r'\b((?:func_|D_|B_|jtbl_)[0-9A-F]{8})(__\w+)\b')


class Scan:
    """per-unit facts; merge() turns the facts of all units into findings"""

    def __init__(self, unit):
        self.u, self.T = unit, unit.types
        self.labels = {}            # base name -> 'func' | 'data'
        self.first = {}             # base name -> first line
        self.declared = {}          # base name -> (size, line)
        self.access = []            # (base name, start, end, deref, line)
        self.ints = []              # (value, cast?, line, function)
        self.words = []             # (value, line, object)
        self.diffs, self.bounds, self.hw = [], [], []

    # -- address expressions -----------------------------------------------------------------------------------
    def is_global(self, name):
        cur = self.u.cur
        return cast.addr(name) is not None and not (cur is not None and name in cur.locals)

    def addr(self, e):
        """(symbol, byte offset, pointee type | None for an integer-typed address) when `e` is a constant address"""
        T, k = self.T, type(e).__name__
        if k == "ID":
            if not self.is_global(e.name): return None
            t = self.u.lookup(e.name)
            if t and t[0] == "arr": return (e.name, 0, t[1])
            if t and t[0] == "fn": return (e.name, 0, t)
            return None
        if k == "UnaryOp" and e.op == "&":
            return self.lval(e.expr)
        if k == "Cast":
            a = self.addr(e.expr)
            if a is None: return None
            t = T.of(e.to_type)
            if t[0] == "ptr": return (a[0], a[1], t[1])
            if t[0] == "int" and t[1] == 4: return (a[0], a[1], None)
            return None
        if k == "BinaryOp" and e.op in ("+", "-"):
            a, c = self.addr(e.left), T.const(e.right)
            if a is None and e.op == "+": a, c = self.addr(e.right), T.const(e.left)
            if a is None or c is None: return None
            scale = 1 if a[2] is None or a[2] == cast.VOID else T.sizeof(a[2])
            if scale is None: return None
            return (a[0], a[1] + (c if e.op == "+" else -c) * scale, a[2])
        if k in ("StructRef", "ArrayRef"):                           # an array member used as a pointer
            lv = self.lval(e)
            if lv and lv[2] and lv[2][0] == "arr": return (lv[0], lv[1], lv[2][1])
        return None

    def lval(self, e):
        """(symbol, byte offset, type) of an lvalue at a constant place inside or around a symbol"""
        T, k = self.T, type(e).__name__
        if k == "ID":
            if not self.is_global(e.name): return None
            t = self.u.lookup(e.name)
            return (e.name, 0, t) if t and t[0] != "fn" else None
        if k == "UnaryOp" and e.op == "*":
            a = self.addr(e.expr)
            return a if a and a[2] is not None and a[2][0] != "fn" else None
        if k == "ArrayRef":
            c = T.const(e.subscript)
            if c is None: return None
            a = self.addr(e.name)
            if a is None or a[2] is None: return None
            size = T.sizeof(a[2])
            return None if size is None else (a[0], a[1] + c * size, a[2])
        if k == "StructRef":
            a = self.lval(e.name) if e.type == "." else self.addr(e.name)
            if a is None or a[2] is None: return None
            f = T.field(a[2], e.field.name)
            return (a[0], a[1] + f[0], f[1]) if f else None
        return None

    # -- collection --------------------------------------------------------------------------------------------
    def label(self, name, t, line=0):
        b = cast.base(name)
        if cast.addr(name) is None: return
        self.first.setdefault(b, line)
        self.labels.setdefault(b, "func" if (t and t[0] == "fn") or b.startswith("func_") else "data")

    def decl(self, name, t, node):
        self.label(name, t, node.coord.line)
        if cast.addr(name) is None or t[0] == "fn": return
        size = self.T.sizeof(t)
        if size:
            b = cast.base(name)
            if size > self.declared.get(b, (0, 0))[0]: self.declared[b] = (size, node.coord.line)
        if node.init is not None:
            for n in cast.walk(node.init): self.literal(n, node.coord.line, name, data=True)

    def literal(self, n, line, where, data=False, parent=None):
        if type(n).__name__ != "Constant" or n.type in ("string", "char", "float", "double", "long double"): return
        v = self.T.const(n)
        if v is None: return
        v &= 0xFFFFFFFF
        if 0xA0000000 <= v < 0xB8000000 and not data:
            self.hw.append((v, line, where)); return
        if not (RAM[0] < v < RAM[1]): return
        if data: self.words.append((v, line, where))
        else:
            is_cast = False
            if parent is not None and type(parent).__name__ == "Cast":
                is_cast = self.T.of(parent.to_type)[0] == "ptr"
            self.ints.append((v, is_cast, line, where))

    def func(self, f):
        self.label(f.name, f.type, f.line)
        T = self.T
        for name, node in f.local_decls.items():                    # static tables defined inside functions
            if node.init is not None and ("static" in node.storage):
                for n in cast.walk(node.init): self.literal(n, node.coord.line, f.name, data=True)
        stack = [(f.node.body, None)]
        while stack:
            n, parent = stack.pop()
            k = type(n).__name__
            stack.extend((c, n) for c in reversed(cast.children(n)))
            line = n.coord.line if n.coord else f.line
            if k == "Constant":
                self.literal(n, line, f.name, parent=parent); continue
            if k == "BinaryOp" and n.op == "-":
                a, b = self.addr(n.left), self.addr(n.right)
                if a and b and cast.base(a[0]) != cast.base(b[0]):
                    self.diffs.append((cast.base(a[0]), cast.base(b[0]), line, f.name))
            if k == "BinaryOp" and n.op in ("<", ">", "<=", ">="):
                for side in (n.left, n.right):
                    a = self.addr(side)
                    if a: self.bounds.append((cast.base(a[0]), line, f.name)); break
            if k in ("UnaryOp", "ArrayRef", "StructRef"):
                lv = self.lval(n) if not (k == "UnaryOp" and n.op != "*") else None
                if lv and parent is not None and type(parent).__name__ == "UnaryOp" and parent.op == "&":
                    continue                                        # &S[n], &S->m: an address, reported by the parent
                if lv:
                    size = T.sizeof(lv[2]) if lv[2] else None
                    self.access.append((cast.base(lv[0]), lv[1], lv[1] + (size or 1), True, line))
                    continue
            if k in ("UnaryOp", "BinaryOp", "Cast"):
                if parent is not None and type(parent).__name__ in ("ArrayRef", "StructRef"): continue
                if parent is not None and type(parent).__name__ == "UnaryOp" and parent.op == "*": continue
                a = self.addr(n)
                if a and a[1] != 0:
                    pk = type(parent).__name__ if parent is not None else ""
                    if pk in ("BinaryOp", "Cast") and self.addr(parent): continue     # the outer expression reports
                    self.access.append((cast.base(a[0]), a[1], a[1], False, line))

    def run(self):
        for item in self.u.items():
            if item[0] == "decl": self.decl(item[1], item[2], item[3])
            else: self.func(item[1])
        return self

    def facts(self, text):
        aliases = sorted({b + s for b, s in ALIAS_TEXT.findall(text)})
        return dict(unit=self.u.rel, seg=self.u.seg, labels=self.labels, first=self.first, declared=self.declared, access=self.access,
                    ints=self.ints, words=self.words, diffs=self.diffs, bounds=self.bounds, hw=self.hw, aliases=aliases,
                    broken=cast.broken_continuations(text))


def scan_unit(path, root=HH, text=None):
    if text is None: text = open(path, encoding="utf-8", errors="replace").read()
    unit, err = cast.load(path, root, text)
    if unit is None: return dict(unit=os.path.relpath(path, root), error=err)
    return Scan(unit).run().facts(text)


NAME = re.compile(r'\b((?:func_|D_|B_|jtbl_)[0-9A-F]{8})\b')


def asm_names(root=HH):
    """address-named symbols in the disassembly, or None when asm/ has not been generated (make setup)"""
    import glob
    paths = glob.glob(os.path.join(root, "asm", "**", "*.s"), recursive=True)
    if not paths: return None
    names = set()
    for p in paths: names |= set(NAME.findall(open(p, errors="replace").read()))
    return names


def merge(facts, root=HH, asm=None):
    """findings: list of dicts {kind, unit, line, symbol, detail}; asm: asm_names() for invented_symbol"""
    own = lambda address, seg: cast.owner(address, seg, root)
    labels = collections.defaultdict(dict)                          # owner segment -> {address: kind}
    for f in facts:
        for name, kind in f.get("labels", {}).items():
            a = cast.addr(name); o = own(a, f["seg"])
            if o is None: continue
            if labels[o].get(a) != "func": labels[o][a] = kind
    order = {o: sorted(a for a, k in d.items() if k == "data") for o, d in labels.items()}
    everything = {o: sorted(d) for o, d in labels.items()}

    def gap(o, a):
        """bytes from a data label to the next label of its segment (data or function)"""
        import bisect
        seq = everything.get(o, [])
        i = bisect.bisect_right(seq, a)
        return seq[i] - a if i < len(seq) else None

    out = []
    add = lambda kind, f, line, symbol, detail: out.append(dict(kind=kind, unit=f["unit"], line=line, symbol=symbol, detail=detail))
    reach = {}                                                      # (owner, address) -> [max end, accesses, units, f, line, name]
    for f in facts:
        if "error" in f:
            out.append(dict(kind="parse_error", unit=f["unit"], line=0, symbol="", detail=f["error"])); continue
        seg = f["seg"]
        for v, is_cast, line, where in f["ints"]:
            o = own(v, seg)
            if is_cast: sub = "cast"
            elif o and o != "?" and v in labels[o]: sub = "label"
            elif o: sub = "segment"
            else: sub = "other"
            add("int_pointer." + sub, f, line, "0x%08X" % v, where)
        for v, line, where in f["words"]:
            o = own(v, seg)
            if o is None: continue
            kind = labels[o].get(v) if o != "?" else None
            if kind is None:
                kind = "lowword" if v < 0x80001000 or not v & 0xFFFF else "unaligned" if v % 4 else "overlay" if o == "?" else "segment"
            add("data_pointer." + kind, f, line, "0x%08X" % v, where)
        for v, line, where in f["hw"]:
            add("hardware", f, line, "0x%08X" % v, where)
        seen = set()
        for name, start, end, deref, line in f["access"]:
            a = cast.addr(name); o = own(a, seg)
            g = gap(o, a) if o else None
            if start < 0 or (start >= 0x8000 and (g is None or start >= g)):
                key = ("far", name, start)
                if key not in seen:
                    seen.add(key)
                    t = a + start; to = own(t, seg)
                    at = " = %s_%08X" % ("func" if labels[to][t] == "func" else "D", t) if to and to != "?" and t in labels[to] else ""
                    add("negative_offset" if start < 0 else "far_offset", f, line, name,
                        "%s%s%#x%s" % (name, "-" if start < 0 else "+", abs(start), at))
                continue
            if g is None: continue
            if not deref and start == g: sub = "end"
            elif start >= g: sub = "beyond"
            elif end > g and deref: sub = "straddle"
            else: continue
            if sub != "end" and o != "?":
                r = reach.setdefault((o, a), [0, 0, set(), f, line, name])
                r[0] = max(r[0], end); r[1] += 1; r[2].add(f["unit"])
            key = (sub, name, start)
            if key in seen: continue
            seen.add(key)
            add("cross_label." + sub, f, line, name, "%s+%#x%s reaches %s_%08X (gap %#x)" % (
                name, start, "..+%#x" % end if deref else "", "label", a + g, g))
        for name, (size, line) in f["declared"].items():
            a = cast.addr(name); o = own(a, seg)
            g = gap(o, a) if o else None
            if g is not None and size > g:
                add("declared_overlap", f, line, name, "declared %#x bytes, next label after %#x" % (size, g))
        for a, b, line, where in f["diffs"]:
            add("symbol_difference", f, line, a, "%s - %s in %s" % (a, b, where))
        for a, line, where in f["bounds"]:
            add("symbol_bound", f, line, a, where)
        if asm is not None:
            addrs = {n[-8:] for n in asm}
            for name in f["labels"]:
                if name in asm: continue
                sub = "prefix" if name[-8:] in addrs else "no_label"
                add("invented_symbol." + sub, f, f["first"].get(name, 0), name,
                    "the disassembly %s" % ("names this address differently" if sub == "prefix" else "has no label here"))
        for name in f["aliases"]:
            add("private_alias", f, 0, cast.base(name), name)
        for line in f["broken"]:
            add("broken_macro_continuation", f, line, "", "a `#define ... \\` line is followed by another directive")
    import bisect
    for (o, a), (end, n, units, f, line, name) in sorted(reach.items()):
        seq = everything.get(o, [])
        inside = bisect.bisect_left(seq, a + end) - bisect.bisect_right(seq, a)
        add("multi_name_object", f, line, name, "%s reaches %#x bytes: %d other labels inside, %d accesses past the first label in %d units"
            % (name, end, inside, n, len(units)))
    return out


def linker_symbols(root=HH):
    """symbols the link script defines instead of an object: {file:kind: count} for the ones pinned to a number,
    {file:kind=symbol: count} for the ones defined as another symbol (they follow it)"""
    c = collections.Counter()
    for p, tag in (("build/extern_syms.ld", "extern_syms"), ("undefined_syms_auto.txt", "undefined_syms"),
                   ("undefined_funcs_auto.txt", "undefined_funcs")):
        p = os.path.join(root, p)
        if not os.path.exists(p): continue
        for line in open(p):
            m = re.match(r'\s*([.\w]+)\s*=\s*(0x)?', line)
            if not m: continue
            n = m.group(1)
            kind = "alias" if ALIAS_TEXT.match(n) else "local_label" if n.startswith(".L") else n.split("_")[0] + "_"
            c["%s:%s%s" % (tag, kind, "" if m.group(2) else "=symbol")] += 1
    return dict(c)


def summary(findings, examples=3):
    lines = []
    kinds = collections.Counter(f["kind"] for f in findings)
    for kind, n in sorted(kinds.items()):
        mine = [f for f in findings if f["kind"] == kind]
        files = collections.Counter(f["unit"] for f in mine)
        syms = len({f["symbol"] for f in mine})
        lines.append("%-28s %6d   in %3d units, %5d distinct symbols/values; top: %s" % (
            kind, n, len(files), syms, ", ".join("%s (%d)" % kv for kv in files.most_common(3))))
        for f in mine[:examples]:
            lines.append("      %s:%s  %s  %s" % (f["unit"], f["line"], f["symbol"], f["detail"]))
    return "\n".join(lines)


def _scan(args):
    return scan_unit(*args)


def main(argv):
    out, examples, paths, root = None, 3, [], HH
    it = iter(argv)
    for a in it:
        if a == "--json": out = next(it)
        elif a == "--examples": examples = int(next(it))
        elif a == "--root": root = os.path.abspath(next(it))          # another checkout (src/, include/, the yaml; asm/ if any)
        else: paths.append(a)
    paths = paths or cast.units(root)
    from multiprocessing import Pool
    with Pool(int(os.environ.get("JOBS", "4"))) as pool:
        facts = pool.map(_scan, [(p, root) for p in paths], chunksize=4)
    findings = merge(facts, root, asm=asm_names(root))
    print(summary(findings, examples))
    link = linker_symbols(root)
    if link:
        print("link-script symbols (=symbol: follows another symbol; else pinned to an address): "
              + ", ".join("%s %d" % kv for kv in sorted(link.items())))
    if out:
        json.dump(dict(findings=findings, linker=link, counts=collections.Counter(f["kind"] for f in findings)),
                  open(out, "w"), indent=0)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
