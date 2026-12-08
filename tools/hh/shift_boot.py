"""shift_boot.py: boot shifted ROMs headless and compare their screenshots with the matching ROM's (phase 3 gate)

    shift_boot.py [--frames 1200,1800] [-j 2] SEG:PAD [SEG:PAD ...]      e.g. file012:0x10 main:0x40

For each SEG:PAD, tools/hh/shift_rom.py packs the shiftable link with PAD bytes after <SEG>_TEXT_START
(build/shift/boot/<SEG>_<PAD>.z64), tools/hh/emu_boot.sh boots it and takes screenshots at FRAMES, and every PNG
must be byte-identical to the matching ROM's at the same frame (booted once per frame list, kept in
build/shift/boot/matching_<frames>/). Emulation is deterministic up to the title screen and in the attract mode at
frames 2400, 3600, 6000 and 7200 (two matching runs agree); frame 4800 is not (three runs, three PNGs): avoid it.
Prints PASS or FAIL per ROM; exit 1 if any fails. Each boot takes a few minutes (1800 frames ~3 min).
"""
import argparse, concurrent.futures, os, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shift_build import HH

OUT = "build/shift/boot"


def boot(rom, d, frames):
    """screenshots of ROM at frames into d/shots (a fresh directory: emu_boot numbers files after existing ones)"""
    if os.path.isdir(d + "/shots") and os.listdir(d + "/shots"): raise SystemExit("%s/shots is not empty" % d)
    subprocess.run(["tools/hh/emu_boot.sh", rom, d, frames], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    shots = sorted(os.listdir(d + "/shots")) if os.path.isdir(d + "/shots") else []
    return [open(os.path.join(d, "shots", f), "rb").read() for f in shots]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("pads", nargs="+"); ap.add_argument("--frames", default="1200,1800"); ap.add_argument("-j", type=int, default=2)
    a = ap.parse_args()
    os.chdir(HH); os.makedirs(OUT, exist_ok=True)
    n = len(a.frames.split(","))
    ref_dir = "%s/matching_%s" % (OUT, a.frames.replace(",", "_"))
    jobs = {}
    for p in a.pads:
        seg, pad = p.split(":"); tag = "%s_%X" % (seg, int(pad, 0))
        rom = "%s/%s.z64" % (OUT, tag)
        r = subprocess.run([sys.executable, "tools/hh/shift_rom.py", rom, "--pad", "%s:%s" % (seg, pad)],
                           capture_output=True, text=True)
        if r.returncode: print("%s: pack failed\n%s" % (p, r.stderr[-1500:])); return 1
        print(r.stdout.strip(), flush=True)
        d = "%s/%s_%s" % (OUT, tag, a.frames.replace(",", "_"))
        k = 0
        while os.path.isdir(d + "_%d" % k): k += 1
        jobs[p] = (rom, d + "_%d" % k)
    with concurrent.futures.ThreadPoolExecutor(a.j) as ex:
        ref = None
        if os.path.isdir(ref_dir + "/shots") and len(os.listdir(ref_dir + "/shots")) == n:
            ref = [open(os.path.join(ref_dir, "shots", f), "rb").read() for f in sorted(os.listdir(ref_dir + "/shots"))]
        fref = ex.submit(boot, "build/hybridheaven.z64", ref_dir, a.frames) if ref is None else None
        futs = {p: ex.submit(boot, rom, d, a.frames) for p, (rom, d) in jobs.items()}
        if fref: ref = fref.result()
        if len(ref) != n: print("matching ROM: %d of %d screenshots" % (len(ref), n)); return 1
        bad = 0
        for p, f in futs.items():
            shots = f.result()
            same = [i < len(shots) and shots[i] == ref[i] for i in range(n)]
            ok = all(same); bad += not ok
            print("%-14s %s  frames %s: %s  (%s)" % (p, "PASS" if ok else "FAIL", a.frames,
                  " ".join("=" if s else "x" for s in same), jobs[p][1]), flush=True)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
