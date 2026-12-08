"""play_sigs.py: overlay signatures for tools/hh/hhplay (which overlays are in RAM during a gameplay script)

    play_sigs.py [ELF] [IMAGE] > sigs.txt        default build/hybridheaven.elf, build/expanded.out.bin

One line per code segment except main: NAME VRAM_HEX BYTES_HEX, 32 bytes of its text taken where no other segment
that maps the same RAM has the same bytes. hhplay's `watch N` compares them with RAM every N frames and logs
"FRAME +NAME" when one appears and "FRAME -NAME" when it is overwritten. A shifted ROM's overlays sit elsewhere:
tools/hh/shift_play.py makes its signatures from its own link, so the two logs can be compared.
"""
import re, subprocess, sys

def segments(elf):
    sym = {}
    for line in subprocess.run(["mips-linux-gnu-nm", elf], capture_output=True, text=True, check=True).stdout.split("\n"):
        m = re.match(r"([0-9a-f]+) \w ((?:file\d{3}|main)_(?:VRAM|VRAM_END|TEXT_START|TEXT_END|ROM_START))$", line)
        if m: sym[m.group(2)] = int(m.group(1), 16) & 0xFFFFFFFF
    segs = sorted({k.rsplit("_", 2)[0] if k.endswith(("_TEXT_START", "_TEXT_END", "_ROM_START", "_VRAM_END")) else k[:-5] for k in sym})
    return [(s, sym[s + "_VRAM"], sym[s + "_VRAM_END"], sym[s + "_TEXT_START"], sym[s + "_TEXT_END"], sym[s + "_ROM_START"])
            for s in segs if s + "_TEXT_START" in sym and sym[s + "_TEXT_END"] > sym[s + "_TEXT_START"]]

def main():
    elf = sys.argv[1] if len(sys.argv) > 1 else "build/hybridheaven.elf"
    img = open(sys.argv[2] if len(sys.argv) > 2 else "build/expanded.out.bin", "rb").read()
    for line in signatures(elf, img): print(line)


def signatures(elf, img):
    """the signature lines for the link elf whose expanded image (objcopy -O binary) is img"""
    segs = segments(elf); out = []
    def at(seg, a, n):   # bytes seg would have at RAM address a, or None if it does not map it
        s, v, ve, ts, te, rom = seg
        return img[rom + a - v: rom + a - v + n] if v <= a and a + n <= ve and a + n <= te else None
    for seg in segs:
        if seg[0] == "main": continue
        s, v, ve, ts, te, rom = seg
        for a in range(ts + 0x20, te - 32, 0x20):
            b = at(seg, a, 32)
            if b.count(0) > 16: continue
            if all(at(o, a, 32) != b for o in segs if o is not seg): break
        else:
            print("no unique window for %s" % s, file=sys.stderr); continue
        out.append("%s %08X %s" % (s, a, b.hex()))
    return out

if __name__ == "__main__":
    main()
