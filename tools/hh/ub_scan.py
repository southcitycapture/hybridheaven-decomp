"""ub_scan.py: C that IDO happens to compile to the ROM's bytes but that does not mean anything reliable (12-07).

    ub_scan.py [--json build/ub_scan.json] [--examples N] [--log build/make.log] [--root CHECKOUT] [UNIT.c ...]

  missing_return       a non-void function that can end without returning a value
                         .none        no `return expr;` at all        .falls_off  some path reaches the end / `return;`
                         each with _used when some caller in src/ uses the result ($v0 is whatever was left there),
                         _unused when no caller does
  void_returns_value   `return expr;` in a void function
  uninit_local         a scalar local (address never taken) that is read
                         .never_assigned   and never written anywhere in the function
                         .before_write     first touched, in execution order of straight-line code, by a read
                         .before_write_loop  the same, with the read inside a loop (a later write may reach it)
  param_walk           &param used with an offset or index: walking the caller's argument area (a member of a
                       struct parameter, inside the struct, is not a walk)
  local_oob            a constant index or offset past the end of a local object ((&sp10)[3], sp10[8] of s32[4])
  global_oob           a constant index past the declared dimension of an array (extern s32 D_X[4]; D_X[6])
  shift_width          a shift by a constant >= the operand width, or negative
  div_zero             division or modulo by a constant zero
  cast_lvalue          assignment to, or ++/-- of, a cast expression (IDO warning 665, "Modified an rvalue")
  comma_assign         a comma expression that assigns a variable and then yields it, `(x = e, ..., x)`, with anything
                       in between: rule_check's hard comma-assign rule in the forms its pattern does not reach
  kr_definition        old-style function definitions (count only; their callers are unchecked)
  compiler_warning.N   with --log: IDO cfe warnings in a build log, by number

Signed-overflow reliance is not measured: nothing in the source marks it, and IDO at -O2 does not exploit it.
"""
import collections, json, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cast, addr_scan
from cast import HH

SCALAR = ("int", "fp", "ptr")


def name_of(n):
    return type(n).__name__


def has_break(node, top=True):
    """a `break` that leaves `node` (a loop or switch body)"""
    for c in cast.children(node):
        k = name_of(c)
        if k == "Break": return True
        if k in ("While", "DoWhile", "For", "Switch"): continue
        if has_break(c, False): return True
    return False


def const_true(T, e):
    if e is None: return True
    v = T.const(e)
    return v is not None and v != 0


def terminates(T, s):
    """control cannot flow past statement `s`"""
    k = name_of(s) if s is not None else ""
    if k in ("Return", "Goto", "Continue", "Break"): return True
    if k == "Compound": return block_terminates(T, s.block_items or [])
    if k == "If": return s.iffalse is not None and terminates(T, s.iftrue) and terminates(T, s.iffalse)
    if k == "Label": return terminates(T, s.stmt)
    if k in ("While", "For"): return const_true(T, s.cond) and not has_break(s.stmt)
    if k == "DoWhile": return (const_true(T, s.cond) and not has_break(s.stmt))
    if k == "Switch":
        body = s.stmt
        items = body.block_items or [] if name_of(body) == "Compound" else [body]
        if not any(name_of(i) == "Default" for i in items) or has_break(body): return False
        last = items[-1]
        return block_terminates(T, last.stmts or []) if name_of(last) in ("Case", "Default") else terminates(T, last)
    if k in ("Case", "Default"): return block_terminates(T, s.stmts or [])
    return False


def block_terminates(T, items):
    dead = False
    for s in items:
        if name_of(s) in ("Label", "Case", "Default"): dead = False
        if not dead and terminates(T, s): dead = True
    return dead


def leaves_function(T, s):
    """like terminates, but only by leaving the function or looping forever (break/continue/goto do not count)"""
    k = name_of(s) if s is not None else ""
    if k == "Return": return True
    if k == "Compound":
        dead = False
        for i in s.block_items or []:
            if name_of(i) in ("Label", "Case", "Default"): dead = False
            if not dead and leaves_function(T, i): dead = True
        return dead
    if k == "If": return s.iffalse is not None and leaves_function(T, s.iftrue) and leaves_function(T, s.iffalse)
    if k == "Label": return leaves_function(T, s.stmt)
    if k in ("While", "For", "DoWhile"): return const_true(T, s.cond) and not has_break(s.stmt) and not has_goto(s)
    if k == "Switch":
        body = s.stmt
        items = (body.block_items or []) if name_of(body) == "Compound" else [body]
        if not any(name_of(i) == "Default" for i in items) or has_break(body): return False
        last = items[-1]
        tail = last.stmts or [] if name_of(last) in ("Case", "Default") else [last]
        dead = False
        for i in tail:
            if not dead and leaves_function(T, i): dead = True
        return dead
    if k in ("Case", "Default"):
        dead = False
        for i in s.stmts or []:
            if not dead and leaves_function(T, i): dead = True
        return dead
    return False


