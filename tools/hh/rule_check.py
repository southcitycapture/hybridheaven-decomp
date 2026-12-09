"""rule_check.py: source-honesty rules for matched functions (11-19). Inspired by the fakematch table in
lemiur/Game-Decompilation-Skill-For-Claude (decomp-code-rules section F); checks written for this codebase.

Checks each registered function's body as it is built (src/, the ROM-checked text; the registry copy can be stale).
HARD rules are compiler-steering tricks: srcbuild add refuses new snippets with them, and landed ones are a repair
queue. SOFT rules are style debt counted separately ("pending"), not refused.

    rule_check.py [--json build/rule_check.json]     summary per rule; rule_check.hits(text) for one snippet

Reviewed soft hits are recorded in docs/SOFT_REVIEWED.tsv (see read_reviews below): still counted and listed, with
their verdict; --strict also fails on a stale review line.
"""
import json, os, re, sys
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))

TYPE = r'(?:unsigned\s+|signed\s+)?(?:s8|u8|s16|u16|s32|u32|s64|u64|f32|f64|int|char|short|long|float|double|void|bool)'


def strip(text):
    """remove comments, string and char literals (keep lengths roughly, enough for regexes)"""
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    text = re.sub(r'//[^\n]*', ' ', text)
    text = re.sub(r'"(?:\\.|[^"\\\n])*"', '""', text)
    text = re.sub(r"'(?:\\.|[^'\\\n])+'", "'c'", text)
    return text


def body_of(text):
    """the outermost function body (text between the first '{' after a ')' at top level and its match). An old-style
    definition's parameter declarations may stand between them (`f(a, b) s32 a; u8 b; {`): until 12-01 they hid
    every K&R body from the rules (the body came back empty)."""
    m = re.search(r'\)\s*(?:[^{};]*;\s*)*\{', text)
    if not m: return ""
    i = m.end(); d = 1
    while i < len(text) and d:
        d += (text[i] == '{') - (text[i] == '}'); i += 1
    return text[m.end():i - 1]


# a typedef name as a declaration's type (`Vec3f pos;`, `OSMesg msg;`): any identifier that is not a keyword
NOT_TYPE = r'(?:return|goto|case|default|break|continue|else|do|sizeof|typedef|extern|register|volatile|const|static|struct|union|enum|if|while|for|switch|signed|unsigned)'
TYPEDEF = r'(?!%s\b)[A-Za-z_]\w*\b' % NOT_TYPE


def unused_locals(body):
    """locals declared at the top of a block (`T name;`, `T name[N];`) that are never used again, or only written.
    12-03 (Fable audit): T may be a typedef name too; until then `Vec3f pad;` passed every rule."""
    out = []
    # 11-28 (Fable re-baseline): look behind for the delimiter; consuming it skipped every second adjacent declaration
    for m in re.finditer(r'(?:^|(?<=[;{}]))\s*(?:const\s+|static\s+)?(?:struct\s+\w+\s*\**|%s\s*\**|(?P<td>%s)\s*\**)\s*([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*;' % (TYPE, TYPEDEF), body):
        name = m.group(2)
        if name in ('void',): continue
        # a member inside a struct/union body declared in the function is not a local
        depth, j = 0, m.start(2)
        while j > 0:
            j -= 1
            if body[j] == '}': depth += 1
            elif body[j] == '{':
                if depth == 0: break
                depth -= 1
        if j > 0 and re.search(r'\b(?:struct|union)\s*\w*\s*$', body[:j]): continue
        rest = body[m.end():]
        is_ptr = '*' in m.group(0)[:m.start(2) - m.start()]
        uses = []
        for u in re.finditer(r'(?<![\w.>])%s\b(\s*(?:\[[^\]]*\]\s*)*)(\s*[-+*/%%&|^]?=(?!=))?' % re.escape(name), rest):
            pre = rest[:u.start()].rstrip()
            # 12-03 (Fable audit): `*p = x`, `*(T *)p = x`, and `p[i] = x` on a declared pointer store THROUGH the
            # local, which reads it; they were counted as "only assigned" (7 false positives)
            deref = pre.endswith('*') or re.search(r'\*\s*\((?:[^()]|\([^()]*\))*\*\s*\)$', pre)
            through = bool(deref) or (is_ptr and u.group(1).strip() != '')
            uses.append((u.group(1), '' if through else (u.group(2) or '')))
        if not uses: out.append(name + (" (never used)"))
        # a typedef-typed value that is only assigned may be a struct copy, which is code: only its pointers count
        elif m.group('td') and not is_ptr: continue
        elif all(u[1] and u[1].strip() == '=' for u in uses): out.append(name + " (only assigned)")
    return out


