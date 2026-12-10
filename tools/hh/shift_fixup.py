"""shift_fixup.py: post-link fixups of the shiftable build (Milestone 4 phase 2, docs/SHIFTABLE.md section 8).

    shift_fixup.py ELF FIXUPS.json [--check]

Some address words have no relocation in the objects: literal pointers in data (the probe's "stale" words), the end
words of the RAM table D_80037C5C, the bss size in the entry code. In the matching build they are right because nothing
moves. shift_build.py lists them in build/shift/fixups.json, each as

    {"place": "__anc_file008_99 + 0x1C4", "kind": "word", "value": "__anc_file008_12 + 0x30", "why": "stale"}

place and value are expressions over the linked ELF's symbols (`sym`, `sym + 0xN`, `sym - sym`, `0xN`), so they follow
the objects they are anchored to. kind: word (32 bits), hi/lo (the immediate of a lui / ori pair, unsigned halves),
ahi/alo (lui / addiu pair, %hi with carry), li (a whole value in one `li rt, v`: addiu, ori or lui, as an assembler encodes it; fails if none
can), j26 (a jal's target). This script rewrites the ELF's loadable bytes in place. --check changes
nothing and fails if any fixup would change a byte: the unshifted shiftable link must already hold every value
(`make SHIFT=1` runs it that way before applying, so a wrong fixup can never alter the matching-equal image).
"""
import argparse, json, re, struct, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shift_build import Elf

TOKEN = re.compile(r'\s*([+-])?\s*("[^"]+"|[.\w]+)')


def evaluate(expr, syms):
    total, pos, first = 0, 0, True
    expr = expr.strip()
    while pos < len(expr):
        m = TOKEN.match(expr, pos)
        if not m or (not first and not m.group(1)): raise ValueError("bad expression: %r" % expr)
        sign = -1 if m.group(1) == "-" else 1
        t = m.group(2).strip('"')
        v = int(t, 16) if re.fullmatch(r'0x[0-9A-Fa-f]+', t) else int(t) if t.isdigit() else syms[t]
        total += sign * v; pos = m.end(); first = False
    return total & 0xFFFFFFFF


def symbols(elf):
    S = {}
    for n, v, x, info in elf.sym:
        if n and x != 0 and (info >> 4) in (1, 2): S.setdefault(n, v)
    for n, v, x, info in elf.sym:                      # locals last: a global of the same name wins
        if n and x != 0: S.setdefault(n, v)
    return S


def encode(kind, old, v):
    if kind == "word": return v
    if kind == "hi": return (old & 0xFFFF0000) | (v >> 16)
    if kind == "lo": return (old & 0xFFFF0000) | (v & 0xFFFF)
    if kind == "ahi": return (old & 0xFFFF0000) | (((v + 0x8000) >> 16) & 0xFFFF)
    if kind == "alo": return (old & 0xFFFF0000) | (v & 0xFFFF)
    if kind == "li":
        # `li rt, v` in one instruction, as an assembler encodes it: addiu rt, zero (v <= 0x7FFF; kept when the
        # instruction was one), ori rt, zero (v <= 0xFFFF), lui rt (a multiple of 0x10000); else it fails
        rt = (old >> 16) & 0x1F
        if v <= 0x7FFF and old >> 26 == 0x09: return 0x24000000 | rt << 16 | v
        if v <= 0xFFFF: return 0x34000000 | rt << 16 | v
        if v & 0xFFFF == 0 and v <= 0xFFFF0000: return 0x3C000000 | rt << 16 | v >> 16
        raise ValueError("0x%X: no single instruction loads it" % v)
    if kind == "j26": return (old & 0xFC000000) | ((v >> 2) & 0x3FFFFFF)      # a jal's target (same 256 MB region)
    raise ValueError(kind)


def plan(elf, fixups, syms=None):
    """[(file offset, old word, new word, fixup)]"""
    syms = syms if syms is not None else symbols(elf)
    shn = {}
    for n, v, x, info in elf.sym:
        if n and x != 0 and (info >> 4) in (1, 2): shn.setdefault(n, x)
    secs = [s for s in elf.sec if s["type"] == 1 and s["flags"] & 2 and s["size"]]
    out = []
    for f in fixups:
        a = evaluate(f["place"], syms)
        # overlays share addresses: the place is in the section of the symbol it is written against
        first = TOKEN.match(f["place"]).group(2).strip('"')
        cands = [elf.sec[shn[first]]] if shn.get(first, 0) < len(elf.sec) and shn.get(first, 0) > 0 else secs
        s = next((s for s in cands if s["type"] == 1 and s["addr"] <= a < s["addr"] + s["size"]), None)
        if s is None: raise ValueError("fixup place %08X (%s) is in no loaded section" % (a, f["place"]))
        off = s["off"] + a - s["addr"]
        old, = struct.unpack_from(">I", elf.d, off)
        out.append((off, old, encode(f["kind"], old, evaluate(f["value"], syms)), f))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("elf"); ap.add_argument("fixups"); ap.add_argument("--check", action="store_true")
    a = ap.parse_args()
    fx = json.load(open(a.fixups))
    elf = Elf(a.elf)
    p = plan(elf, fx)
    diff = [(o, x, y, f) for o, x, y, f in p if x != y]
    if a.check:
        for o, x, y, f in diff[:10]:
            print("fixup would change %08X -> %08X at %s (%s, value %s)" % (x, y, f["place"], f["why"], f["value"]))
        print("%s: %d fixups, %d would change a byte" % (a.elf, len(p), len(diff)))
        return 1 if diff else 0
    d = bytearray(elf.d)
    for o, x, y, f in diff: struct.pack_into(">I", d, o, y)
    open(a.elf, "wb").write(d)
    print("%s: %d fixups applied, %d words changed" % (a.elf, len(p), len(diff)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
