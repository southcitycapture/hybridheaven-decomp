"""Turn a unit's frozen readonly byte blob back into the C objects it froze (12-07, full-C push).

A frozen blob (`static const unsigned char rodata_<FILE>[_<ADDR>][] = { 0x.., ... };`, rodata_owned.py) holds
readonly bytes of the original at their address while the unit's functions read them by name (`extern u8 D_X[]`).
Once every function of the unit matches, a blob that only holds strings can be written as what it was: one const
object per original label, in address order, each a NUL-padded string sequence with its original extent (the
data_to_c --inline-strings form, Task 31). The functions' declarations of those labels become const.

Refused (left frozen): a unit with a non-identity readonly layout plan (its compiler order differs from the
original's: the plan reorders; an identity plan expires with the blob, rodata_layout.expire), a blob whose bytes disagree with the image, a piece that is not 4-aligned padded strings, a blob that
does not start at a label. The build compares every byte afterwards (ROM SHA-1, srcbuild's per-file check).

  unfreeze.py SEG/FILE ...   rewrite those sources in place (prints what it did or why not)
  unfreeze.py --place SEG/FILE ...   also for a unit with a reordering layout plan: each object goes before the
                             first function that reads it, and the plan is dropped (the build proves the order)
"""
import json
import os
import re
import sys
import symnames      # given names count as their address names did (docs/NAMING.md)
FUNC, SYM, DATA = symnames.FUNC, symnames.SYM, symnames.DATA

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
BLOB = r'^static const unsigned char (rodata_%s(?:_([0-9A-F]{8}))?)\[\] = \{([^}]+)\};\n'
NOTE = "/* Original readonly objects; named loads retain their original addresses. */\n"
MARK = "/* Readonly diagnostics, formerly frozen %s. */\n"
MARK_TYPED = "/* Readonly objects, formerly frozen %s. */\n"
TAIL = "\0hh-unfrozen-tail\0"


def pieces(blob_addr, data, labels):
    """[(label, addr, bytes)]: the blob split at the labels inside it. Each piece keeps its whole extent, zero
    tail included: late literals may follow at an alignment the zeros provide (file008/8013D620)."""
    inside = sorted((a, n) for n, a in labels.items() if blob_addr <= a < blob_addr + len(data))
    if not inside or inside[0][0] != blob_addr:
        raise ValueError("blob at %08X does not start at a label" % blob_addr)
    out = []
    for i, (a, n) in enumerate(inside):
        end = inside[i + 1][0] if i + 1 < len(inside) else blob_addr + len(data)
        out.append((n, a, data[a - blob_addr:end - blob_addr]))
    return out

# element types a piece may be typed as: struct format, size
NUMERIC = {"f32": ">f", "f64": ">d", "s32": ">i", "u32": ">I", "s16": ">h", "u16": ">H", "s8": ">b"}
SIZE = {"f32": 4, "f64": 8, "s32": 4, "u32": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1, "char": 1}
DECL = r"^[ \t]*extern (?:const )?(f32|f64|s32|u32|s16|u16|s8|u8|char) (%s(?:__\w+)?)[ \t]*(\[[^\]\n]*\])?[ \t]*;"


def declared_types(text, name):
    """{(type, is_array)} the unit declares the label with: the label itself or its private aliases (X__suffix, the
    loads that read it at its original address), at file scope or inside a function."""
    return {(t, bool(arr)) for t, _, arr in re.findall(DECL % re.escape(name), text, re.M)}


