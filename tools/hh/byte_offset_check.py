"""byte_offset_check.py: is a `(u8 *)p + N` access codegen-neutral? (12-09, Fable soft review)

    byte_offset_check.py [--json OUT.json] [SEG/FUNC ...]      default: every function with a byte-offset soft hit

rule_check's soft `byte-offset` rule lists accesses written as pointer arithmetic on a byte pointer
(`*(s16 *)((u8 *)arg0 + 0x3C)`): typing debt, and also a possible lever (a field access can schedule differently).
This tells the two apart without changing anything: every such access of a function is rewritten as the field of a
throwaway view struct (`((struct V *)arg0)->unk3C`, `&...` where the address itself is the value) and the unit is
compiled with that text. If the function still matches at its address, the byte arithmetic is only a spelling
(NEUTRAL: what is missing is the struct's type); if not, it changes the code (DIFFERS: look at it).
docs/SOFT_REVIEWED.tsv records the neutral ones with the verdict `debt`.
"""
import json, os, re, sys, tempfile
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))

# the same shape rule_check's byte-offset rule reads: the cast, its operand, an optional `)`, `+ N`
ACCESS = re.compile(r'\(\s*(?P<byte>u8|s8|char|unsigned\s+char)\s*\*\s*\)\s*([\w>.-]+)\s*(\)?)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)')
CAST_PTR = re.compile(r'(?:const\s+)?(?:(?:struct|union)\s+)?(?:(?:unsigned|signed)\s+)?[A-Za-z_]\w*\s*\*+')


def _back(t, i):
    while i > 0 and t[i - 1] in ' \t\n': i -= 1
    return i


def _fwd(t, i):
    while i < len(t) and t[i] in ' \t\n': i += 1
    return i


def _open_of(t, close):
    d = 0
    for j in range(close, -1, -1):
        d += (t[j] == ')') - (t[j] == '(')
        if d == 0: return j
    return -1


def views(definition, fn):
    """(new definition, [struct declarations], accesses rewritten, accesses left as they are).
    `*(T *)((u8 *)B + N)` -> `((struct V *)B)->unkN` with a field of type T; `(T *)((u8 *)B + N)` and a bare
    `(u8 *)B + N` -> `&((struct V *)B)->unkN` (field type T, or u8). One view struct per offset and field type."""
    out, structs, done, left, k, names = definition, [], 0, 0, 0, {}
    for m in reversed(list(ACCESS.finditer(definition))):
        base, closed, n = m.group(2), m.group(3), int(m.group(4), 0)
        if re.search(r'-(?!>)', base) or base.endswith(('.', '-')): left += 1; continue
        a, b = m.start(), m.end()
        if closed:                               # `((u8 *)B) + N`: the cast has its own parentheses
            p = _back(out, a)
            if p == 0 or out[p - 1] != '(': left += 1; continue
            a = p - 1
        q = _fwd(out, b)                          # the sum must be the whole value (`+ N * k`, `+ N]` are other things)
        if out[q:q + 1] in ('*', '/', '%', '[', '.') or out[q:].startswith('->'): left += 1; continue
        ftype, kind, ea, eb = ' '.join(m.group('byte').split()), 'addr', a, b      # the byte pointer's own type until a cast says more
        while True:                              # enclosing parentheses, then a pointer cast, then maybe a `*`
            p, q = _back(out, ea), _fwd(out, eb)
            if p > 0 and out[p - 1] == '(' and q < len(out) and out[q] == ')': ea, eb = p - 1, q + 1
            else: break
        if (ea, eb) != (a, b):
            p = _back(out, ea)
            if p > 0 and out[p - 1] == ')':
                o = _open_of(out, p - 1); cast = out[o + 1:p - 1].strip()
                if o >= 0 and CAST_PTR.fullmatch(cast) and cast[:-1].split() != ['void']:      # `(void *)(..)`: no field of type void
                    ftype, a, b = cast[:-1].rstrip(), o, eb
                    s = _back(out, o)
                    if s > 0 and out[s - 1] == '*' and not re.search(r'[\w)\]]\s*\*$', out[:s]): a, kind = s - 1, 'deref'
                    else: kind = 'ptr'
        key = (n, ' '.join(ftype.split()))      # one view per offset and type: every read of a field has one type
        if key not in names:
            k += 1; names[key] = '%s_Off%X_%d' % (fn, n, k)
            structs.append('struct %s { %s%s unk%X; };' % (names[key], 'u8 pad[0x%X]; ' % n if n else '', ftype, n))
        name = names[key]
        expr = '((struct %s *)%s)->unk%X' % (name, base, n)
        out = out[:a] + (expr if kind == 'deref' else '&' + expr) + out[b:]; done += 1
    return out, structs[::-1], done, left


