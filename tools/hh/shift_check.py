"""shift_check.py: how far is the build from shiftable? Link once more with one segment's .text pushed down and see
which references followed (12-07).

    shift_check.py [--segment main] [--pad 0x10] [--json build/shift_check.json]      (needs a finished `make`)

The ROM build is untouched: a copy of hybridheaven.ld with `. += PAD;` right after <segment>_TEXT_START is linked
from the same objects into build/shift/. Everything the segment's objects define then sits PAD higher; a reference is
right only if its symbol moved too. Reported:

  symbols      names whose address is in the shifted range: `moved` (defined by a linked object) or `pinned`
               (an absolute definition: build/extern_syms.ld, undefined_*_auto.txt, libultra_syms.ld)
  relocations  references (R_MIPS_26 / HI16 / LO16 / 32 in every linked object) to those symbols, the same split:
               each `pinned` one now points PAD bytes short
  words        literal words in the shifted image that look like pointers into the shifted range and did not move
               (never relocated: addr_scan's data_pointer findings, jump tables kept as raw words)
A shiftable build needs pinned = 0 and words = 0, for every segment.
"""
import argparse, collections, json, os, re, subprocess, sys
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
REL = {2: "R_MIPS_32", 4: "R_MIPS_26", 5: "R_MIPS_HI16", 6: "R_MIPS_LO16"}


ASSERT = re.compile(r'^[ \t]*ASSERT\(ABSOLUTE\(\.\) == 0x[0-9A-Fa-f]+, "[^"]*"\);\n', re.M)


def shifted_script(text, segment, pad):
    """(the linker script with the segment's text pushed down by `pad`, number of address assertions dropped).
    The script asserts the absolute address of every C-owned .data span (tools/hh/data_layout.py --linker); in this
    throwaway copy they go, or nothing could move at all. The count is part of the answer."""
    mark = "%s_TEXT_START = .;" % segment
    if text.count(mark) != 1: raise ValueError("no unique %s in the linker script" % mark)
    text, n = ASSERT.subn("", text)
    return text.replace(mark, mark + "\n        . += 0x%X;" % pad), n


def classify(before, after, sections, lo, hi, pad):
    """{name: 'moved' | 'pinned' | 'other'}: symbols defined in one of the segment's output `sections` (they must
    move) and absolute symbols whose address is in [lo, hi) (they cannot). before/after: {name: (value, section)}"""
    out = {}
    for name, (a, sec) in before.items():
        if sec in sections:
            if a < lo: continue                                     # before the pad
            b = after.get(name, (None,))[0]
            out[name] = "moved" if b == a + pad else "other"
        elif sec == "ABS" and lo <= a < hi:
            out[name] = "pinned" if after.get(name, (None,))[0] == a else "other"
    return out


def symbols(elf):
    """{name: (value, output section name | 'ABS')}; the first definition of a name wins, as in the link"""
    from elftools.elf.elffile import ELFFile
    out = {}
    with open(elf, "rb") as fh:
        e = ELFFile(fh)
        names = [s.name for s in e.iter_sections()]
        for s in e.get_section_by_name(".symtab").iter_symbols():
            if s.name and s["st_info"]["type"] != "STT_SECTION":
                x = s["st_shndx"]
                out.setdefault(s.name, (s["st_value"], "ABS" if x == "SHN_ABS" else names[x] if isinstance(x, int) else str(x)))
    return out


