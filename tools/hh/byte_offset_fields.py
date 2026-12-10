"""byte_offset_fields.py: turn `(u8 *)base + N` accesses into struct fields where the struct is known. (12-09, Fable soft review 2)

    byte_offset_fields.py [--dry] [-v] [--cast] [--json LEFT.json] [--view NAME=Type[*] ...] [SEG/FUNC ...]     default: every function with a byte-offset access
                                                           --json: what was left, [seg, func, reason]

rule_check's soft `byte-offset` rule lists accesses written as byte arithmetic; byte_offset_check.py shows that as a
field of a throwaway struct they compile to the same code. This writes the field for real, where that is typing and
not guessing:
  - the base (`arg0`, `obj->unk24->unk30`) is a pointer to a struct the function's snippet or its unit defines: the
    field is added in a pad of that struct, or after its end (`u8 pad30[0xC]` -> `u8 pad30[0x4]; s16 unk34; ...`);
  - the base is a `void *` or word-sized local or parameter of the function: it gets a struct type of its own
    (`func_X_Arg0 *arg0`) holding the fields the function reads.
The field type is the access's own cast (`*(s16 *)((u8 *)p + 0x3C)` is an s16; `*((u8 *)p + 0x3E)` a u8;
`(Vec3f *)((u8 *)p + 0x30)` is `&p->unk30`, a Vec3f). Left as they are, and listed: an address with no type
(`(u8 *)p + N` passed on), bases that are globals or macros, a struct that cannot take the field, and a parameter
whose new type would contradict a prototype elsewhere in the unit.
Written (src/ and the snippets of the unit that hold the same struct text) only when every registered function of
the unit still matches at its address; then update docs/SOFT_REVIEWED.tsv's counts and run the gates.
"""
import sys, os, re, json, collections, tempfile
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
sys.path.insert(0, os.path.join(HH, "tools/hh"))
import byte_offset_check as B
CAST_PTR, _back, _fwd, _open_of = B.CAST_PTR, B._back, B._fwd, B._open_of
# byte_offset_check's ACCESS, whose base may also start with a typed view this tool wrote: `((GObj *)D_801DAB14)->child`,
# `((DObj **)D_8038D8D0)[1]->sdata`
HEAD = r'\(\((?:struct\s+)?\w+ \*+\)&?\w+\)(?:\[\d+\])?'
ACCESS = re.compile(r'\(\s*(?P<byte>u8|s8|char|unsigned\s+char)\s*\*\s*\)\s*((?:%s(?:->[\w>.-]+)?)|[\w>.-]+)\s*(\)?)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)' % HEAD)
srcbuild = None       # loaded by main(): importing it reads the build tree


def span(text, fn): return B._span(text, fn, srcbuild)


def snippet_path(seg, fn): return "matched/%s/%s.c" % (seg, fn)


def check_text(seg, cf, text):
    """names of the unit's registered functions that do not match with this source text (or the compile error)"""
    S = srcbuild
    info = {e[0]: e for e in S.entries(seg, cf)}; reg = S.registry(); defined = S.defined_functions(text)
    with tempfile.TemporaryDirectory() as td:
        obj, err = S.compile_file(text, td)
        if obj is None: return ['COMPILE: ' + ' | '.join(l for l in err.splitlines() if 'rror' in l)[:300]]
        base = min(e[4] for e in info.values()); ro = S.FILE_RODATA.get((seg, cf))
        return [n for n in info if (seg, n) in reg and n in defined and not S.func_ok(
            obj, n, info[n][2], info[n][3], info[n][4], base, ro, bss=S.file_bss(seg, cf), data=S.file_data(seg, cf))]


BASIC = {'s8': 1, 'u8': 1, 'char': 1, 'unsigned char': 1, 'signed char': 1, 's16': 2, 'u16': 2, 'short': 2, 'unsigned short': 2,
         's32': 4, 'u32': 4, 'int': 4, 'unsigned int': 4, 'long': 4, 'unsigned long': 4, 'f32': 4, 'float': 4, 'unsigned': 4,
         's64': 8, 'u64': 8, 'f64': 8, 'double': 8}
KNOWN = {'Vec3f': (12, 4), 'Vec3s': (6, 2)}

class Bail(Exception): pass
class OtherWord(Exception): pass      # the offset holds a field of another word type (a pointer, or the other signedness)

def parse_structs(text):
    """name -> dict(start, end (of the whole definition text), body span, fields[(type, name, ptr, dims, text-span)]) for
    every struct definition in text; typedef aliases map to the same entry"""
    out = {}
    for m in re.finditer(r'(typedef\s+)?struct\s*(\w+)?\s*\{', text):
        i = m.end(); d = 1
        while i < len(text) and d:
            d += (text[i] == '{') - (text[i] == '}'); i += 1
        body = (m.end(), i - 1)
        t = re.match(r'\s*(\w+)?\s*;', text[i:])
        if not t: continue
        e = dict(start=m.start(), end=i + t.end(), body=body, tag=m.group(2), alias=t.group(1) if m.group(1) else None, text=text[m.start():i + t.end()], src=text)
        if m.group(2): out['struct ' + m.group(2)] = e
        if m.group(1) and t.group(1): out[t.group(1)] = e
    return out