def piece_kind(text, name, piece, elsewhere):
    """("string", [padded strings]) or ("typed", type, is_array, values), from the unit's use of the label.

    Strings: as before (Full-C 6). Typed (12-07): the unit declares the label (or its aliases) with one numeric
    type; the piece then holds whole elements of it. A scalar keeps a zero tail shorter than 8 bytes (alignment of
    what follows). A piece the unit never names takes the type other units declare it with: a zero piece only
    named as u8/char elsewhere is the empty string another unit prints."""
    import data_to_c as D
    types = declared_types(text, name)
    other = re.search(r"^[ \t]*extern (?!(?:const )?(?:u8|char|%s) )[^;\n]*\b%s\b" % ("|".join(NUMERIC), name),
                      text, re.M)
    if other and not re.search(r"^#define %s %s__" % (name, name), text, re.M):
        raise ValueError("%s is declared as %s" % (name, other[0].strip()))
    numeric = {t for t, _ in types if t in NUMERIC}
    strings = D.padded_strings(piece, (9, 10, 13))      # debug text may end lines with \r
    if not types:
        foreign = set(elsewhere(name))
        numeric = {t for t in foreign if t in NUMERIC}
        if not numeric:
            if strings and (any(piece) or foreign <= {"u8", "char"}):
                return ("string", strings)
            raise ValueError("%s is not 4-aligned padded strings and has no typed declaration" % name)
        types = {(t, True) for t in numeric}
    if not numeric:
        if strings and any(piece) or strings and types:
            return ("string", strings)
        raise ValueError("%s is not 4-aligned padded strings" % name)
    if strings and any(piece) and len(piece) > 4:
        raise ValueError("%s holds text but is declared as %s" % (name, sorted(numeric)[0]))
    if len(numeric) != 1 or {t for t, _ in types} - numeric - {"u8", "char"}:
        raise ValueError("%s is declared with several types %s" % (name, sorted(t for t, _ in types)))
    ctype = numeric.pop()
    is_array = any(arr for t, arr in types if t == ctype)
    size = SIZE[ctype]
    if not is_array:
        tail = piece[size:]
        if len(tail) >= 8 or any(tail):
            raise ValueError("%s: scalar %s with a %d-byte tail" % (name, ctype, len(tail)))
        piece = piece[:size]
    if len(piece) % size:
        raise ValueError("%s: %d bytes are not whole %s elements" % (name, len(piece), ctype))
    import struct
    values = list(struct.unpack(">%d%s" % (len(piece) // size, NUMERIC[ctype][1]), piece))
    return ("typed", ctype, is_array, values)


def c_value(ctype, v):
    import math
    if ctype in ("f32", "f64"):
        if math.isnan(v) or math.isinf(v):
            raise ValueError("not a finite %s" % ctype)
        return repr(v) + ("f" if ctype == "f32" else "")
    if ctype == "u32" and v >= 0x10000:
        return "0x%08X" % v
    return str(v)


def render_typed(name, ctype, is_array, values):
    vals = [c_value(ctype, v) for v in values]
    if not is_array:
        # IDO puts a const scalar in .data; a one-element static array stays in .rodata (the main/80032720 form). The
        # unit's scalar declarations keep reading it through the linker's D_X at the same address.
        return "static const %s %s__rodata[] = { %s };\n" % (ctype, name, vals[0])
    return "const %s %s[%d] = { %s };\n" % (ctype, name, len(vals), ", ".join(vals))


def function_spans(text):
    """[(head_start, body_end, name)] of the text's function definitions, by a scan that skips comments, strings and
    character literals: a top-level `{` after `)` opens a body; the head starts at the line of its name."""
    out, depth, i, n = [], 0, 0, len(text)
    last_close = None
    while i < n:
        c = text[i]
        if text.startswith("/*", i):
            i = text.find("*/", i + 2) + 2; continue
        if text.startswith("//", i) or (c == "#" and (i == 0 or text[i - 1] == "\n")):
            j = i
            while True:                       # a preprocessor line or line comment, with continuations
                j = text.find("\n", j)
                if j < 0 or text[j - 1] != "\\": break
                j += 1
            i = n if j < 0 else j; continue
        if c in "\"'":
            j = i + 1
            while text[j] != c: j += 2 if text[j] == "\\" else 1
            i = j + 1; continue
        if c == ")" and depth == 0: last_close = i
        elif c == "{":
            if depth == 0 and last_close is not None and not text[last_close + 1:i].strip(" \t\n").endswith(("=", ";")) \
                    and "=" not in text[last_close + 1:i]:
                k, d = last_close, 0              # back to the matching ( and the name before it
                while True:
                    d += {")": 1, "(": -1}.get(text[k], 0)
                    if d == 0: break
                    k -= 1
                m = re.search(r"(\w+)\s*$", text[:k])
                start = text.rfind("\n", 0, m.start()) + 1
                out.append([start, None, m[1]])
                last_close = None                 # this `)` is used up: a later `typedef struct {` opens no body
                depth += 1; i += 1; continue
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0 and out and out[-1][1] is None: out[-1][1] = i + 1
        elif c == ";" and depth == 0: last_close = None
        i += 1
    return [tuple(x) for x in out if x[1] is not None]


def insertion_point(text, spans, k):
    """Where an object read first by function k goes: after function k-1 and the #undef lines that close its
    aliases (the gap between two functions' chunks, where no alias of an earlier function is active)."""
    pos = 0 if k == 0 else text.find("\n", spans[k - 1][1]) + 1
    while True:
        m = re.match(r"(?:[ \t]*\n|[ \t]*#[ \t]*undef\b[^\n]*\n)", text[pos:])
        if not m or pos + m.end() > spans[k][0]: break
        pos += m.end()
    return pos


def active_define(text, pos, name):
    on = False
    for m in re.finditer(r"^[ \t]*#[ \t]*(define|undef)[ \t]+(\w+)", text[:pos], re.M):
        if m[2] == name: on = m[1] == "define"
    return on


def place_objects(text, objects, late_start=None, owners=()):
    """Write each unfrozen object (name, addr, rendered) where IDO emits it in the original order: regular rodata
    goes out in definition order, file-scope objects and each function's own literals alike (docs/FULL_C.md).

    owners: (addr, function) of the regular readonly the unit's functions emit themselves (their literals). An object
    must follow the function owning the readonly just below it and precede the function owning the readonly just
    above it; inside that window it goes before the first function that reads it (the label or one of its X__func
    aliases), else as early as the window allows. Refused: an object in the original's late rodata (after the first
    late literal: a C object cannot go there), or an empty window (the order needs more than object placement)."""
    spans = function_spans(text)
    index = {name: k for k, (_, _, name) in enumerate(spans)}
    owners = sorted((a, index[f]) for a, f in owners      # late pools follow all regular rodata: no bound
                    if f in index and (late_start is None or a < late_start))
    start = 0
    for m in re.finditer(r"^[ \t]*#[ \t]*include\b[^\n]*\n", text[:spans[0][0]] if spans else text, re.M):
        start = m.end()
    before = lambda k: max(start, insertion_point(text, spans, k)) if k < len(spans) else len(text)
    points, last = [], start
    for name, addr, body in objects:
        if late_start is not None and addr >= late_start:
            raise ValueError("%s is late rodata (from %08X on): a literal, not an object" % (name, late_start))
        below = [k for a, k in owners if a < addr]
        above = [k for a, k in owners if a > addr]
        lo = max(last, before(below[-1] + 1) if below else start)
        hi = before(above[0]) if above else len(text)
        pat = re.compile(r"\b%s(?:__\w+)?\b" % re.escape(name))
        first = next((k for k, (h, e, _) in enumerate(spans) if pat.search(text, text.find("{", h), e)), None)
        pos = lo if first is None else min(max(before(first), lo), hi)
        if lo > hi:
            raise ValueError("%s: no place between the functions around it" % name)
        if active_define(text, pos, name):
            raise ValueError("%s is aliased where it would go" % name)
        points.append(pos); last = pos
    out, last = [], 0
    for (_, _, body), p in zip(objects, points):
        out.append(text[last:p]); out.append(body + "\n"); last = p
    out.append(text[last:])
    return "".join(out), ""


def unfreeze_text(text, cfile, base, image_at, labels, block_of=lambda name: None, elsewhere=lambda name: set(),
                  place=False, late_start=None, owners=()):
    """text with every frozen blob of the unit written as string objects. image_at(addr, n): original bytes.
    block_of(label): the basename of the unit's readonly asm block holding exactly that label, if there is one; its
    object is then marked `formerly X.s`, the marker data_to_c.keep_inlined restores after a re-render (which
    emits such blocks as GLOBAL_ASM). elsewhere(label): the types other units declare the label with."""
    import data_to_c as D
    import rodata_layout
    plans = rodata_layout.LAYOUT.findall(text)
    if plans:
        size, spans = json.loads(plans[0])
        if len(plans) != 1 or ([list(x) for x in spans] != [[0, 0, size]] and not place):
            raise ValueError("readonly layout plan: compiler order differs from the original")
        # an identity plan places nothing; it expires with the last frozen blob (rodata_layout.expire, G3)
    blobs = list(re.finditer(BLOB % re.escape(cfile), text, re.M))
    if not blobs:
        raise ValueError("no frozen blob")
    char_labels = set(re.findall((r"^extern (?:const )?char (" + DATA + r")\[\]\s*;"), text, re.M))
    names, placed, ranges = set(), [], []
    if place:       # a blob may start inside a function's pool: its first piece is named by its address
        labels = dict(labels)
        for m in blobs:
            a = int(m[2], 16) if m[2] else base
            if a not in labels.values(): labels["D_%08X" % a] = a
    for m in reversed(blobs):
        addr = int(m[2], 16) if m[2] else base
        data = bytes(int(x, 16) for x in re.findall(r"\b0x([0-9A-Fa-f]{2})\b", m[3]))
        ranges.append((addr, addr + len(data)))
        if image_at(addr, len(data)) != data:
            raise ValueError("frozen blob %s disagrees with the image" % m[1])
        objects, a_of = [], {}
        for name, a, piece in pieces(addr, data, labels):
            a_of[name] = a
            if place and late_start is not None and a >= late_start:
                # late rodata: the functions' literals (literalize.py) emit it; a piece someone still names stays
                if re.search(r"\b%s(?:__\w+)?\b" % re.escape(name), text[:m.start()] + text[m.end():]):
                    raise ValueError("%s is late rodata (from %08X on) read by name: a literal, not an object"
                                     % (name, late_start))
                continue
            kind = piece_kind(text, name, piece, elsewhere)
            if kind[0] == "string":
                chunks, pos = [], a
                for s in kind[1]:
                    chunks.append((pos, s))
                    pos += len(s)
                objects.append((name, ("string", chunks)))
            else:
                objects.append((name, kind))
        rendered, each = [], []
        for name, kind in objects:
            block = block_of(name) if kind[0] == "string" else None
            head = ("/* Readonly diagnostics, formerly %s. */\n" % block if block else
                    (MARK if kind[0] == "string" else MARK_TYPED) % m[1])
            if kind[0] == "string":
                body = D.render_strings([(name, kind[1])], "char" if name in char_labels else "u8")
            else:
                body = render_typed(name, *kind[1:])
            each.append((name, a_of[name], head + body))
            if kind[0] == "typed" and rendered and rendered[-1][0] == head:
                rendered[-1][1] += body             # consecutive typed objects share one header
            else:
                rendered.append([head, body])
            names.add(name)
        if place:
            placed[:0] = each
            text = text[:m.start()] + (TAIL if m is blobs[-1] else "") + text[m.end():]
            continue
        rendered = [head + body for head, body in rendered]
        text = text[:m.start()] + "\n".join(rendered) + text[m.end():]
    if place:
        if not blobs: raise ValueError("no frozen blob")
        # the functions emit only what is not frozen: an asm block's labels inside a blob are the blob's
        owners = [(a, f) for a, f in owners if not any(lo <= a < hi for lo, hi in ranges)]
        text, tail = place_objects(text, sorted(placed, key=lambda x: x[1]), late_start, owners)
        text = text.replace(TAIL, tail)
        text = rodata_layout.LAYOUT.sub("", text)       # the build proves the order: no plan left to place
    if not re.search(BLOB % re.escape(cfile), text, re.M):
        text = text.replace(NOTE, "")
        text = rodata_layout.expire(text)
        if rodata_layout.LAYOUT.search(text):
            raise ValueError("the identity plan did not expire (GLOBAL_ASM or another frozen piece left)")

    def qualify(m):
        declared = set(re.findall(r"\b" + DATA + r"\b", m[0]))
        if not declared & names:
            return m[0]
        if not declared <= names:
            raise ValueError("mixed readonly/writable declaration: " + m[0])
        return m[0].replace("extern %s " % m[1], "extern const %s " % m[1], 1)
    text = re.sub(r"^[ \t]*extern (u8|char|%s) [^;\n]+;" % "|".join(NUMERIC), qualify, text, flags=re.M)
    return text, names


def readonly_owners(paths, text):
    """(addr, function): regular readonly the unit's functions emit themselves: labels splat moved into a function's
    asm (.rodata section) and the hh-owned-pool spans."""
    out = [(int(a, 16), f) for f, a in re.findall(r"^/\* hh-owned-pool (\w+) ([0-9A-F]{8}) [0-9A-F]{8} \*/", text, re.M)]
    for p in paths:
        func = os.path.basename(p)[:-2]
        section = None
        for line in open(p):
            if line.startswith(".section"):
                section = line.split()[1].rstrip(",")
            m = re.match(r"\s*/\* [0-9A-F]+ ([0-9A-F]{8})\b", line)
            if m and section == ".rodata":
                out.append((int(m[1], 16), func))
    return out


def late_start(paths):
    """The first address of the unit's late rodata: the lowest label any of its asm files puts in .late_rodata."""
    lows = []
    for p in paths:
        section = None
        for line in open(p):
            if line.startswith(".section"):
                section = line.split()[1].rstrip(",")
            m = re.match(r"\s*/\* [0-9A-F]+ ([0-9A-F]{8})\b", line)
            if m and section == ".late_rodata":
                lows.append(int(m[1], 16))
    return min(lows) if lows else None


def main(units, place=False):
    os.chdir(HH)
    sys.argv = ["srcbuild", "none"]
    sys.path.insert(0, os.path.join(HH, "tools/hh"))
    import srcbuild as S
    import kept_blocks
    import addrfix
    import data_to_c as D
    import glob
    decls = {}      # label -> {(source, type)}: every unit's declarations, for labels another unit uses
    for src in glob.glob("src/**/*.c", recursive=True):
        for t, label, _ in re.findall(DECL % (DATA), open(src).read(), re.M):
            decls.setdefault(label.split("__")[0], set()).add((src, t))
    for unit in units:
        seg, cfile = unit.split("/")
        base = S.FILE_RODATA.get((seg, cfile))
        if base is None:
            print("%s: no per-file rodata" % unit)
            continue
        off = S.file_span(seg, cfile)[0] + base - int(cfile, 16)
        image_at = lambda a, n, off=off, base=base: S.IMG[off + a - base:off + a - base + n]
        labels = {}
        for label in kept_blocks.catalog(S, seg, cfile):
            a = addrfix.addr(label)
            if a is not None:
                labels[label] = a
        path = "src/%s.c" % unit
        source = open(path).read()

        def block_of(name, seg=seg, cfile=cfile, source=source):
            """the block's basename when data_to_c.inline_text can convert it again after a re-render"""
            p = "asm/nonmatchings/%s/%s/%s.s" % (seg, cfile, name)
            if not os.path.exists(p) or re.findall(r"^dlabel (\S+)", open(p).read(), re.M) != [name]:
                return None
            decl = re.search(r"^extern (?:const )?(?:u8|char) %s\[\]\s*;" % name, source, re.M)
            test = (decl[0].replace("const ", "") + "\n" if decl else "") + '#pragma GLOBAL_ASM("%s")\n' % p
            try:
                D.inline_text(test, S.IMG, {name + ".s"})
            except ValueError:
                return None
            return name + ".s"
        try:
            late = late_start([e[1] for e in S.entries(seg, cfile)]) if place else None
            owners = readonly_owners([e[1] for e in S.entries(seg, cfile)], source) if place else ()
            text, names = unfreeze_text(open(path).read(), cfile, base, image_at, labels, block_of,
                                        lambda name, path=path: {t for src, t in decls.get(name, ()) if src != path},
                                        place=place, late_start=late, owners=owners)
        except ValueError as e:
            print("%s: left frozen (%s)" % (unit, e))
            continue
        open(path, "w").write(text)
        print("%s: %d objects" % (unit, len(names)))


if __name__ == "__main__":
    args = sys.argv[1:]
    main([a for a in args if a != "--place"], place="--place" in args)