def relocations(objects):
    """Counter[(symbol name, type)] over every linked object"""
    from elftools.elf.elffile import ELFFile
    c = collections.Counter()
    for o in objects:
        with open(o, "rb") as fh:
            e = ELFFile(fh)
            sym = e.get_section_by_name(".symtab")
            for sec in e.iter_sections():
                if sec["sh_type"] != "SHT_REL": continue
                for r in sec.iter_relocations():
                    s = sym.get_symbol(r["r_info_sym"])
                    if s.name: c[(s.name, REL.get(r["r_info_type"], str(r["r_info_type"])))] += 1
    return c


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--segment", default="main"); ap.add_argument("--pad", type=lambda v: int(v, 0), default=0x10)
    ap.add_argument("--json")
    a = ap.parse_args()
    os.chdir(HH); sys.path.insert(0, "tools/hh")
    import cast
    os.makedirs("build/shift", exist_ok=True)
    script, asserts = shifted_script(open("hybridheaven.ld").read(), a.segment, a.pad)
    open("build/shift/shift.ld", "w").write(script)
    cmd = ["mips-linux-gnu-ld", "-T", "build/shift/shift.ld", "-T", "undefined_syms_auto.txt", "-T", "undefined_funcs_auto.txt",
           "-T", "build/extern_syms.ld", "-T", "build/libultra_syms.ld", "-Map", "build/shift/shift.map",
           "--no-check-sections", "-z", "muldefs", "-o", "build/shift/shift.elf"]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode:
        print("the shifted link fails:\n" + r.stderr[-2000:]); return 1
    lo, hi = next((s, e) for n, s, e in cast.segments() if n == a.segment)
    text_start = int(re.search(r'%s_TEXT_START = \.' % a.segment, open("build/shift/shift.map").read()) and
                     re.search(r'0x0*([0-9a-f]+)\s+%s_TEXT_START = \.' % a.segment, open("build/shift/shift.map").read()).group(1), 16)
    before, after = symbols("build/hybridheaven.elf"), symbols("build/shift/shift.elf")
    sections = {".%s" % a.segment, ".%s_bss" % a.segment}
    cls = classify(before, after, sections, text_start, hi, a.pad)
    shared = sorted(n for n, s, e in cast.segments() if n != a.segment and s < hi and e > text_start)
    objects = re.findall(r'^\s+(build/\S+\.o)\(', script, re.M)
    objects = sorted(set(o for o in objects if os.path.exists(o)))
    rel = relocations(objects)
    sym_counts = collections.Counter(cls.values())
    rel_counts = collections.Counter()
    worst = collections.Counter()
    for (name, typ), n in rel.items():
        k = cls.get(name)
        if k:
            rel_counts[k] += n
            if k == "pinned": worst[re.sub(r'[0-9A-F]{8}.*', '', name) + ("alias" if "__" in name else "")] += n
    # literal words that still hold an address of the shifted range
    subprocess.run(["mips-linux-gnu-objcopy", "-O", "binary", "build/shift/shift.elf", "build/shift/shift.bin"], check=True)
    import struct
    img0, img1 = open("build/expanded.out.bin", "rb").read(), open("build/shift/shift.bin", "rb").read()
    labels = {v[0] for n, v in before.items() if cls.get(n)}
    stale = 0
    for off in range(0, min(len(img0), len(img1)) - 3, 4):
        w = struct.unpack_from(">I", img1, off)[0]
        if text_start <= w < hi and w in labels and struct.unpack_from(">I", img0, off)[0] == w: stale += 1
    out = dict(segment=a.segment, pad=a.pad, range=[text_start, hi], symbols=dict(sym_counts), relocations=dict(rel_counts),
               pinned_relocations_by_kind=dict(worst), stale_label_words=stale, objects=len(objects),
               address_assertions=asserts, shares_ram_with=shared)
    print("segment %s shifted by %#x from %#x: %d objects linked" % (a.segment, a.pad, text_start, len(objects)))
    print("  the linker script asserts %d absolute addresses (dropped for this link)" % asserts)
    if shared: print("  %d other segments map part of this range (%s%s): their absolute symbols are counted as pinned here too"
                     % (len(shared), ", ".join(shared[:4]), ", ..." if len(shared) > 4 else ""))
    print("  symbols in the shifted range: %s" % ", ".join("%d %s" % (n, k) for k, n in sym_counts.most_common()))
    print("  relocations to them:          %s" % ", ".join("%d %s" % (n, k) for k, n in rel_counts.most_common()))
    print("  pinned relocations by kind:   %s" % ", ".join("%s %d" % kv for kv in worst.most_common(8)))
    print("  literal words equal to a label of the range that did not move: %d" % stale)
    if a.json: json.dump(out, open(a.json, "w"), indent=1)
    return 0


if __name__ == "__main__":
    sys.exit(main())
