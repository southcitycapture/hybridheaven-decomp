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
"""
import json
import os
import re
import sys

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
BLOB = r'^static const unsigned char (rodata_%s(?:_([0-9A-F]{8}))?)\[\] = \{([^}]+)\};\n'
NOTE = "/* Original readonly objects; named loads retain their original addresses. */\n"
MARK = "/* Readonly diagnostics, formerly frozen %s. */\n"
MARK_TYPED = "/* Readonly objects, formerly frozen %s. */\n"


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
    strings = D.padded_strings(piece)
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


def unfreeze_text(text, cfile, base, image_at, labels, block_of=lambda name: None, elsewhere=lambda name: set()):
    """text with every frozen blob of the unit written as string objects. image_at(addr, n): original bytes.
    block_of(label): the basename of the unit's readonly asm block holding exactly that label, if there is one; its
    object is then marked `formerly X.s`, the marker data_to_c.keep_inlined restores after a re-render (which
    emits such blocks as GLOBAL_ASM). elsewhere(label): the types other units declare the label with."""
    import data_to_c as D
    import rodata_layout
    plans = rodata_layout.LAYOUT.findall(text)
    if plans:
        size, spans = json.loads(plans[0])
        if len(plans) != 1 or [list(x) for x in spans] != [[0, 0, size]]:
            raise ValueError("readonly layout plan: compiler order differs from the original")
        # an identity plan places nothing; it expires with the last frozen blob (rodata_layout.expire, G3)
    blobs = list(re.finditer(BLOB % re.escape(cfile), text, re.M))
    if not blobs:
        raise ValueError("no frozen blob")
    char_labels = set(re.findall(r"^extern (?:const )?char (D_[0-9A-F]{8})\[\]\s*;", text, re.M))
    names = set()
    for m in reversed(blobs):
        addr = int(m[2], 16) if m[2] else base
        data = bytes(int(x, 16) for x in re.findall(r"\b0x([0-9A-Fa-f]{2})\b", m[3]))
        if image_at(addr, len(data)) != data:
            raise ValueError("frozen blob %s disagrees with the image" % m[1])
        objects = []
        for name, a, piece in pieces(addr, data, labels):
            kind = piece_kind(text, name, piece, elsewhere)
            if kind[0] == "string":
                chunks, pos = [], a
                for s in kind[1]:
                    chunks.append((pos, s))
                    pos += len(s)
                objects.append((name, ("string", chunks)))
            else:
                objects.append((name, kind))
        rendered = []
        for name, kind in objects:
            block = block_of(name) if kind[0] == "string" else None
            head = ("/* Readonly diagnostics, formerly %s. */\n" % block if block else
                    (MARK if kind[0] == "string" else MARK_TYPED) % m[1])
            if kind[0] == "string":
                body = D.render_strings([(name, kind[1])], "char" if name in char_labels else "u8")
            else:
                body = render_typed(name, *kind[1:])
            if kind[0] == "typed" and rendered and rendered[-1][0] == head:
                rendered[-1][1] += body             # consecutive typed objects share one header
            else:
                rendered.append([head, body])
            names.add(name)
        rendered = [head + body for head, body in rendered]
        text = text[:m.start()] + "\n".join(rendered) + text[m.end():]
    if not re.search(BLOB % re.escape(cfile), text, re.M):
        text = text.replace(NOTE, "")
        text = rodata_layout.expire(text)
        if rodata_layout.LAYOUT.search(text):
            raise ValueError("the identity plan did not expire (GLOBAL_ASM or another frozen piece left)")

    def qualify(m):
        declared = set(re.findall(r"\bD_[0-9A-F]{8}\b", m[0]))
        if not declared & names:
            return m[0]
        if not declared <= names:
            raise ValueError("mixed readonly/writable declaration: " + m[0])
        return m[0].replace("extern %s " % m[1], "extern const %s " % m[1], 1)
    text = re.sub(r"^[ \t]*extern (u8|char|%s) [^;\n]+;" % "|".join(NUMERIC), qualify, text, flags=re.M)
    return text, names


def main(units):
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
        for t, label, _ in re.findall(DECL % r"D_[0-9A-F]{8}", open(src).read(), re.M):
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
            text, names = unfreeze_text(open(path).read(), cfile, base, image_at, labels, block_of,
                                        lambda name, path=path: {t for src, t in decls.get(name, ()) if src != path})
        except ValueError as e:
            print("%s: left frozen (%s)" % (unit, e))
            continue
        open(path, "w").write(text)
        print("%s: %d objects" % (unit, len(names)))


if __name__ == "__main__":
    main(sys.argv[1:])