def has_goto(node):
    return any(name_of(n) == "Goto" for n in cast.walk(node))


class LocalAddr(addr_scan.Scan):
    """addr_scan's constant-address algebra over the locals of one function instead of global symbols"""

    def is_global(self, name):
        cur = self.u.cur
        return cur is not None and name in cur.locals


class Scan:
    def __init__(self, unit):
        self.u, self.T = unit, unit.types
        self.out, self.funcs, self.calls = [], [], []
        self.la = LocalAddr(unit)

    def add(self, kind, line, symbol, detail):
        self.out.append(dict(kind=kind, unit=self.u.rel, line=line, symbol=symbol, detail=detail))

    # -- returns -----------------------------------------------------------------------------------------------
    def returns(self, f):
        T = self.T
        rets = [n for n in cast.walk(f.node.body) if name_of(n) == "Return"]
        valued = [r for r in rets if r.expr is not None]
        void = f.type[1] == cast.VOID
        if void:
            for r in valued: self.add("void_returns_value", r.coord.line, f.name, "")
            return
        bare = [r for r in rets if r.expr is None]
        # the end is reached only if the last top-level statement can complete: a body that ends in `goto loop;`
        # (or any statement that cannot complete, block_terminates) never falls off (12-07: func_80130310,
        # func_8014B670 and func_803698D0 loop with goto and return from inside the loop)
        falls = not leaves_function(T, f.node.body) and not block_terminates(T, f.node.body.block_items or [])
        if not valued: self.funcs.append((f.name, "none", f.line, cast.show(f.type)))
        elif falls or bare:
            self.funcs.append((f.name, "falls_off", bare[0].coord.line if bare else f.line, cast.show(f.type)))

    # -- uninitialized locals ----------------------------------------------------------------------------------
    def uninit(self, f):
        T = self.T
        params = {n for n, _ in f.params}
        cand = {n for n, d in f.local_decls.items() if n not in params and d.init is None
                and not d.storage and f.locals[n][0] in SCALAR}
        if not cand: return
        events = collections.defaultdict(list)                     # name -> [(kind, line, in_loop)]
        taken = set()

        def expr(e, loop, write=None):
            """visit in evaluation order; write = 'w' when e is the target of '=', 'rw' for op-assign and ++/--"""
            if e is None: return
            k = name_of(e)
            if k == "ID":
                if e.name in cand: events[e.name].append((write or "r", e.coord.line, loop))
                return
            if k == "Assignment":
                expr(e.rvalue, loop)
                expr(e.lvalue, loop, "w" if e.op == "=" else "rw") if name_of(e.lvalue) == "ID" else expr(e.lvalue, loop)
                return
            if k == "UnaryOp":
                if e.op == "&" and name_of(e.expr) == "ID":
                    taken.add(e.expr.name); return
                if e.op in ("++", "--", "p++", "p--") and name_of(e.expr) == "ID":
                    expr(e.expr, loop, "rw"); return
                if e.op == "sizeof": return
                expr(e.expr, loop); return
            if k == "StructRef":
                expr(e.name, loop); return
            if k in ("Typename", "Decl"):
                if k == "Decl" and e.init is not None:
                    expr(e.init, loop)
                    if e.name in cand: events[e.name].append(("w", e.coord.line, loop))
                return
            for c in cast.children(e): expr(c, loop)

        def stmt(s, loop):
            if s is None: return
            k = name_of(s)
            if k == "Compound":
                for i in s.block_items or []: stmt(i, loop)
            elif k == "If":
                expr(s.cond, loop); stmt(s.iftrue, loop); stmt(s.iffalse, loop)
            elif k == "While":
                expr(s.cond, True); stmt(s.stmt, True)
            elif k == "DoWhile":
                stmt(s.stmt, True); expr(s.cond, True)
            elif k == "For":
                if s.init is not None:
                    (stmt if name_of(s.init) == "DeclList" else expr)(s.init, loop)
                expr(s.cond, True); stmt(s.stmt, True); expr(s.next, True)
            elif k == "Switch":
                expr(s.cond, loop); stmt(s.stmt, loop)
            elif k in ("Case", "Default"):
                for i in s.stmts or []: stmt(i, loop)
            elif k == "Label":
                stmt(s.stmt, loop)
            elif k == "Return":
                expr(s.expr, loop)
            elif k == "DeclList":
                for d in s.decls: expr(d, loop)
            elif k in ("Goto", "Break", "Continue", "EmptyStatement", "Typedef", "Pragma"):
                pass
            else:
                expr(s, loop)

        stmt(f.node.body, False)
        # a backward goto makes textual order meaningless: every read is then "in a loop"
        labels = {n.name: n.coord.line for n in cast.walk(f.node.body) if name_of(n) == "Label"}
        back = any(name_of(n) == "Goto" and labels.get(n.name, 1 << 30) <= n.coord.line for n in cast.walk(f.node.body))
        for name in sorted(cand - taken):
            ev = events.get(name)
            if not ev: continue
            kinds = {e[0] for e in ev}
            if "w" not in kinds:
                self.add("uninit_local.never_assigned", ev[0][1], f.name, "%s %s" % (cast.show(f.locals[name]), name))
            elif ev[0][0] in ("r", "rw"):
                self.add("uninit_local.before_write" + ("_loop" if ev[0][2] or back else ""), ev[0][1], f.name,
                         "%s %s" % (cast.show(f.locals[name]), name))

    # -- expressions -------------------------------------------------------------------------------------------
    def exprs(self, f):
        T, la = self.T, self.la
        params = {n for n, _ in f.params}
        seen = set()
        stack = [(f.node.body, None)]
        while stack:
            n, parent = stack.pop()
            stack.extend((c, n) for c in reversed(cast.children(n)))
            k = name_of(n)
            line = n.coord.line if n.coord else f.line
            if k == "FuncCall" and name_of(n.name) == "ID":
                pk = name_of(parent)
                used = not (pk == "Compound" or (pk == "Cast" and T.of(parent.to_type) == cast.VOID)
                            or pk in ("If", "While", "DoWhile", "Label", "Case", "Default") and n is not getattr(parent, "cond", None)
                            or pk == "For" and n is not parent.cond
                            or pk == "ExprList" and parent.exprs[-1] is not n)
                if used: self.calls.append(n.name.name)
            elif k == "BinaryOp" and n.op in ("<<", ">>"):
                c = T.const(n.right); t = self.u.typeof(n.left)
                if c is not None and T.const(n.left) is None:
                    width = 64 if t and t[0] == "int" and t[1] == 8 else 32
                    if c < 0 or c >= width: self.add("shift_width", line, f.name, "shift by %d of a %d-bit value" % (c, width))
            elif k == "BinaryOp" and n.op in ("/", "%"):
                if T.const(n.right) == 0 and name_of(n.right) != "Constant" or (name_of(n.right) == "Constant" and n.right.type != "double" and n.right.type != "float" and T.const(n.right) == 0):
                    self.add("div_zero", line, f.name, "")
            elif k == "Assignment" and name_of(n.lvalue) == "Cast":
                self.add("cast_lvalue", line, f.name, "")
            elif k == "UnaryOp" and n.op in ("++", "--", "p++", "p--") and name_of(n.expr) == "Cast":
                self.add("cast_lvalue", line, f.name, n.op)
            elif k == "ExprList" and len(n.exprs) >= 2 and name_of(n.exprs[-1]) == "ID" and not (
                    name_of(parent) == "FuncCall" and parent.args is n) and name_of(parent) != "For":
                last = n.exprs[-1].name
                if any(name_of(e) == "Assignment" and name_of(e.lvalue) == "ID" and e.lvalue.name == last for e in n.exprs[:-1]):
                    self.add("comma_assign", line, f.name, "(%s = ..., %s%s)" % (last, "..., " if len(n.exprs) > 2 else "", last))
            if k == "ArrayRef" and name_of(n.name) == "ID" and n.name.name not in f.locals:
                t = self.u.globals.get(n.name.name); c = T.const(n.subscript)
                if t and t[0] == "arr" and t[2] is not None and c is not None and (c < 0 or c >= t[2]) and t[2] > 0:
                    if not (name_of(parent) == "UnaryOp" and parent.op == "&" and c == t[2]):
                        self.add("global_oob", line, f.name, "%s[%d] of %s" % (n.name.name, c, cast.show(t)))
            if k in ("UnaryOp", "ArrayRef", "StructRef", "BinaryOp", "Cast"):
                pk = name_of(parent)
                lv = la.lval(n) if k in ("ArrayRef", "StructRef") or (k == "UnaryOp" and n.op == "*") else None
                a = None
                if lv is None and k in ("UnaryOp", "BinaryOp", "Cast") and not (k == "UnaryOp" and n.op == "*"):
                    if pk in ("ArrayRef", "StructRef") or (pk == "UnaryOp" and parent.op == "*"): continue
                    if pk in ("BinaryOp", "Cast") and la.addr(parent): continue
                    a = la.addr(n)
                hit = lv or a
                if not hit: continue
                name, off = hit[0], hit[1]
                size = T.sizeof(f.locals[name])
                if name in params:
                    pt = f.locals[name]
                    if pt and pt[0] == "rec" and size and off >= 0 and \
                            off + ((T.sizeof(lv[2]) or 1) if lv and lv[2] else 0) <= size and (lv or off < size):
                        continue                                  # a member of a struct passed by value (12-08)
                    if off != 0 and ("p", name, off) not in seen:
                        seen.add(("p", name, off))
                        self.add("param_walk", line, f.name, "&%s%+#x" % (name, off))
                    continue
                if size is None: continue
                end = off + ((T.sizeof(lv[2]) or 1) if lv and lv[2] else 0)
                if off < 0 or end > size or (a is not None and off > size):
                    if ("l", name, off) in seen: continue
                    seen.add(("l", name, off))
                    self.add("local_oob", line, f.name, "%s is %#x bytes; %s at %+#x..%+#x" % (
                        name, size, "access" if lv else "address", off, end))

    def run(self):
        for item in self.u.items():
            if item[0] != "func": continue
            f = item[1]
            if f.kr: self.add("kr_definition", f.line, f.name, "")
            self.returns(f); self.uninit(f); self.exprs(f)
        return dict(unit=self.u.rel, seg=self.u.seg, findings=self.out, funcs=self.funcs, used=sorted(set(self.calls)))