# ---------------------------------------------------------------- cast chains (12-01, owner's ruling)
# A chain of directly nested casts that changes nothing (`(u32)(u64)(u32)x`, `(T)((T)x)`) only steers the compiler.
# It is hard whether written out or hidden in a file-level macro (func_8037BFB8's saved match: WORD7(x), seven nested
# `(u32)(unsigned long long)` round trips, passed every rule because the rules saw only the macro's name).
CAST_TYPES = {
    'u8': 'u8', 's8': 's8', 'u16': 'u16', 's16': 's16', 'u32': 'u32', 's32': 's32', 'u64': 'u64', 's64': 's64',
    'f32': 'f32', 'f64': 'f64', 'float': 'f32', 'double': 'f64', 'char': 'u8', 'unsigned char': 'u8',
    'signed char': 's8', 'short': 's16', 'signed short': 's16', 'unsigned short': 'u16', 'int': 's32',
    'signed int': 's32', 'signed': 's32', 'long': 's32', 'signed long': 's32', 'unsigned': 'u32', 'unsigned int': 'u32',
    'unsigned long': 'u32', 'long long': 's64', 'signed long long': 's64', 'unsigned long long': 'u64', 'bool': 's32',
    'uintptr_t': 'u32', 'intptr_t': 's32', 'size_t': 'u32', 'OSTime': 'u64',
}
WIDTH = {'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'u64': 8, 's64': 8}
CAST = re.compile(r'\(\s*((?:const\s+|volatile\s+)*(?:(?:struct|union)\s+\w+|(?:unsigned|signed)\s+(?:long\s+long|long|int|short|char)(?:\s+int)?|long\s+long|unsigned|signed|[A-Za-z_]\w*)\s*(?:\*\s*)*)\)')


def norm_type(t):
    t = ' '.join(re.sub(r'\b(?:const|volatile)\b', ' ', t).replace('*', ' * ').split())
    stars = t.count('*'); base = t.replace('*', '').strip()
    base = CAST_TYPES.get(base, base)
    return base + ' ' + '*' * stars if stars else base


def is_type(t, typedefs):
    base = norm_type(t).split(' ')[0]
    return base in WIDTH or base in ('f32', 'f64', 'void', 'struct', 'union') or t.split()[0] in ('struct', 'union') or base in typedefs


def _match_paren(t, i):
    d = 0
    for j in range(i, len(t)):
        d += (t[j] == '(') - (t[j] == ')')
        if d == 0: return j
    return -1


def _operand_end(t, i):
    """End of the unary/postfix expression starting at i (after spaces), or -1."""
    n = len(t)
    while i < n and t[i] in ' \t\n': i += 1
    while i < n and t[i] in '&*-~!+' and not t.startswith('->', i): i += 1
    while i < n and t[i] in ' \t\n': i += 1
    if i < n and t[i] == '(':
        j = _match_paren(t, i)
        if j < 0: return -1
        i = j + 1
    else:
        m = re.match(r'[A-Za-z_]\w*|0[xX][0-9A-Fa-f]+[uUlL]*|\d+(?:\.\d*)?(?:[eE][-+]?\d+)?[fFuUlL]*', t[i:])
        if not m: return -1
        i += m.end()
    while True:
        k = i
        while k < n and t[k] in ' \t\n': k += 1
        if k < n and t[k] in '([':
            j = _match_paren(t, k) if t[k] == '(' else t.find(']', k)
            if j < 0: return -1
            i = j + 1
        elif t.startswith('->', k) or (k < n and t[k] == '.' and not t[k + 1:k + 2].isdigit()):
            m = re.match(r'(?:->|\.)\s*\w+', t[k:])
            if not m: return i
            i = k + m.end()
        else:
            return i


def _chain(t, i, typedefs):
    """(types outer -> inner, operand text, end) of the cast chain starting at t[i], through grouping parentheses;
    None when no cast starts there."""
    while i < len(t) and t[i] in ' \t\n': i += 1
    m = CAST.match(t, i)
    if m and is_type(m.group(1), typedefs):
        rest = _chain(t, m.end(), typedefs)
        if rest: return [norm_type(m.group(1))] + rest[0], rest[1], rest[2]
        e = _operand_end(t, m.end())
        if e < 0: return None
        op = t[m.end():e].strip()
        # a grouping parenthesis whose whole content is a cast chain: look through it
        if op.startswith('(') and _match_paren(op, 0) == len(op) - 1:
            inner = _chain(op[1:-1], 0, typedefs)
            if inner and not op[1:-1][inner[2]:].strip():
                return [norm_type(m.group(1))] + inner[0], inner[1], e
        return [norm_type(m.group(1))], op, e
    if i < len(t) and t[i] == '(':           # a grouping parenthesis around a whole chain (and nothing after it)
        j = _match_paren(t, i)
        if j > i and _operand_end(t, i) == j + 1:
            inner = _chain(t[i + 1:j], 0, typedefs)
            if inner and not t[i + 1:j][inner[2]:].strip(): return inner[0], inner[1], j + 1
    return None


def _no_op(chain, operand_type=None, same=2):
    """Why this chain of casts (outer -> inner) is a no-op, or None: `same` adjacent casts to one type, or a round
    trip A <- wider integers <- A (`(u32)(u64)(u32)x`; the operand's own declared type counts as the innermost)."""
    types = list(chain) + ([operand_type] if operand_type else [])
    run = 1
    for a, b in zip(types, types[1:]):
        run = run + 1 if a == b else 1
        if run >= same: return 'same type %d times (%s)' % (run, a)
    for i, a in enumerate(types):
        if a not in WIDTH: continue
        for j in range(i + 2, len(types)):
            mid = types[i + 1:j]
            if all(x in WIDTH and WIDTH[x] >= WIDTH[a] for x in mid) and types[j] == a:
                return 'round trip %s' % ' <- '.join(types[i:j + 1])
            if not all(x in WIDTH and WIDTH[x] >= WIDTH[a] for x in mid): break
    return None


def declared_types(text):
    """{name: normalized type} for simple scalar declarations (`T name;`, `T name =`, parameters)."""
    out = {}
    for m in re.finditer(r'(?:^|(?<=[;{}(,]))\s*(?:register\s+|const\s+|static\s+)*((?:unsigned|signed)\s+(?:long\s+long|long|int|short|char)|long\s+long|%s)\s+(\w+)\s*(?=[;,=)\[])' % TYPE, text):
        if m.group(2) not in out: out[m.group(2)] = norm_type(m.group(1))
    return out


def cast_chains(body, decls="", typedefs=(), same=2):
    """[(chain text, why)] for every no-op chain of 2+ nested casts in body (`same`: how many adjacent casts to one
    type make a chain; 3 for macro-expanded text, where a macro casting its own result and its user casting it again,
    as gbi.h's `(u32)(_SHIFTL(..))` does, is ordinary)."""
    types = declared_types(decls + "\n" + body)
    out, i = [], 0
    while True:
        m = CAST.search(body, i)
        if not m: break
        c = _chain(body, m.start(), typedefs)
        if c and len(c[0]) >= 2:
            op = c[1] or ''
            while op.startswith('(') and _match_paren(op, 0) == len(op) - 1: op = op[1:-1].strip()
            why = _no_op(c[0], types.get(op) if re.fullmatch(r'\w+', op or '') else None, same)
            if why:
                out.append((' '.join(body[m.start():c[2]].split())[:80], why))
                i = c[2]; continue
        i = m.end()
    return out


DEFINE = re.compile(r'^[ \t]*#[ \t]*(define|undef)[ \t]+(\w+)(\([^)]*\))?[ \t]*((?:[^\n\\]|\\\n|\\.)*)$', re.M)


def file_macros(text, upto=None):
    """{name: (params or None, body)} for the #defines in force at offset `upto` of a C text (#undef honoured)."""
    out = {}
    for m in DEFINE.finditer(text):
        if upto is not None and m.start() >= upto: break
        if m.group(1) == 'undef': out.pop(m.group(2), None); continue
        params = [p.strip() for p in m.group(3)[1:-1].split(',')] if m.group(3) else None
        if params == ['']: params = []
        out[m.group(2)] = (params, m.group(4).replace('\\\n', ' ').strip())
    return out


def expand(text, macros, limit=64):
    """text with the macros expanded (function-like and object-like; no # / ##), rescanned until nothing changes.
    A macro is not expanded inside its own expansion (C's rule), so `#define x x__y` terminates."""
    if not macros: return text
    word = re.compile(r'\b(%s)\b' % '|'.join(sorted(map(re.escape, macros), key=len, reverse=True)))
    def one(t, hide):
        out, i = [], 0
        while True:
            m = word.search(t, i)
            if not m: out.append(t[i:]); break
            name = m.group(1); params, body = macros[name]
            out.append(t[i:m.start()])
            if name in hide: out.append(name); i = m.end(); continue
            if params is None:
                out.append(' ' + one(body, hide | {name}) + ' '); i = m.end(); continue
            k = m.end()
            while k < len(t) and t[k] in ' \t\n': k += 1
            if k >= len(t) or t[k] != '(':
                out.append(name); i = m.end(); continue
            j = _match_paren(t, k)
            if j < 0: out.append(t[m.start():]); break
            args, d, cur = [], 0, ''
            for ch in t[k + 1:j]:
                if ch == ',' and d == 0: args.append(cur); cur = ''; continue
                d += (ch in '([') - (ch in ')]'); cur += ch
            args.append(cur)
            args = [one(a.strip(), hide) for a in args]
            rep = body
            if params:
                rep = re.sub(r'\b(%s)\b' % '|'.join(map(re.escape, params)),
                             lambda x: '(' + args[params.index(x.group(1))] + ')' if params.index(x.group(1)) < len(args) else x.group(1), body)
            out.append(one(rep, hide | {name}))
            i = j + 1
        return ''.join(out)
    # 12-03 (Fable audit): the rescan must not expand a self-named macro again (`#define f(a) f((void *)(a))`): its
    # first expansion is final by C's rule, and re-expanding it nested the cast once per pass (an invented cast chain)
    selfref = frozenset(n for n, (_, b) in macros.items() if re.search(r'\b%s\b' % re.escape(n), b))
    text, hide = one(text, frozenset()), selfref
    for _ in range(limit):
        new = one(text, hide)
        if new == text: break
        text = new
    return text


# rules that also run on the macro-expanded body: ones honest macros never produce. Not plus-zero / times-one (a gbi.h
# style macro multiplies by a size argument that can be 1), bare-semicolon (`M(x);` after a braced macro), unused-local
# or empty-block (macro-local temporaries, empty statement macros).
THROUGH_MACROS = {"if-0", "empty-if", "empty-else", "volatile-local", "register", "self-assign", "comma-zero",
                  "double-not", "array-of-one", "static-array-of-one", "empty-do-while", "times-zero", "self-cancel", "void-literal"}


# ---------------------------------------------------------------- const-local (12-08, owner's ruling; SOFT)
# A local scalar that only ever holds one numeric constant and is read once: `f32 deg = 0.8888889f;` then
# `(s16)((2048.0f * deg) / 90.0f)`. IDO's front end folds the same expression written with literals, so where the
# original multiplies a pool constant at run time this is the only honest form found (docs/FULL_C.md, rule 12 and
# "The constant-holding locals"); it is also the shape of a steering local. Accepted for now, counted here so every one
# stays on a list. Honest code has it too (`s32 ret = 0; ... return ret;`): that is why it is soft.
# one whole number (the look-arounds keep the regex from splitting a number into several: no backtracking blow-up)
NUM = r'(?<![\w.])(?:0[xX][0-9A-Fa-f]+|\d+\.?\d*(?:[eE][-+]?\d+)?|\.\d+(?:[eE][-+]?\d+)?)[fFuUlL]*(?![\w.])'
CONST_EXPR = r'(?:\s*(?:\(\s*%s\s*\)|[-+*/()]|%s))+\s*' % (TYPE, NUM)


def const_locals(body):
    """names of locals (no pointers, no arrays) whose only value is a numeric constant expression (given at the
    declaration, or by the single assignment that follows a plain declaration), that are never assigned again, never
    have their address taken, and are read exactly once."""
    out = []
    for m in re.finditer(r'(?:^|(?<=[;{}]))\s*(?:const\s+|static\s+)*(?:%s|%s)\s+([A-Za-z_]\w*)\s*(?:=(?!=)(%s))?;' % (TYPE, TYPEDEF, CONST_EXPR), body):
        name, init = m.group(1), m.group(2)
        if init is not None and not re.search(NUM, init): continue
        rest = body[m.end():]
        reads = writes = 0; other = False
        for u in re.finditer(r'(?<![\w.>])%s\b' % re.escape(name), rest):
            pre, post = rest[:u.start()].rstrip(), rest[u.end():].lstrip()
            if pre.endswith('&') and not re.search(r'[\w)\]]\s*&$', pre): other = True; break      # &name
            # 12-09 (Fable soft review): `(s32)&name`, `(s8 *)&name`: the `)` closes a cast, so this `&` takes the
            # address too (func_801D1C44's out-parameter `sp63` was listed as a constant-holding local)
            if re.search(r'\(\s*(?:(?:const\s+)?(?:%s)\s*\**|(?:struct\s+)?[A-Za-z_]\w*\s*\*+)\s*\)\s*&$' % TYPE, pre): other = True; break
            if pre.endswith('++') or pre.endswith('--') or post.startswith('++') or post.startswith('--'): other = True; break
            a = re.match(r'(?:[-+*/%&|^]|<<|>>)?=(?!=)', post)
            if not a: reads += 1; continue
            c = re.match(r'=(?!=)(%s);' % CONST_EXPR, post)
            if init is None and writes == 0 and reads == 0 and c and re.search(NUM, c.group(1)): writes += 1
            else: other = True; break
        if other or reads != 1 or (init is None and writes != 1): continue
        out.append(name)
    return out


def hits(text, whole_body=None, macros=None, decls=""):
    """[(rule, kind, detail)] for one function's source text. `macros` (file_macros: the file-level #defines in force
    at the definition) are expanded and every hard rule runs on the expanded body too, so a trick hidden in a macro
    counts like a written one (THROUGH_MACROS; 12-01: func_801CCA44's saved "match" repeats `#define Z if (0)
    { func_80126944(); }` 22 times; func_8037BFB8's hides seven cast round trips in WORD7). `decls` (the definition's
    header, old-style parameter declarations included) gives operand types to the cast-chain rule and is checked for
    register (hard) and volatile (soft, volatile-param) parameters."""
    b = strip(whole_body if whole_body is not None else body_of(text))
    out = _rules(b)
    def add(rule, kind, detail): out.append((rule, kind, detail))
    if macros:
        eb = strip(expand(b, macros))
        if eb != b:
            # 12-03 (Fable audit): a local the expanded body uses (`#define X(p) ((p)->a)`, `X(q)`) is used
            still = set(unused_locals(eb))
            out = [x for x in out if x[0] != "unused-local" or x[2] in still]
            # 12-08: a read through a macro (`#define O(n) (obj + n)`) is a read: const-local counts on the expanded body
            const = set(const_locals(eb))
            out = [x for x in out if x[0] != "const-local" or x[2] in const]
            out += [("const-local", "soft", n) for n in sorted(const - {x[2] for x in out if x[0] == "const-local"})]
            have = {(r, d) for r, _, d in out}
            expanded = _rules(eb)
            for r, k, d in expanded:
                if k == "hard" and r in THROUGH_MACROS and (r, d) not in have: add(r, k, d + " (through a macro)")
            # 12-09 (Fable soft review): a `do { .. } while (0)` that a file macro supplies is the same block (file040's
            # PLACE wraps each call in one, and the blocks decide which literals get saved registers): listed too
            written = sum(1 for x in out if x[0] == "do-while-0")
            for _ in range(sum(1 for x in expanded if x[0] == "do-while-0") - written):
                add("do-while-0", "soft", "do { ... } while (0) (through a macro)")
    hd = strip(decls)
    # a volatile parameter steers like a volatile local, but 54 registered functions have one: soft until ruled on
    if re.search(r'\bvolatile\b', hd): add("volatile-param", "soft", "volatile parameter")
    if re.search(r'\bregister\b', hd): add("register", "hard", "register parameter")
    seen = set()
    for chain, why in cast_chains(b, hd) + (cast_chains(strip(expand(b, macros)), hd, same=3) if macros else []):
        if why not in seen: seen.add(why); add("cast-chain", "hard", "%s: %s" % (why, chain))
    return out


_FLOAT_BITS = re.compile(r'^\(?\s*(?:\(\s*[su]32\s*\)\s*)?(-?\s*(?:0[xX][0-9A-Fa-f]{8}|[1-9][0-9]{8,9}))[uU]?\s*\)?$')


def round_float_bits(literal):
    """the float an integer literal is the bit pattern of, as text, when it is a round one: at most 6 significant
    digits and an exponent between 2**-15 and 2**23 (0x3DCCCCCD -> '0.1', -0x3E280000 -> '-27'); else None"""
    import struct
    v = int(literal.replace(' ', ''), 0) & 0xFFFFFFFF
    if not 0x70 <= (v >> 23) & 0xFF <= 0x96: return None
    f = struct.unpack('>f', struct.pack('>I', v))[0]
    for n in range(1, 7):
        s = '%.*g' % (n, f)
        if struct.pack('>f', float(s)) == struct.pack('>I', v): return s
    return None


def float_bits_args(b):
    """(callee, literal) for every call argument of a stripped body that is, alone, an integer literal with a round
    float's bit pattern. The callee may be a function-like macro: its arguments end up in a call just the same."""
    out = []
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', b):
        if m.group(1) in ('if', 'while', 'for', 'switch', 'return', 'sizeof'): continue
        i, d, cur, args = m.end(), 1, '', []
        while i < len(b):
            c = b[i]
            if c in '([{': d += 1
            elif c in ')]}': d -= 1
            if d == 0: break
            if c == ',' and d == 1: args.append(cur); cur = ''
            else: cur += c
            i += 1
        args.append(cur)
        for a in args:
            mm = _FLOAT_BITS.match(a.strip())
            if mm and round_float_bits(mm.group(1)): out.append((m.group(1), ' '.join(mm.group(1).split())))
    return out


def _rules(b):
    """The pattern rules on one stripped body."""
    out = []
    def add(rule, kind, detail): out.append((rule, kind, detail))
    for m in re.finditer(r'\bif\s*\((?:[^()]|\([^()]*\))*\)\s*\{\s*\}(?!\s*else)', b): add("empty-if", "hard", m.group(0)[:60])
    for m in re.finditer(r'\belse\s*\{\s*\}', b): add("empty-else", "hard", m.group(0))
    # 11-28: a macro inside a function body is text substitution (same code as writing it out), so it is soft (style);
    # the stack-forcing trick it once hid is the array-of-one rule below
    for m in re.finditer(r'(?m)^[ \t]*#[ \t]*define[ \t]+(\w+)', b): add("macro-in-body", "soft", "#define " + m.group(1))
    # a one-element local array used only as name[0]: forces the value into a stack slot (no one writes this)
    for m in re.finditer(r'(?:^|(?<=[;{}]))\s*(?:struct\s+\w+\s*\**|%s\s*\**)\s*(\w+)\s*\[\s*1\s*\]\s*;' % TYPE, b):
        nm = m.group(1); rest = b[m.end():]
        uses = re.findall(r'(?<![\w.>])%s\b(\s*\[\s*\w*\s*\])?' % re.escape(nm), rest)
        if uses and all(u.replace(' ', '') == '[0]' for u in uses): add("array-of-one", "hard", nm + "[1]")
    # 12-03 (Fable audit): the same with a bigger array (`s32 buf[4];` and only ever buf[0]): a stack slot, not an array
    for m in re.finditer(r'(?:^|(?<=[;{}]))\s*(?:struct\s+\w+\s*\**|%s\s*\**|%s\s*\**)\s*([A-Za-z_]\w*)\s*\[\s*(\w+)\s*\]\s*;' % (TYPE, TYPEDEF), b):
        nm = m.group(1); rest = b[m.end():]
        if m.group(2) in ('1', '0x1'): continue
        uses = re.findall(r'(?<![\w.>])%s\b(\s*\[\s*\w*\s*\])?' % re.escape(nm), rest)
        if uses and all(u.replace(' ', '') == '[0]' for u in uses): add("array-first-only", "hard", "%s[%s]" % (nm, m.group(2)))
    # 12-03 (Fable audit): `(void)expr;` with no call, assignment or ++/-- in it computes nothing anyone sees
    for m in re.finditer(r'(?:^|(?<=[;{}]))\s*\(\s*void\s*\)\s*([^;{}]*);', b):
        e = m.group(1)
        if re.search(r'\w\s*\(|\)\s*\(|\+\+|--|(?<![=!<>])=(?!=)', e): continue
        # `(void)"...";` for a compiled-out debug print is allowed (owner ruling); counted soft
        if re.fullmatch(r'\s*""\s*', e):
            add("void-data", "soft", ' '.join(m.group(0).split())[:60]); continue
        # 12-07 (Opus): a lone number or symbol (`(void)0.02f;`, `(void)jtbl_X;`) is no debug remnant; both landed
        # ones compiled to the same object without it and were removed, so any new one is a trick: hard
        if re.fullmatch(r'\s*(?:[-+]?(?:0[xX][0-9A-Fa-f]+|\d+\.?\d*(?:[eE][-+]?\d+)?)[fFuUlL]*|(?:jtbl|D|func)_[0-9A-Fa-f]{8}\w*)\s*', e):
            add("void-literal", "hard", ' '.join(m.group(0).split())[:60]); continue
        add("void-discard", "hard", ' '.join(m.group(0).split())[:60])
    for m in re.finditer(r'(?:^|[;{}])\s*\{\s*\}', b): add("empty-block", "hard", "{ }")
    lines = b.split('\n')
    for i, l in enumerate(lines):
        if re.match(r'^\s*;\s*$', l):
            prev = next((x for x in reversed(lines[:i]) if x.strip()), "")
            if not re.search(r'^\s*(?:while|for)\s*\(.*\)\s*$', prev): add("bare-semicolon", "hard", "line %d" % (i + 1))
    for m in re.finditer(r'(?<![\w.>\]])(\w+)\s*=\s*\1\s*;', b): add("self-assign", "hard", m.group(0))
    for m in re.finditer(r'(?<![\w.>\]])(\w+)\s*=\s*\(\s*\1\s*=', b): add("self-assign", "hard", m.group(0))
    for m in re.finditer(r'[\w)\]]\s*\+\s*0(?![\w.])', b): add("plus-zero", "hard", m.group(0))
    # 12-04: `(x = e, x)`: a comma expression whose value is the variable just assigned means exactly `(x = e)`;
    # the comma only changes code generation (found landing file026 func_801EA6F0)
    for m in re.finditer(r'(?<![\w\])])\(\s*(\w+)\s*=[^=;,()]*(?:\([^()]*\)[^=;,()]*)*,\s*\1\s*\)', b): add("comma-assign", "hard", m.group(0)[:60])
    # 12-07 (Fable correctness pass): also with middle operands, `(x = a, y = b, x)`; the old pattern allowed one comma
    for m in re.finditer(r'(?<![\w\])])\(\s*(\w+)\s*=(?:[^;()]|\((?:[^;()]|\([^;()]*\))*\))*?,(?:[^;()]|\((?:[^;()]|\([^;()]*\))*\))*?,\s*\1\s*\)', b):
        add("comma-assign", "hard", m.group(0)[:60])
    # 12-01: no-op bit operations (`x & 0` is always 0, `x | 0`, `x ^ 0`, shifts by 0 change nothing): codegen steering
    for m in re.finditer(r'[\w)\]]\s*(?<![&|])([&|^]|<<|>>)\s*0(?![\w.xX])', b):
        if m.group(1) in ('&', '|') and re.search(r'[&|]\s*$', b[:m.start(1)]): continue   # skip && / ||
        add("bitop-zero", "hard", m.group(0))
    for m in re.finditer(r'[\w)\]]\s*\*\s*1(?![\w.])', b): add("times-one", "hard", m.group(0))
    # 12-09 (Fable soft review; SOFT): `x * 1.0f`, `x * 1.0`. cfe folds the multiply away, but not always the
    # conversion it implies (`(u32)n * 1.0` still goes through a double) nor the evaluation order, so it can be an
    # honest remnant (a scale constant of 1.0) or a lever. Soft and listed; hard once the two in file011 are repaired.
    for m in re.finditer(r'[\w)\]]\s*\*\s*1\.0*[fF]?(?![\w.])', b): add("times-one-float", "soft", ' '.join(m.group(0)[1:].split()))
    # 12-09 (Fable soft review; SOFT): `(u32)x >= 0U`, always true: a 1 the compiler computes instead of loading
    # (`one = (u32)state >= 0U`). Soft while file010 func_802039B0 needs it five times; a hard-rule candidate.
    for m in re.finditer(r'>=\s*0[uU]\b(?![.xX])', b): add("unsigned-ge-zero", "soft", ">= 0U")
    # 12-09 (Fable soft review 2; HARD): a float's bit pattern passed as an integer argument, `f(x, y, 0x41840000)`.
    # A float that travels in an integer register (o32: any float argument after a non-float one, and the third and
    # fourth) looks like an int to a decompiler; written that way the call only works against a declaration that
    # lies about the parameter (`s32`, or none). 974 arguments in 414 functions were like this; every callee has an
    # f32 parameter there, and every call matches with the true prototype and the float literal (`16.5f`).
    # 0x40000000 alone is also bit 30, a plausible flag: that one is soft (float-bits-2.0) and reviewed by hand.
    for name, arg in float_bits_args(b):
        if int(arg.replace(' ', ''), 0) & 0xFFFFFFFF == 0x40000000: add("float-bits-2.0", "soft", "%s(.. %s ..)" % (name, arg))
        else: add("float-bits-arg", "hard", "%s(.. %s ..)" % (name, arg))
    # 12-07 (Opus): `x * 0` is always 0; found as `mk = mk * 0` and `!= (t * 0)` on uninitialised locals, which only
    # steer register allocation (func_80233430, func_8024476C)
    for m in re.finditer(r'[\w)\]]\s*\*\s*0(?![\w.xX])', b): add("times-zero", "hard", m.group(0))
    # 12-08 (Fable, fable-const): a literal minus itself (`1.0 - 1.0`): zero spelled so the front end can't fold it
    # both literals stand alone: the left one starts an operand (after `(`, `=`, `,`, `?`, `:` or `return`), the
    # right one ends it (not followed by `*`, `/`, `%`): `x * 5 - 5` is ordinary indexing, not a trick
    for m in re.finditer(r'(?:(?<=[(=,?:])|(?<=\breturn))\s*(\d+(?:\.\d*)?(?:[eE][-+]?\d+)?[fF]?)\s*-\s*(\d+(?:\.\d*)?(?:[eE][-+]?\d+)?[fF]?)(?![\w.])(?!\s*[*/%])', b):
        try:
            if float(m.group(1).rstrip('fF')) == float(m.group(2).rstrip('fF')): add("self-cancel", "hard", m.group(0))
        except ValueError: pass
    # 12-09 (Fable soft review; SOFT): a round constant spelled as a difference of round constants (`2.0 - 1.0` for
    # 1.0, `1.0 - 0.5`): cfe folds it, but uopt no longer sees a literal, so `x * 1.0` or `x / 1.0` survives to run
    # time. Where the ROM has that multiply the original had some constant expression or variable there; this
    # spelling of it is a stand-in, so each one stays on a list. A difference of two real values (the window times
    # of an interpolation, `95.9 - 93.9`) is not flagged: both literals must be whole or half numbers up to 2.
    for m in re.finditer(r'(?:(?<=[(=,?:])|(?<=\breturn))\s*(\d+(?:\.\d*)?[fF]?)\s*-\s*(\d+(?:\.\d*)?[fF]?)(?![\w.])(?!\s*[*/%])', b):
        x, y = float(m.group(1).rstrip('fF')), float(m.group(2).rstrip('fF'))
        if '.' in m.group(1) + m.group(2) and x != y and max(x, y) <= 2 and (2 * x).is_integer() and (2 * y).is_integer():
            add("round-const", "soft", ' '.join(m.group(0).split()))
    # the plain spelling of the same thing, `x / 1.0`: uopt turns it into the run-time multiply by 1.0 that the ROM
    # has in a few places (main func_80011590). Soft for the same reason: a no-op on paper, so each one is listed.
    for m in re.finditer(r'[\w)\]]\s*/\s*1\.0*[fF]?(?![\w.])', b): add("round-const", "soft", "/ 1.0")
    for m in re.finditer(r'!!\s*[\w(]', b): add("double-not", "hard", m.group(0))
    # `(0, x)`: a comma expression that only burns a constant (not a call's first argument)
    for m in re.finditer(r'(?<![\w\])\s])\(\s*0\s*,', b): add("comma-zero", "hard", m.group(0))
    for m in re.finditer(r'\bvolatile\b', b):
        # hardware register access is legitimate: (volatile u32 *)0xA4xxxxxx / PHYS_TO_K1(...)
        # 12-03 (Fable audit): the whole cast operand counts (`(volatile u32 *)(a)` after a macro expands, `(x | 0xA0000000)`)
        c = re.match(r'\s*\w+\s*\*\s*\)\s*', b[m.end():])
        if c:
            k = m.end() + c.end(); e = _operand_end(b, k)
            if e > 0 and re.search(r'\b0x[AaBb][0-9A-Fa-f]{7}(?![0-9A-Fa-f])|\b(?:PHYS_TO_K1|K0_TO_K1|OS_PHYSICAL_TO_K1)\b', b[k:e]): continue
        add("volatile-local", "hard", "volatile")
    for m in re.finditer(r'\bregister\b', b): add("register", "hard", "register")
    for m in re.finditer(r'\((\s*%s\s*\**\s*)\)\s*\(\1\)' % TYPE, b): add("same-cast", "hard", m.group(0))
    for n in unused_locals(b): add("unused-local", "hard", n)
    for n in const_locals(b): add("const-local", "soft", n)
    if re.search(r'\bif\s*\(\s*0\s*\)', b): add("if-0", "hard", "if (0)")
    for m in re.finditer(r'\bdo\s*\{', b):
        tail = b[m.end():]
        d = 1; i = 0
        while i < len(tail) and d: d += (tail[i] == '{') - (tail[i] == '}'); i += 1
        if re.match(r'\s*while\s*\(\s*0\s*\)', tail[i:]):
            # 12-07 (Opus): an empty `do { } while (0);` does nothing; in the 18 landed places where deleting it
            # changed the object it was a scheduling lever (the 18 inert ones were deleted): hard
            if not tail[:i - 1].strip(): add("empty-do-while", "hard", "do { } while (0)")
            else: add("do-while-0", "soft", "do { ... } while (0)")
    for m in re.finditer(r'\(\s*(?:u8|s8|char|unsigned\s+char)\s*\*\s*\)\s*[\w>.-]+\s*\)?\s*\+\s*(?:0x[0-9A-Fa-f]+|\d+)', b):
        add("byte-offset", "soft", m.group(0)[:50])
    return out


def function_hits(text, fn, snippet=True):
    """hits() for FN's definition in C text exactly as the gates read it (srcbuild add, blast's lander, rule_check's
    audit): srcbuild.fn_body finds the definition, ANSI or old-style (`T f(a, b) T1 a; T2 b; {`, split over lines or
    not), then its body is checked. None when the text has no definition of FN. Workers' honesty checks
    (tools/swarm/run_one_oc.sh, run_one3.sh honest_ok) use this too: their own regex missed old-style definitions and
    reported every such match as a "flagged trick" (12-01: func_8037E438, func_8037BFB8 blocked since 11-28)."""
    cwd = os.getcwd()
    if os.path.join(HH, "tools/hh") not in sys.path: sys.path.insert(0, os.path.join(HH, "tools/hh"))
    try: import srcbuild            # chdirs to the repository on import
    finally: os.chdir(cwd)
    b = srcbuild.fn_body(text, fn)
    if b is None: b = one_line_definition(text, fn)
    if b is None: return None
    out = hits("", whole_body=body_of(b) if "{" in b else b, macros=macros_at(text, fn), decls=b.split("{", 1)[0])
    # 12-03 (Zach): renaming a declaration through __LINE__ token-pasting (`#define f LP(f_x, __LINE__)`) hides the file's
    # real declaration from this function; no original code does that
    # only in a worker's registry snippet (snippet=True): srcbuild's generated src uses __LINE__ renames itself as the
    # honest per-function prototype override, so the src audit must not flag them
    for m in (re.finditer(r'(?m)^[ \t]*#[ \t]*define[ \t]+(\w+)\b[^\n]*__LINE__', text) if snippet else ()):
        out.append(("line-macro", "hard", "#define %s ... __LINE__" % m.group(1)))
    if snippet: out += decl_hiding(text, fn)
    out += static_array_of_one(text, b)
    return out


def static_array_of_one(text, b):
    """12-07 (reviewer, opus-fullc2 Full-C 13): the file-scope form of array-of-one: a one-element static array
    (`static const f64 k[] = {1e6};`, or `[1]`) that this function reads only as `k[0]`, and that nothing else in the
    text uses any other way. Reading a constant through it instead of writing the literal changes IDO's scheduling;
    no one writes this in original code."""
    out = []
    code = "\n".join(l for l in text.splitlines() if not l.lstrip().startswith("#"))
    for m in re.finditer(r'(?m)^\s*static\s+(?:const\s+)?(?:volatile\s+)?[A-Za-z_][\w ]*?\s*\**\s*([A-Za-z_]\w*)\s*\[\s*(1|0x1)?\s*\]\s*=\s*\{\s*([^{},;]+?)\s*,?\s*\}\s*;', code):
        nm = m.group(1)
        if not re.search(r'(?<![\w.>])%s\s*\[\s*0\s*\]' % re.escape(nm), b): continue
        rest = code[:m.start()] + code[m.end():]
        uses = re.findall(r'(?<![\w.>])%s\b(\s*\[\s*\w*\s*\])?' % re.escape(nm), rest)
        if uses and all(u.replace(' ', '') == '[0]' for u in uses):
            out.append(("static-array-of-one", "hard", "%s[] = {%s}" % (nm, m.group(3)[:30])))
    return out


def one_line_definition(text, fn):
    """FN's definition when its head shares a line with code after it (`void *f(a) void *a; { .. }` on one line):
    srcbuild.fn_body reads a definition only from a line that is just its head, so such a definition was never
    checked (12-06: file057 func_8035FFA8, empty `if` and `register` locals on one line). Same head pattern as
    srcbuild.defined_functions; the body runs to the matching brace. None when absent."""
    code = "\n".join(l if not l.lstrip().startswith("#") else "" for l in text.splitlines())
    m = re.search(r"(?m)^[A-Za-z_][\w \*]*?\b%s\s*\([^;{}]*\)\s*(?:[^(){};#]*;)*\s*\{" % re.escape(fn), code)
    if not m: return None
    i, d = m.end(), 1
    while i < len(code) and d:
        d += (code[i] == '{') - (code[i] == '}'); i += 1
    return " ".join(code[m.start():i].split())


SNIPPET_RULES = ('line-macro', 'line-if', 'decl-alias')
ADDR_NAME = re.compile(r'^(?:func|D|B|jtbl)_[0-9A-F]{8}$')


def decl_hiding(text, fn):
    """12-04 (Zach): the other forms of hiding the file's real declarations from a function, in its own snippet only
    (srcbuild/reconcile_frozen write `#define NAME NAME__func_X` private aliases into generated src themselves: the
    honest mechanism there; a whole-src scan would flag every function of a unit holding one):
      line-if     `#if __LINE__ == N` (or #elif): a declaration that exists only at one line of the file
      decl-alias  `#define NAME OTHER` renaming a linked symbol (func_/D_/B_/jtbl_ + address, or the function itself:
                  `#define func_X func_X_ctx`, `#define func_X D_X`, `#define func_X HHself_func`), or any name
                  renamed only around an #include (`#define T s32` / #include "context.h" / `#undef T`): the snippet
                  then declares its own conflicting version under the real name, or calls a symbol by another name."""
    out = []
    t = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    for m in re.finditer(r'(?m)^[ \t]*#[ \t]*(?:el)?if\b[^\n]*\b__LINE__\b', t):
        out.append(("line-if", "hard", ' '.join(m.group(0).split())[:60]))
    undefs = {}
    for m in re.finditer(r'(?m)^[ \t]*#[ \t]*undef[ \t]+(\w+)', t): undefs.setdefault(m.group(1), []).append(m.start())
    includes = [m.start() for m in re.finditer(r'(?m)^[ \t]*#[ \t]*include\b', t)]
    for m in re.finditer(r'(?m)^[ \t]*#[ \t]*define[ \t]+([A-Za-z_]\w*)[ \t]+([A-Za-z_]\w*)[ \t]*(?://[^\n]*)?$', t):
        name, other = m.groups()
        if name == other: continue
        undef = next((u for u in undefs.get(name, ()) if u > m.end()), None)
        include = next((i for i in includes if i > m.end()), None)
        around_include = undef is not None and include is not None and include < undef
        if ADDR_NAME.match(name) or name == fn or around_include:
            out.append(("decl-alias", "hard", "#define %s %s" % (name, other)))
    return out


def macros_at(text, fn):
    """file_macros in force where FN's definition starts in `text` (the whole text when it can't be located)."""
    import srcbuild
    at = None
    for m in re.finditer(r'(?m)^.*\b%s\s*\(.*$' % re.escape(fn), text):
        l = m.group(0)
        d = srcbuild.DEFN.match(l) or srcbuild.KR_DEFN.match(l)
        if d and d.group(1) == fn: at = m.start(); break
    return file_macros(text, at)


# ---------------------------------------------------------------- reviewed soft hits (12-09, Fable soft review)
# docs/SOFT_REVIEWED.tsv: one line per reviewed soft hit, tab-separated
#     seg  func  rule  detail  n  verdict  reason
# detail is the hit's detail as this audit prints it (`*`: any detail of that rule in the function); n is how many
# such hits the line covers (a function that grows another one has an unreviewed hit again). Verdicts:
#     plausible   read by a person and judged the shape the original plausibly had (the reason says why)
#     ruled       accepted by an owner's ruling (the reason names it)
#     debt        not the original's spelling but shown not to steer: the plain form compiles to the same code and
#                 only a type is missing (byte-offset: tools/hh/byte_offset_check.py NEUTRAL)
#     suspect     read and judged a likely steering construct with no honest form found yet: a repair queue
# A reviewed hit is never hidden: it is counted and listed like any other, with its verdict next to it. Lines
# whose hit is gone are reported as stale (remove them).
SOFT_REVIEWED = "docs/SOFT_REVIEWED.tsv"
VERDICTS = ("plausible", "ruled", "debt", "suspect")


def read_reviews(path=None):
    """{(seg, func, rule, detail): [n, verdict, reason]} from the TSV; raises ValueError on a malformed line."""
    path = path or os.path.join(HH, SOFT_REVIEWED)
    out = {}
    if not os.path.exists(path): return out
    for i, l in enumerate(open(path, encoding="utf-8").read().splitlines(), 1):
        if not l.strip() or l.startswith("#"): continue
        f = l.split("\t")
        if len(f) != 7 or f[5] not in VERDICTS or not f[4].isdigit() or not f[6].strip():
            raise ValueError("%s line %d: want seg, func, rule, detail, n, verdict (%s), reason" % (path, i, "|".join(VERDICTS)))
        key = tuple(f[:4])
        if key in out: raise ValueError("%s line %d: %s listed twice" % (path, i, " ".join(key)))
        out[key] = [int(f[4]), f[5], f[6]]
    return out


def apply_reviews(rows, reviews):
    """Give every row a `reviewed` list parallel to its hits: None (a hard hit, or a soft hit nobody reviewed) or
    [verdict, reason]. A line covers at most its n hits; an exact detail is used before `*`. Returns the stale
    lines: [(key, n listed, n found)] for lines that cover fewer hits than they list."""
    left = {k: v[0] for k, v in reviews.items()}
    for row in rows:
        marks = []
        for rule, kind, detail in row["hits"]:
            mark = None
            if kind == "soft":
                for key in ((row["seg"], row["func"], rule, detail), (row["seg"], row["func"], rule, "*")):
                    if left.get(key, 0) > 0:
                        left[key] -= 1; mark = reviews[key][1:]; break
            marks.append(mark)
        row["reviewed"] = marks
    return [(k, reviews[k][0], reviews[k][0] - n) for k, n in sorted(left.items()) if n > 0]


def main():
    os.chdir(HH); sys.path.insert(0, os.path.join(HH, "tools/hh"))
    import srcbuild
    from collections import Counter, defaultdict
    reg = srcbuild.registry(); srcs = {}
    per_rule, per_kind, rows = Counter(), defaultdict(set), []
    for (seg, fn) in sorted(reg):
        cf = srcbuild.file_of(seg, fn)
        if not cf: continue
        p = "src/%s/%s.c" % (seg, cf)
        if p not in srcs: srcs[p] = open(p).read() if os.path.exists(p) else ""
        h = function_hits(srcs[p], fn, snippet=False)   # generated src: srcbuild's own __LINE__ overrides are not tricks
        # the snippet-only rules (declaration hiding) read the function's own registry snippet, never the whole src
        h = (h or []) + [x for x in (function_hits(reg[(seg, fn)], fn) or []) if x[0] in SNIPPET_RULES]
        if not h: continue
        rows.append(dict(seg=seg, func=fn, hits=h))
        for r, k, _ in h:
            per_rule[(k, r)] += 1; per_kind[k].add((seg, fn))
    stray = unregistered_definitions(reg, srcs)
    for seg, fn, path in stray:
        h = function_hits(srcs[path], fn, snippet=False) or []
        rows.append(dict(seg=seg, func=fn, unregistered=True, hits=h))
    out = sys.argv[sys.argv.index("--json") + 1] if "--json" in sys.argv else "build/rule_check.json"
    stale = apply_reviews(rows, read_reviews())
    json.dump(rows, open(out, "w"), indent=0)
    verdicts, state = Counter(), {}
    for row in rows:
        for (r, k, _), mark in zip(row["hits"], row["reviewed"]):
            if k != "soft": continue
            v = mark[0] if mark else "unreviewed"
            verdicts[(r, v)] += 1; state.setdefault((row["seg"], row["func"]), set()).add(v)
    for (k, r), n in sorted(per_rule.items()):
        print("%-5s %-15s %5d hits" % (k, r, n) + ("" if k != "soft" else "   (%s)" % ", ".join(
            "%d %s" % (verdicts[(r, v)], v) for v in VERDICTS + ("unreviewed",))))
    print("functions with a HARD hit: %d; with only SOFT hits: %d (of %d registered)" % (
        len(per_kind["hard"]), len(per_kind["soft"] - per_kind["hard"]), len(reg)))
    # the soft hits by review state (docs/SOFT_REVIEWED.tsv): every one is still counted above and listed in the JSON
    fns = Counter("unreviewed" if "unreviewed" in s else "suspect" if "suspect" in s else "accepted" for s in state.values())
    tot = lambda v: sum(n for (_, x), n in verdicts.items() if x == v)
    print("soft hits: %d; reviewed %d (plausible %d, ruled %d, debt %d, suspect %d: a repair queue), unreviewed %d" % (
        sum(verdicts.values()), sum(verdicts.values()) - tot("unreviewed"), tot("plausible"), tot("ruled"), tot("debt"),
        tot("suspect"), tot("unreviewed")))
    print("functions with a soft hit: %d; every hit reviewed and accepted %d, with a suspect hit %d, with an unreviewed hit %d" % (
        len(state), fns["accepted"], fns["suspect"], fns["unreviewed"]))
    for key, n, found in stale: print("STALE %s: %s lists %d, found %d" % (SOFT_REVIEWED, " ".join(key), n, found))
    print("stale review lines: %d" % len(stale))
    for seg, fn, path in stray:
        h = function_hits(srcs[path], fn, snippet=False) or []
        print("UNREGISTERED C %s %s in %s%s" % (seg, fn, path, (": " + "; ".join("%s %s %s" % x for x in h))[:300] if h else ""))
    print("C definitions in src with no registry entry: %d (the rules above never saw them)" % len(stray))
    if "--strict" in sys.argv and (stray or stale): sys.exit(1)


def unregistered_definitions(reg, srcs=None):
    """[(seg, func, src path)]: C definitions of a unit's functions in src/ with no registry entry (12-06: file057
    8035EF60 held an unregistered func_8035FFA8 with an empty `if`, invisible to the registry-based audit above).
    Not counted: splat's empty stubs (`jr $ra; nop`, which srcbuild renders itself), libultra units built from SDK C,
    and names that are not functions of the unit (a neighbour's private copy is renamed, never a definition of FN).
    srcs: {path: text} cache, filled in."""
    import glob, srcbuild
    srcs = {} if srcs is None else srcs
    out = []
    for p in sorted(glob.glob("src/*/*.c")):
        seg, cf = p.split("/")[1], os.path.basename(p)[:-2]
        if (seg, cf) in srcbuild.LIBFILES: continue
        if p not in srcs: srcs[p] = open(p).read()
        ents = {e[0]: e for e in srcbuild.entries(seg, cf)}
        for fn in sorted(srcbuild.defined_functions(srcs[p])):
            e = ents.get(fn)
            if e is None or (seg, fn) in reg or srcbuild.is_stub(e[2], e[3]): continue
            out.append((seg, fn, p))
    return out


if __name__ == "__main__":
    main()
