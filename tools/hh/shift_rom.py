"""shift_rom.py: pack a ROM from the shiftable link (Milestone 4 phase 3, docs/SHIFTABLE.md section 10)

    shift_rom.py OUT.z64 [--pad SEG:0xN ...] [--elf ELF] [--keep-elf]

Without --pad: packs build/shift/hybridheaven.elf (fixups already applied by `make SHIFT=1`); the result must equal
the matching ROM byte for byte. With --pad: links build/shift/ again with N zero bytes after <SEG>_TEXT_START (as the
probe does), applies the post-link fixups, then packs.

Packing: everything before file001 is copied; then files 1-624 are laid out back to back from there, each one the
link's <fileNNN>_ROM_START..END bytes, recompressed if the original was (LZKN, tools/hh/lzkn_enc.py) and padded to
an even length (0x00), as the original slots are. The ROM file table (header "Nisitenma-Ichigo", D_80038FE0 in main)
gets each file's new start and end; its compressed bits are kept. These offsets depend on the compressed sizes, so
they are written here and not as link-time fixups. The rest of the 16 MiB ROM is zero, as in the original. Last,
the header CRC (CIC 6102) over 0x1000-0x101000.
"""
import argparse, json, os, struct, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shift_build import Elf, HH
import lzkn_enc, shift_fixup, shift_probe

# the ROM file table D_80038FE0 (main): magic (16 bytes), then 625 words (start of file N, end of file 624)
NFILES = 624


def crc6102(rom):
    """CIC-NUS-6102 checksum of 0x1000-0x101000, as IPL3 computes it: (crc1, crc2), stored at 0x10 and 0x14"""
    M = 0xFFFFFFFF
    t1 = t2 = t3 = t4 = t5 = t6 = 0xF8CA4DDC
    words = struct.unpack_from(">262144I", rom, 0x1000)
    for d in words:
        if (t6 + d) & M < t6: t4 = (t4 + 1) & M
        t6 = (t6 + d) & M
        t3 ^= d
        s = d & 0x1F
        r = ((d << s) | (d >> (32 - s))) & M if s else d
        t5 = (t5 + r) & M
        t2 = t2 ^ r if t2 > d else t2 ^ t6 ^ d
        t1 = (t1 + (t5 ^ d)) & M
    return t6 ^ t4 ^ t3, t5 ^ t2 ^ t1


def twin_warnings(pads):
    """overlays that file011 reaches through one shared case (overlay_graph.json "switch") keep those objects at one
    address only when padded alike: a ROM padding them differently is not expected to work"""
    import shift_build
    g = json.load(open("tools/hh/overlay_graph.json"))
    pad = dict(pads); out = []
    for sw in g.get("switch", []):
        for grp in shift_build.switch_binds(sw)[1]:
            if len({pad.get(s, 0) for s in grp}) > 1:
                out.append("twins %s padded differently (%s)" % ("/".join(grp), ", ".join("%s+0x%X" % (s, pad.get(s, 0)) for s in grp)))
    return out


def link_padded(pads, tag=None):
    tag = tag or "rom%d" % os.getpid()
    for w in twin_warnings(pads): print("shift_rom: warning:", w, file=sys.stderr)
    script, args = shift_probe.link_inputs("shift")
    for seg, n in pads:
        mark = "%s_TEXT_START = .;" % seg
        if mark not in script: raise SystemExit("no %s in the shiftable script" % mark)
        script = script.replace(mark, mark + "\n        . += 0x%X;" % n, 1)
    os.makedirs(shift_probe.OUT, exist_ok=True)
    elf, err = shift_probe.link(script, args, tag)
    if elf is None: raise SystemExit("link failed:\n" + err)
    e = Elf(elf)
    fx = json.load(open("build/shift/fixups.json"))
    d = bytearray(e.d)
    for off, old, new, f in shift_fixup.plan(e, fx): struct.pack_into(">I", d, off, new)
    open(elf, "wb").write(d)
    return elf


def pack(elf_path, out):
    man = json.load(open("build/expanded.json"))
    binp = elf_path + ".bin"
    subprocess.run(["mips-linux-gnu-objcopy", "-O", "binary", elf_path, binp], check=True)
    img = open(binp, "rb").read(); os.remove(binp)
    E = Elf(elf_path)
    S = {}
    for n, v, x, info in E.sym:
        if n: S.setdefault(n, v)
    start = S["file001_ROM_START"]
    rom = bytearray(img[:start])
    # the table's place in the ROM: main is loaded from main_ROM_START to main's VRAM
    tab = S["main_ROM_START"] + S["D_80038FE0"] - S["main_VRAM"]
    if tab is None or rom[tab:tab + 16] != b"Nisitenma-Ichigo": raise SystemExit("ROM file table not found")
    words = list(struct.unpack_from(">%dI" % (NFILES + 1), rom, tab + 0x10))
    pos = len(rom); stats = dict(changed=0)
    for f in man["files"]:
        i = f["id"]
        words[i - 1] = (words[i - 1] & 0x80000000) | pos
        if "exp" in f:
            seg = "file%03d" % i
            data = img[S[seg + "_ROM_START"]:S[seg + "_ROM_END"]]
            if f["compressed"]:
                body = lzkn_enc.encode(data)
                blob = (len(body) + 4).to_bytes(4, "big") + body
            else:
                blob = data
            if len(blob) % 2: blob += b"\0"
            if len(blob) != f["rom_end"] - f["rom"]: stats["changed"] += 1
            rom += blob; pos += len(blob)
    words[NFILES] = (words[NFILES] & 0x80000000) | pos
    struct.pack_into(">%dI" % (NFILES + 1), rom, tab + 0x10, *words)
    if len(rom) > man["rom_size"]: raise SystemExit("files end at 0x%X, past the ROM size" % len(rom))
    rom += b"\0" * (man["rom_size"] - len(rom))
    c1, c2 = crc6102(rom)
    struct.pack_into(">II", rom, 0x10, c1, c2)
    open(out, "wb").write(rom)
    return dict(stats, files_end=pos, crc=(c1, c2))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out"); ap.add_argument("--pad", action="append", default=[])
    ap.add_argument("--elf"); ap.add_argument("--keep-elf", action="store_true")
    a = ap.parse_args()
    out = os.path.abspath(a.out)
    os.chdir(HH)
    pads = [(p.split(":")[0], int(p.split(":")[1], 0)) for p in a.pad]
    elf = a.elf or (link_padded(pads) if pads else "build/shift/hybridheaven.elf")
    r = pack(elf, out)
    if pads and not a.keep_elf and not a.elf: os.remove(elf)
    print("%s: files end at 0x%X, %d files changed size, CRC %08X %08X" % (a.out, r["files_end"], r["changed"], *r["crc"]))
    return 0


if __name__ == "__main__":
    sys.exit(main())