def scan_unit(path, root=HH, text=None):
    unit, err = cast.load(path, root, text)
    if unit is None: return dict(unit=os.path.relpath(path, root), error=err)
    return Scan(unit).run()


def merge(facts, root=HH):
    import decl_scan
    out, used = [], set()
    for f in facts:
        for name in f.get("used", []):
            key = decl_scan.ident(name, f["seg"], root)
            if key: used.add(key)
    for f in facts:
        if "error" in f:
            out.append(dict(kind="parse_error", unit=f["unit"], line=0, symbol="", detail=f["error"])); continue
        out.extend(f["findings"])
        for name, sub, line, text in f["funcs"]:
            key = decl_scan.ident(name, f["seg"], root)
            out.append(dict(kind="missing_return.%s_%s" % (sub, "used" if key in used else "unused"), unit=f["unit"],
                            line=line, symbol=name, detail=text))
    return out


WARN = re.compile(r'cfe: Warning (\d+): (src/[^ ,:]+)[:,] ?(?:line )?(\d+)?:? ?(.*)')


def warnings(log):
    out = []
    for line in open(log, errors="replace"):
        m = WARN.match(line)
        if m: out.append(dict(kind="compiler_warning." + m.group(1), unit=m.group(2), line=int(m.group(3) or 0),
                              symbol=m.group(1), detail=re.sub(r'^\s*\d+:\s*', '', m.group(4)).strip()[:90]))
    return out


def _scan(args):
    return scan_unit(*args)


def main(argv):
    out, examples, paths, log = None, 3, [], None
    it = iter(argv); root = HH
    for a in it:
        if a == "--json": out = next(it)
        elif a == "--root": root = os.path.abspath(next(it))
        elif a == "--examples": examples = int(next(it))
        elif a == "--log": log = next(it)
        else: paths.append(a)
    from multiprocessing import Pool
    with Pool(int(os.environ.get("JOBS", "4"))) as pool:
        facts = pool.map(_scan, [(p, root) for p in paths or cast.units(root)], chunksize=4)
    findings = merge(facts, root)
    if log: findings += warnings(log)
    print(addr_scan.summary(findings, examples))
    if out:
        json.dump(dict(findings=findings, counts=collections.Counter(f["kind"] for f in findings)), open(out, "w"), indent=0)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