def _top_split(body):
    """[(statement, start offset)] of a struct body, split at the `;` outside braces"""
    out = []; d = 0; s = 0
    for i, ch in enumerate(body):
        if ch == '{': d += 1
        elif ch == '}': d -= 1
        elif ch == ';' and d == 0: out.append((body[s:i], s)); s = i + 1
    if body[s:].strip(): out.append((body[s:], s))
    return out


def _layout(body, base, text, structs, union=False):
    """members of a struct (or union) body that starts at text offset `base`: (fields, size, align). A nested
    aggregate and a run of bitfields are opaque members (type '(nested)', '(bits)'): nothing is inserted into them."""
    off = 0; al = 1; out = []; bit = None; top = 0        # bit: bit position while in a bitfield run
    def place(size, a_):
        nonlocal off, al, bit, top
        if bit is not None: off = (bit + 7) // 8; bit = None
        if union: off = 0
        off = (off + a_ - 1) // a_ * a_; al = max(al, a_); start = off; off += size; top = max(top, off)
        return start
    for stmt, s in _top_split(body):
        s0 = base + s; sp_ = (s0, s0 + len(stmt))
        st = re.sub(r'/\*.*?\*/', ' ', stmt, flags=re.S).strip()
        if not st: continue
        if '{' in st:
            m = re.match(r'^(struct|union)\s*\w*\s*\{(.*)\}\s*(\w+)\s*((?:\[[^\]]*\]\s*)*)$', st, re.S)
            if not m: raise Bail('nested member ' + st[:40])
            f2, size, a_ = _layout(m.group(2), 0, m.group(2), structs, union=m.group(1) == 'union')
            n = 1
            for x in re.findall(r'\[([^\]]*)\]', m.group(4)):
                try: n *= int(eval(x, {'__builtins__': {}}))
                except Exception: raise Bail('dims ' + st[:40])
            out.append((place(size * n, a_), size * n, '(nested)', 0, m.group(3), [n], sp_)); continue
        fp = re.match(r'^[\w\s\*]+\(\s*\*+\s*(\w+)\s*\)\s*\([^()]*\)$', st, re.S)
        if fp:
            out.append((place(4, 4), 4, '(fn)', 1, fp.group(1), [], sp_)); continue
        if '(' in st: raise Bail('member ' + st[:40])
        m = re.match(r'^((?:const\s+|volatile\s+)*(?:struct\s+\w+|unsigned\s+\w+|signed\s+\w+|\w+))\s*(.*)$', st, re.S)
        if not m: raise Bail('member ' + st)
        ty = ' '.join(m.group(1).replace('const ', '').replace('volatile ', '').split())
        for decl in m.group(2).split(','):
            bm = re.match(r'^\s*(\w*)\s*:\s*(\d+)\s*$', decl)
            if bm:                                    # a bitfield: it does not cross a boundary of its declared type
                if ty not in BASIC or union: raise Bail('bitfield ' + st[:40])
                unit = BASIC[ty] * 8; w = int(bm.group(2))
                if bit is None: bit = off * 8
                if w == 0: bit = (bit + unit - 1) // unit * unit; continue
                if bit // unit != (bit + w - 1) // unit: bit = (bit + unit - 1) // unit * unit
                out.append((bit // 8, (bit + w + 7) // 8 - bit // 8, '(bits)', 0, bm.group(1) or '_', [], sp_))
                bit += w; al = max(al, BASIC[ty]); top = max(top, (bit + 7) // 8); continue
            dm = re.match(r'^\s*(\**)\s*(\w+)\s*((?:\[[^\]]*\]\s*)*)$', decl)
            if not dm: raise Bail('declarator ' + decl)
            ptr = len(dm.group(1)); dims = []
            for x in re.findall(r'\[([^\]]*)\]', dm.group(3)):
                if not re.fullmatch(r'[\s0-9A-Fa-fxX+\-*()]+', x) or not x.strip(): raise Bail('dims ' + decl)
                try: dims.append(int(eval(x, {'__builtins__': {}})))
                except Exception: raise Bail('dims ' + decl)
            if ptr: size, a_ = 4, 4
            else: size, a_ = sizeof(ty, structs, text)
            n = 1
            for x in dims: n *= x
            out.append((place(size * n, a_), size * n, ty, ptr, dm.group(2), dims, sp_))
    if bit is not None: top = max(top, (bit + 7) // 8)
    return out, (top + al - 1) // al * al, al


def fields_of(e, text, structs):
    """[(offset, size, type, ptr, name, dims, span-in-text)], total size, align; Bail when something is not understood"""
    a, b = e['body']; text = e.get('src', text)
    return _layout(text[a:b], a, text, structs)


SHARED = {}; SHARED_TEXT = ''       # the structs of include/ (common.h and what it includes): read, never edited


def load_shared(root):
    """the shared headers' struct definitions and declarations, comments removed"""
    global SHARED, SHARED_TEXT
    seen = []; out = []
    def take(name):
        p = os.path.join(root, 'include', name)
        if name in seen or not os.path.exists(p): return
        seen.append(name)
        s = re.sub(r'/\*.*?\*/', ' ', open(p).read(), flags=re.S)
        for inc in re.findall(r'(?m)^\s*#\s*include\s+"([^"]+)"', s): take(inc)
        out.append(s)
    take('common.h')
    SHARED_TEXT = '\n'.join(out); SHARED = parse_structs(SHARED_TEXT)
    for m in re.finditer(r'(?m)^\s*typedef\s+struct\s+(\w+)\s+(\w+)\s*;', SHARED_TEXT):      # `typedef struct GObj GObj;`
        if 'struct ' + m.group(1) in SHARED and m.group(2) not in SHARED: SHARED[m.group(2)] = SHARED['struct ' + m.group(1)]
    for m in re.finditer(r'(?m)^\s*typedef\s+[\w\s\*]+?\(\s*\*\s*(\w+)\s*\)\s*\(', SHARED_TEXT):      # `typedef void (*GObjProc)(...);`
        if m.group(1) not in SHARED: KNOWN[m.group(1)] = (4, 4)
    for e in SHARED.values(): e['shared'] = True
    for m in re.finditer(r'(?m)^\s*typedef\s+((?:unsigned\s+|signed\s+|struct\s+)?\w+)\s*(\**)\s*(\w+)\s*;', SHARED_TEXT):
        base, stars, name = ' '.join(m.group(1).split()), m.group(2), m.group(3)       # `typedef void *OSMesg;`, `typedef u32 OSPri;`
        if name in SHARED or name in BASIC: continue
        if stars: KNOWN[name] = (4, 4)
        elif base in BASIC: KNOWN[name] = (BASIC[base], BASIC[base])


def shared_field(ty, n, ft, fptr, kind, structs, depth=0):
    """the member path (`name`, `name[2]`, `name.sub`) of shared struct `ty` that an access of type ft at offset n
    names, and whether it is an array (its name is already an address); OtherWord / Bail when none does"""
    fl, size, al = fields_of(structs[ty], '', structs)
    for off, sz, fty, ptr, name, dims, sp in fl:
        if not (off <= n < off + sz): continue
        if re.match(r'pad[0-9A-Fa-f]*$', name): raise Bail('offset 0x%X is inside %s.%s (padding: the member is not known)' % (n, ty, name))
        if fty in ('(bits)', '(nested)'): raise Bail('offset 0x%X is in %s %s of %s' % (n, fty, name, ty))
        esz = sz
        for x in dims: esz //= x
        same = (ptr == fptr and fty == ft)
        if off == n and not dims:
            if kind == 'addr' or same: return name, False
            if not ptr and fty in structs and depth < 4:                  # the first member of a nested struct
                sub, arr = shared_field(fty, 0, ft, fptr, kind, structs, depth + 1); return name + '.' + sub, arr
            if kind == 'deref' and sz == 4 and (ptr or fty in ('s32', 'u32')) and (fptr or ft in ('s32', 'u32')): raise OtherWord(name)
            raise Bail('%s.%s is %s%s, read as %s%s' % (ty, name, fty, '*' * ptr, ft, '*' * fptr))
        if dims:
            if off == n and kind in ('addr', 'ptr') and (kind == 'addr' or same): return name, True
            if len(dims) == 1 and (n - off) % esz == 0 and same and kind == 'deref': return '%s[%d]' % (name, (n - off) // esz), False
            if len(dims) == 1 and (n - off) % esz == 0 and kind == 'addr': return '%s[%d]' % (name, (n - off) // esz), False
            raise Bail('offset 0x%X is inside %s.%s' % (n, ty, name))
        if not ptr and fty in structs and depth < 4:
            sub, arr = shared_field(fty, n - off, ft, fptr, kind, structs, depth + 1); return name + '.' + sub, arr
        raise Bail('offset 0x%X is inside %s.%s' % (n, ty, name))
    raise Bail('%s has no member at 0x%X' % (ty, n))

def sizeof(ty, structs, text, depth=0):
    if ty in BASIC: return BASIC[ty], min(BASIC[ty], 8) if BASIC[ty] != 8 else 8
    if ty in KNOWN: return KNOWN[ty]
    if ty in structs and depth < 6:
        f, size, al = fields_of(structs[ty], text, structs); return size, al
    raise Bail('size of ' + ty)

def accesses(defn):
    """[(a, b, base, n, ftype, kind)] as byte_offset_check.views reads them, right to left"""
    out = []
    for m in reversed(list(ACCESS.finditer(defn))):
        base, closed, n = m.group(2), m.group(3), int(m.group(4), 0)
        if re.search(r'-(?!>)', base) or base.endswith(('.', '-')): continue
        a, b = m.start(), m.end()
        if closed:
            p = _back(defn, a)
            if p == 0 or defn[p - 1] != '(': continue
            a = p - 1
        q = _fwd(defn, b)
        if defn[q:q + 1] in ('*', '/', '%', '[', '.') or defn[q:].startswith('->'): continue
        ftype, kind, ea, eb = ' '.join(m.group('byte').split()), 'addr', a, b
        while True:
            p, q = _back(defn, ea), _fwd(defn, eb)
            if p > 0 and defn[p - 1] == '(' and q < len(defn) and defn[q] == ')': ea, eb = p - 1, q + 1
            else: break
        if (ea, eb) != (a, b):
            p = _back(defn, ea)
            if p > 0 and defn[p - 1] == ')':
                o = _open_of(defn, p - 1); cast = defn[o + 1:p - 1].strip()
                if o >= 0 and CAST_PTR.fullmatch(cast) and cast[:-1].split() != ['void']:
                    ftype, a, b = cast[:-1].rstrip(), o, eb
                    s = _back(defn, o)
                    if s > 0 and defn[s - 1] == '*' and not _is_product(defn, s): a, kind = s - 1, 'deref'
                    else: kind = 'ptr'
            elif p > 0 and defn[p - 1] == '*' and not _is_product(defn, p):
                a, b, kind = p - 1, eb, 'deref'            # `*((u8 *)B + N)`: a byte field
        out.append((a, b, base, n, ' '.join(ftype.split()), kind))
    return out

def read_as(defn, a, ft, fptr, expr):
    """expr (a word of another pointer type) as the access read it: `(u8 *)expr`, or expr alone where a byte-pointer
    cast already stands before it (`(u8 *)*(s32 *)((u8 *)p + 8) + 0x24` -> `(u8 *)p->child + 0x24`)"""
    if re.search(r'\(\s*(?:u8|s8|char|unsigned\s+char)\s*\*\s*\)\s*$', defn[:a]): return expr
    return '(%s)%s' % ((ft + ' ' + '*' * fptr) if fptr else ft, expr)


def _is_product(defn, s):
    """the `*` at s - 1 multiplies (it follows a value), and is not a dereference after a cast like `(u8 *)*p`"""
    m = re.search(r'[\w)\]]\s*\*$', defn[:s])
    if not m: return False
    if defn[m.start()] == ')':
        o = _open_of(defn, m.start())
        c = defn[o + 1:m.start()].strip() if o >= 0 else ''
        if CAST_PTR.fullmatch(c) or ' '.join(c.split()) in BASIC: return False
    return True


def decl_type(name, defn, pretext):
    """(type text, pointer depth, where: 'param'|'local'|'extern', (start, end) of the type text in defn or None)"""
    hdr_end = defn.index('{')
    ty = r'((?:const\s+)?(?:struct\s+\w+|unsigned\s+\w+|\w+))'
    pat = ty + r'\s*(\**)\s*%s\b(?!\s*\()' % re.escape(name)
    m = re.search(r'(?<![\w*])' + pat + r'\s*[,);]', defn[:hdr_end])
    if m and m.group(1) not in ('return',): return ' '.join(m.group(1).split()), len(m.group(2)), 'param', (m.start(1), m.end(2))
    for m in re.finditer(r'(?:(?<=[;{}])|(?m:^))\s*' + pat + r'\s*(;|=|,)', defn[hdr_end:]):
        if m.group(1) in ('return', 'goto', 'case', 'else'): continue
        alone = m.group(3) != ',' and ',' not in defn[hdr_end:][m.end():defn[hdr_end:].find(';', m.end() - 1) + 1].split('(')[0]
        return ' '.join(m.group(1).split()), len(m.group(2)), 'local', (m.start(1) + hdr_end, m.end(2) + hdr_end) if alone else None
    # one of several declarators, `struct S *sp50, *a1, *t1;`: the type is known, the declaration is not rewritten
    m = re.search(r'(?:(?<=[;{}])|(?m:^))\s*' + ty + r'\s+[^;()={}]*?,\s*(\*+)\s*%s\s*[,;]' % re.escape(name), defn[hdr_end:])
    if m and m.group(1) not in ('return', 'goto', 'case', 'else'): return ' '.join(m.group(1).split()), len(m.group(2)), 'local', None
    ms = list(re.finditer(r'(?m)^\s*extern\s+' + pat + r'\s*;', pretext))
    if ms: return ' '.join(ms[-1].group(1).split()), len(ms[-1].group(2)), 'extern', None
    ms = list(re.finditer(r'(?m)^\s*extern\s+' + pat + r'\s*;', SHARED_TEXT))
    if ms: return ' '.join(ms[-1].group(1).split()), len(ms[-1].group(2)), 'extern', None
    return None

def base_type(base, defn, pretext, structs, text):
    """the struct type name the base expression points to, for `id` and `id->f->g` chains"""
    parts = re.split(r'->', base)
    hm = re.fullmatch(r'\(\(((?:struct\s+)?\w+) (\*+)\)&?\w+\)(\[\d+\])?', parts[0])
    if hm and all(re.fullmatch(r'\w+', p) for p in parts[1:]):        # a typed view: its cast is the type
        ty, ptr, d = ' '.join(hm.group(1).split()), len(hm.group(2)) - (1 if hm.group(3) else 0), (None, None, 'view', None)
        for f in parts[1:]:
            if ptr != 1 or ty not in structs: raise Bail('%s is not a struct pointer (%s)' % (base, ty))
            fl, _, _ = fields_of(structs[ty], text, structs)
            hit = [x for x in fl if x[4] == f]
            if not hit or hit[0][5]: raise Bail('field ' + f)
            ty, ptr = hit[0][2], hit[0][3]
        return ty, ptr, d
    if not all(re.fullmatch(r'\w+', p) for p in parts): raise Bail('base expression ' + base)
    mm = list(re.finditer(r'(?m)^[ \t]*#[ \t]*define[ \t]+%s\b(.*)$' % re.escape(parts[0]), pretext + '\n' + defn))
    if mm:
        # a view macro, `#define OBJ ((func_X_Obj *)D_801BBBF0)`: its cast is the type
        c = re.fullmatch(r'\s*\(\s*\(\s*((?:struct\s+)?\w+)\s*\*\s*\)\s*&?\s*\w+\s*\)\s*', mm[-1].group(1))
        if not c or len(mm) != 1: raise Bail('%s is a macro' % parts[0])
        ty, ptr, d = ' '.join(c.group(1).split()), 1, (None, None, 'macro', None)
    else:
        d = decl_type(parts[0], defn, pretext)
        if not d: raise Bail('no declaration of ' + parts[0])
        ty, ptr = d[0], d[1]
    for f in parts[1:]:
        if ptr != 1 or ty not in structs: raise Bail('%s is not a struct pointer (%s)' % (base, ty))
        fl, _, _ = fields_of(structs[ty], text, structs)
        hit = [x for x in fl if x[4] == f]
        if not hit or hit[0][5]: raise Bail('field ' + f)
        ty, ptr = hit[0][2], hit[0][3]
    return ty, ptr, d

def add_field(e, text, structs, n, ftype, fptr):
    """new struct definition text with a field of ftype at offset n, and the field's name; Bail when it cannot be placed"""
    fl, size, al = fields_of(e, text, structs)
    if ftype not in BASIC and ftype not in KNOWN and not ftype.startswith('struct ') and not (ftype in structs and structs[ftype]['end'] <= e['start']):
        raise Bail('field type %s is not defined before the struct' % ftype)
    if ftype.startswith('struct ') and not fptr and not (ftype in structs and structs[ftype]['end'] <= e['start']): raise Bail('field type %s is not complete at the struct' % ftype)
    fsize, fal = (4, 4) if fptr else sizeof(ftype, structs, text)
    if n % fal: raise Bail('offset 0x%X is not aligned for %s' % (n, ftype))
    tname = ftype + ' ' + '*' * fptr
    for off, sz, ty, ptr, name, dims, sp in fl:
        if off == n and not dims and ty == ftype and ptr == fptr: return None, name          # already there
        if off == n and not dims and sz == fsize == 4 and (ptr or ty in ('s32', 'u32')) and (fptr or ftype in ('s32', 'u32')): raise OtherWord(name)
    names = {x[4] for x in fl}; new = 'unk%X' % n
    if new in names: raise Bail('name %s taken' % new)
    stext = e['text']; rel = lambda p: p - e['start']
    for off, sz, ty, ptr, name, dims, sp in fl:
        if off <= n and n + fsize <= off + sz:
            if not (ty in ('u8', 's8', 'char') and not ptr and len(dims) == 1): raise Bail('offset 0x%X is inside %s %s' % (n, ty, name))
            before, after = n - off, off + sz - n - fsize
            parts = []
            if before: parts.append('%s %s[0x%X]' % (ty, name, before))
            parts.append('%s%s' % (tname if fptr else ftype + ' ', new))
            if after:
                an = 'pad%X' % (n + fsize)
                if an in names: an = name + '_%X' % (n + fsize)
                parts.append('%s %s[0x%X]' % (ty, an, after))
            seg = text[sp[0]:sp[1]]; lead = re.match(r'\s*', seg).group(0)
            indent = lead[lead.rfind('\n') + 1:] if '\n' in lead else '    '
            rep = lead + (';\n' + indent).join(parts)
            return stext[:rel(sp[0])] + rep + stext[rel(sp[1]):], new
    if n >= size:
        end = fl[-1][0] + fl[-1][1] if fl else 0
        a, b = e['body']; body = text[a:b]; indent = '    '
        add = ''
        if n > end: add += '%su8 pad%X[0x%X];\n' % (indent, end, n - end)
        add += '%s%s%s;\n' % (indent, tname if fptr else ftype + ' ', new)
        bt = body.rstrip(' \t')
        if not bt.endswith('\n'): bt += '\n'
        return stext[:rel(a)] + bt + add + stext[rel(b):], new
    raise Bail('offset 0x%X overlaps existing fields' % n)

def all_structs(text):
    for m in re.finditer(r'(typedef\s+)?struct\s*(\w+)?\s*\{', text):
        i = m.end(); d = 1
        while i < len(text) and d:
            d += (text[i] == '{') - (text[i] == '}'); i += 1
        t = re.match(r'\s*(\w+)?\s*;', text[i:])
        if t: yield m.start(), i + t.end()

def replace_struct(text, old, new):
    """every definition in text that is `old` up to white space becomes `new`; (text, count)"""
    norm = lambda s: ' '.join(s.split()); want = norm(old); n = 0
    for a, b in reversed(list(all_structs(text))):
        if norm(text[a:b]) == want: text = text[:a] + new + text[b:]; n += 1
    return text, n

def params_of(text, fn):
    """the parameter types of fn's definition in its snippet, ANSI or K&R: ['s32', 's32 *', ...] or None"""
    sp = span(text, fn)
    if sp is None: return None
    d = '\n'.join(text.split('\n')[sp[0]:sp[1]])
    m = re.search(r'\b%s\s*\(([^()]*)\)\s*([^{]*)\{' % re.escape(fn), d)
    if not m: return None
    names = [x.strip() for x in m.group(1).split(',')]
    if names in ([''], ['void']): return []
    out = []
    if m.group(2).strip():                      # K&R: `f(a, b) s32 a; s32 *b; {`
        kr = {}
        for st in m.group(2).split(';'):
            mm = re.fullmatch(r'\s*((?:struct\s+)?\w+)\s*(\**)\s*(\w+)\s*', st)
            if mm: kr[mm.group(3)] = (mm.group(1) + ' ' + mm.group(2)).strip()
        return [kr.get(n) for n in names]
    for x in names:
        mm = re.fullmatch(r'((?:struct\s+)?\w+)\s*(\**)\s*\w*', x)
        out.append((mm.group(1) + ' ' + mm.group(2)).strip() if mm else None)
    return out


def call_site(defn, a):
    """(callee, argument index, start of the argument) when defn[a] starts an argument of a call, else None"""
    p = _back(defn, a)
    if p == 0 or defn[p - 1] not in '(,': return None
    i, depth, idx = p - 1, 0, 0
    while i >= 0:
        ch = defn[i]
        if ch == ')': depth += 1
        elif ch == '(':
            if depth == 0: break
            depth -= 1
        elif ch == ',' and depth == 0: idx += 1
        elif ch in ';{}': return None
        i -= 1
    m = re.search(r'(\w+)\s*$', defn[:i])
    if i < 0 or not m or m.group(1) in ('if', 'while', 'for', 'switch', 'return', 'sizeof'): return None
    return m.group(1), idx


ADDR_OK = ('s8', 's16', 'u16', 's32', 'u32', 'f32', 'f64', 'Vec3f', 'Vec3s')      # not u8/char/void: they say nothing


def retype_param(line, idx, ty):
    """an `extern R f(a, b, ...);` line with parameter idx given the type `ty *` (None when it cannot be read)"""
    m = re.fullmatch(r'(\s*(?:extern\s+)?[\w\s\*]*?\b\w+\s*\()([^()]*)(\)\s*;\s*)', line)
    if not m: return None
    ps = m.group(2).split(',')
    if idx >= len(ps): return None
    name = re.search(r'(\w+)\s*$', ps[idx]); keep = ''
    if name and re.search(r'[\w\*]\s*\b%s\s*$' % name.group(1), ps[idx]) and name.group(1) not in BASIC and name.group(1) != 'void': keep = name.group(1)
    ps[idx] = (' ' if idx else '') + ty + ' *' + keep
    return m.group(1) + ','.join(ps) + m.group(3)


def convert(seg, fn, text, verbose=False, srcpre=''):
    """(new snippet text, [(old struct text, new struct text)], converted, left reasons) for one snippet"""
    sp = span(text, fn); L = text.split('\n')
    pre = '\n'.join(L[:sp[0]]); defn = '\n'.join(L[sp[0]:sp[1]]); post = '\n'.join(L[sp[1]:])
    edits = []; left = []; done = 0; created = []; decl_edits = []
    for _ in range(60):
        acc = accesses(defn)
        progressed = False
        for a, b, base, n, ftype, kind in acc:
            whole = pre + '\n' + defn
            structs = dict(SHARED); structs.update(parse_structs(pre))
            fptr = ftype.count('*'); ft = ftype.replace('*', '').strip(); isarr = False
            try:
                redecl = None; want = None
                if kind == 'addr':
                    # the callee's own definition says what it is given: `f(s32 *arg1)` makes `f(.., (u8 *)p + N)` an s32
                    cs = call_site(defn, a)
                    if cs and cs[0] in getattr(convert, 'callees', {}):
                        ps = convert.callees[cs[0]]
                        if ps is not None and cs[1] < len(ps) and ps[cs[1]] and ps[cs[1]].endswith(' *') and ps[cs[1]][:-2] in ADDR_OK: want = ps[cs[1]][:-2]
                    if want: ft, fptr = want, 0
                    dl = [] if not want else [l for l in pre.split('\n') if re.match(r'\s*(?:extern\s+)?[\w\s\*]*?\b%s\s*\(' % re.escape(cs[0]), l) and l.rstrip().endswith(';')]
                    if len(dl) > 1: raise Bail('%s is declared twice' % cs[0])
                    if dl:
                        nl = retype_param(dl[0], cs[1], want)
                        if nl is None: raise Bail('declaration of %s not read' % cs[0])
                        if nl != dl[0] and not re.search(r'\(\s*\)\s*;', dl[0]): redecl = (dl[0], nl)
                if ft.startswith('struct ') or ft in structs or ft in BASIC or ft in KNOWN or ft in parse_structs(srcpre) or (ft == 'void' and fptr): pass
                else: raise Bail('field type ' + ft)
                view = getattr(convert, 'views', {}).get(base)
                if view and view.endswith('*'):
                    # --view NAME=Type*: the global is an array of pointers to that struct (`DObj **`): a word read at
                    # N is element N / 4
                    if kind != 'deref' or n % 4 or not (fptr or ft in ('s32', 'u32')): raise Bail('%s is %s*: not a pointer read' % (base, view))
                    defn = defn[:a] + read_as(defn, a, ft, fptr, '((%s*)%s)[%d]' % (view[:-1].rstrip() + ' *', base, n // 4)) + defn[b:]; done += 1; progressed = True
                    break
                if view:        # --view NAME=Type: the global is that shared struct, whatever this unit declares it as
                    ty, ptr, d = view, 1, (None, None, 'view', None)
                else:
                    glob = getattr(convert, 'cast', False) and re.fullmatch(r'(?:D|func)_[0-9A-F]{8}', base)
                    try: ty, ptr, d = base_type(base, defn, pre, structs, pre)
                    except Bail:
                        if not glob: raise
                        ty, ptr = None, 0
                    if glob and not (ptr == 1 and (ty in structs or ty in parse_structs(srcpre))):
                        # --cast: a global whose declaration gives no struct (a word, `void *`, `u8 []`): read through a
                        # struct view of its own, `((func_X_D_8038CFB0 *)D_8038CFB0)->unk5C`
                        ty, ptr, d = 'void', 1, (None, None, 'param', None)
                if ty in structs and ptr == 1 and structs[ty].get('shared'):
                    fname, isarr = shared_field(ty, n, ft, fptr, kind, structs)
                    if view: base = '((%s *)%s)' % (view, base)
                elif kind == 'addr' and not want:
                    raise Bail('an address with no type (`(u8 *)p + N` passed on): the field type is not known')
                elif ty in structs and ptr == 1:
                    e = structs[ty]
                    newdef, fname = add_field(e, pre, structs, n, ft, fptr)
                    if newdef is not None:
                        if ty not in created: edits.append((e['text'], newdef))
                        pre = pre.replace(e['text'], newdef)
                elif ptr == 1 and ty in parse_structs(srcpre):
                    ss = parse_structs(srcpre); e = ss[ty]
                    if not (ft in BASIC or ft in KNOWN or ft in ss or (ft == 'void' and fptr)): raise Bail('field type %s not visible at the struct' % ft)
                    newdef, fname = add_field(e, srcpre, ss, n, ft, fptr)
                    if newdef is not None:
                        edits.append((e['text'], newdef)); srcpre = replace_struct(srcpre, e['text'], newdef)[0]
                elif ((ty == 'void' and ptr == 1) or (ty in ('s32', 'u32') and ptr == 0) or
                      (getattr(convert, 'cast', False) and ptr == 1 and ty not in structs and ty not in BASIC and ty not in parse_structs(srcpre))) \
                        and d[2] in ('local', 'param') and (d[3] or getattr(convert, 'cast', False)) and re.fullmatch(r'\w+', base):
                    # (--cast also: a pointer to a struct that is only declared here, `struct func_Y_Arg;`)
                    # a void pointer or a word of the function's own that is dereferenced: give it a struct type
                    sname = '%s_%s' % (fn, base[0].upper() + base[1:])
                    cast = getattr(convert, 'cast', False)
                    if cast and sname in created:
                        # --cast: the word keeps its declared type and is read through `((func_X_Arg0 *)arg0)`
                        ss = dict(structs); ss.update(parse_structs(pre)); e = ss[sname]
                        base = '((%s *)%s)' % (sname, base)
                        newdef, fname = add_field(e, pre, ss, n, ft, fptr)
                        if newdef is not None: pre = pre.replace(e['text'], newdef)
                        expr = '%s->%s' % (base, fname)
                        if kind != 'deref': expr = '&' + expr
                        defn = defn[:a] + expr + defn[b:]; done += 1; progressed = True
                        break
                    if sname in structs or re.search(r'\b%s\b' % sname, whole): raise Bail('type name %s taken' % sname)
                    fsize, fal = (4, 4) if fptr else sizeof(ft, structs, pre)
                    if n % fal: raise Bail('unaligned')
                    sdef = 'typedef struct %s {\n%s    %s%s;\n} %s;' % (sname, '    u8 pad0[0x%X];\n' % n if n else '', (ft + ' ' + '*' * fptr) if fptr else ft + ' ', 'unk%X' % n, sname)
                    pre = pre.rstrip('\n') + '\n\n' + sdef + '\n'; created.append(sname)
                    fname = 'unk%X' % n
                    if cast: base = '((%s *)%s)' % (sname, base)
                    else:
                        s, e_ = d[3]
                        defn2 = defn[:s] + sname + ' *' + defn[e_:]; shift = len(sname) + 2 - (e_ - s)
                        if s < a: a += shift; b += shift
                        defn = defn2
                else: raise Bail('%s is %s%s' % (base, ty, '*' * ptr))
            except OtherWord as ex:
                if getattr(convert, 'views', {}).get(base) and not convert.views[base].endswith('*'): base = '((%s *)%s)' % (convert.views[base], base)
                # read the field the struct has, converted as the access reads it: `(s32)p->unkC`, the same load
                if kind != 'deref' or re.match(r'\s*(=(?!=)|[-+*/%&|^]=|<<=|>>=|\+\+|--)', defn[b:]) or re.search(r'(\+\+|--)\s*$', defn[:a]):
                    left.append('%s + 0x%X: field %s has another word type and is written here' % (base, n, ex)); continue
                defn = defn[:a] + read_as(defn, a, ft, fptr, '%s->%s' % (base, ex)) + defn[b:]; done += 1; progressed = True
                break
            except Bail as ex:
                left.append('%s + 0x%X: %s' % (base, n, ex)); continue
            if redecl:
                pre = pre.replace(redecl[0], redecl[1]); decl_edits.append(redecl)
            expr = '%s->%s' % (base, fname)
            if kind != 'deref' and not isarr: expr = '&' + expr
            # `*(&x)` left by an outer star
            defn = defn[:a] + expr + defn[b:]; done += 1; progressed = True
            break
        if not progressed: break
        left = []
    defn = re.sub(r'\*\s*\(\s*&((?:\w+->)+\w+)\s*\)', r'\1', defn)
    defn = re.sub(r'\*\s*&((?:\w+->)+\w+)(?![\w\[.]|->)', r'\1', defn)
    convert.created = [parse_structs(pre)[s]['text'] for s in created]
    convert.decl_edits = decl_edits
    return pre + '\n' + defn + ('\n' + post if post else '') + ('\n' if text.endswith('\n') and not post else ''), edits, done, left

def main():
    global srcbuild
    os.chdir(HH); argv, sys.argv = sys.argv, ['srcbuild.py', 'none']
    import srcbuild as S
    srcbuild = S; sys.argv = argv
    a = sys.argv[1:]; dry = '--dry' in a; verbose = '-v' in a
    if '--json' in a: del a[a.index('--json'):a.index('--json') + 2]
    convert.views = {}
    while '--view' in a:
        i = a.index('--view'); k, v = a[i + 1].split('='); convert.views[k] = v; del a[i:i + 2]
    convert.cast = '--cast' in a       # a word or void pointer keeps its declared type; the struct is a cast view of it
    a = [x for x in a if x not in ('--dry', '-v', '--cast')]
    reg = srcbuild.registry()
    if a: todo = [tuple(x.split('/')) for x in a]
    else:
        todo = []
        for (seg, fn), t in sorted(reg.items()):
            s = span(t, fn)
            if s and ACCESS.search('\n'.join(t.split('\n')[s[0]:s[1]])): todo.append((seg, fn))
    stats = collections.Counter(); leftall = []; load_shared(HH)
    convert.callees = {f: params_of(t, f) for (s, f), t in reg.items()}
    for seg, fn in todo:      # file011 only when named (it was another branch's segment when this ran over all)
        if (seg == 'file011' and not a) or (seg, srcbuild.file_of(seg, fn)) in (('main', '800020B0'), ('main', '800024D0')): continue
        q = snippet_path(seg, fn); text = open(q).read()
        cf = srcbuild.file_of(seg, fn); p = 'src/%s/%s.c' % (seg, cf); src = open(p).read(); ssp0 = span(src, fn)
        if ssp0 is None: print(seg, fn, 'LEFT', ['no plain definition in src']); stats['none'] += 1; continue
        try: new, edits, done, left = convert(seg, fn, text, verbose, '\n'.join(src.split('\n')[:ssp0[0]]))
        except Exception as ex: print(seg, fn, 'ERROR', repr(ex)[:200]); stats['error'] += 1; continue
        for l in left: leftall.append((seg, fn, l))
        if not done: stats['none'] += 1; print(seg, fn, 'LEFT', left[:3]); continue
        cf = srcbuild.file_of(seg, fn); p = 'src/%s/%s.c' % (seg, cf); src = open(p).read()
        nsp = span(new, fn); newdef = '\n'.join(new.split('\n')[nsp[0]:nsp[1]])
        osp = span(text, fn); oldpre = '\n'.join(text.split('\n')[:osp[0]]); newpre = '\n'.join(new.split('\n')[:nsp[0]])
        nsrc = src; missing = False
        for old, nw in edits:
            nsrc, cnt = replace_struct(nsrc, old, nw)
            if not cnt: missing = True
        added = newpre[len(oldpre):] if not edits and newpre.startswith(oldpre.rstrip('\n')) else None
        for old, nw in convert.decl_edits:        # the function's own copy of the line: the last one before it
            ssp = span(nsrc, fn); SL = nsrc.split('\n')
            idx = [i for i in range(ssp[0]) if SL[i] == old]
            if not idx: missing = True; continue
            SL[idx[-1]] = nw; nsrc = '\n'.join(SL)
        ssp = span(nsrc, fn); SL = nsrc.split('\n')
        newstructs = list(convert.created)
        nsrc = '\n'.join(SL[:ssp[0]] + newstructs + newdef.split('\n') + SL[ssp[1]:])
        if missing: print(seg, fn, 'SKIP struct text not in src'); stats['skip'] += 1; continue
        bad = check_text(seg, cf, nsrc)
        if bad: print(seg, fn, 'FAIL', done, bad[:3], left[:2]); stats['fail'] += 1; continue
        print(seg, fn, 'OK', done, 'converted;', len(left), 'left', left[:2]); stats['ok'] += 1; stats['converted'] += done
        if verbose: print(newdef); print(edits)
        if not dry:
            open(p, 'w').write(nsrc); open(q, 'w').write(new)
            for (s2, f2) in sorted(reg):       # the same struct text in the unit's other snippets
                if s2 == seg and f2 != fn and edits and srcbuild.file_of(seg, f2) == cf:
                    q2 = snippet_path(seg, f2); t2 = open(q2).read(); n2 = t2
                    for old, nw in edits: n2 = replace_struct(n2, old, nw)[0]
                    if n2 != t2: open(q2, 'w').write(n2)
    print(dict(stats))
    if '--json' in sys.argv: json.dump(leftall, open(sys.argv[sys.argv.index('--json') + 1], 'w'), indent=0)


if __name__ == '__main__':
    main()