def _span(text, fn, S):
    lines = text.split("\n")
    for i, l in enumerate(lines):
        m = S.DEFN.match(l) or S.KR_DEFN.match(l)
        if m and m.group(1) == fn:
            depth, opened = 0, False
            for j in range(i, len(lines)):
                depth += lines[j].count("{") - lines[j].count("}"); opened = opened or "{" in lines[j]
                if opened and depth <= 0: return i, j + 1
    return None


def check(seg, fn, S):
    """('neutral' | 'differs' | 'unparsed' | 'absent', rewritten, left, note) for one function of the built unit."""
    cf = S.file_of(seg, fn); path = "src/%s/%s.c" % (seg, cf)
    text = open(path).read(); sp = _span(text, fn, S)
    if sp is None: return 'absent', 0, 0, 'no definition in ' + path
    lines = text.split("\n")
    new, structs, done, left = views("\n".join(lines[sp[0]:sp[1]]), fn)
    if not done: return 'unparsed', 0, left, ''
    trial = "\n".join(lines[:sp[0]] + structs + new.split("\n") + lines[sp[1]:])
    with tempfile.TemporaryDirectory() as td:
        obj, err = S.compile_file(trial, td)
        if obj is None: return 'differs', done, left, 'does not compile: ' + ' '.join(l for l in err.splitlines() if 'rror' in l)[:160]
        info = {e[0]: e for e in S.entries(seg, cf)}; e = info[fn]
        ok = S.func_ok(obj, fn, e[2], e[3], e[4], min(x[4] for x in info.values()), S.FILE_RODATA.get((seg, cf)),
                       bss=S.file_bss(seg, cf), data=S.file_data(seg, cf))
    return ('neutral' if ok else 'differs'), done, left, ''


def main():
    os.chdir(HH); sys.path.insert(0, os.path.join(HH, "tools/hh"))
    argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
    import srcbuild as S, rule_check
    sys.argv = argv
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    out = sys.argv[sys.argv.index("--json") + 1] if "--json" in sys.argv else None
    if out in args: args.remove(out)
    if args: todo = [tuple(a.split("/")) for a in args]
    else:
        todo = []
        for (seg, fn), _ in sorted(S.registry().items()):
            cf = S.file_of(seg, fn)
            if not cf: continue
            body = S.fn_body(open("src/%s/%s.c" % (seg, cf)).read(), fn) if os.path.exists("src/%s/%s.c" % (seg, cf)) else None
            if body and ACCESS.search(body): todo.append((seg, fn))
    rows, count = [], {}
    for seg, fn in todo:
        verdict, done, left, note = check(seg, fn, S)
        rows.append(dict(seg=seg, func=fn, verdict=verdict, rewritten=done, left=left, note=note))
        count[verdict] = count.get(verdict, 0) + 1
        if verdict != 'neutral' or left or args: print("%-8s %s %s: %d rewritten, %d left %s" % (verdict.upper(), seg, fn, done, left, note))
    print("byte-offset functions: %d; %s" % (len(rows), ", ".join("%s %d" % kv for kv in sorted(count.items()))))
    if out: json.dump(rows, open(out, "w"), indent=0)


if __name__ == "__main__":
    main()
