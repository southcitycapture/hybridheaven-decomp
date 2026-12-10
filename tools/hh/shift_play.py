"""shift_play.py: play gameplay scripts on shifted ROMs and compare their screenshots with the matching ROM's (Milestone 4)

    shift_play.py [--scripts newgame,battle] [-j 3] SEG:PAD[+SEG:PAD...] ...     e.g. file013:0x10 file057:0x10+file059:0x100
                  (without --scripts, each ROM plays the scripts whose matching run loads one of its padded segments)
    shift_play.py --coverage [--scripts ...]       which overlays each script puts in RAM (matching ROM)
    shift_play.py --zero file013 [--scripts ...]   control: the matching ROM with one file zeroed (does the script need it?)
    shift_play.py --recheck [--scripts ...]        judge every run in build/shift/play/ again (after a new --calibrate)
    shift_play.py --calibrate N [--scripts ...]    play each script N more times on the matching ROM; frames whose
                                                   screenshots differ in any run go to build/shift/play/<script>.nondet
                                                   and are skipped (the cutscenes are not deterministic, see
                                                   docs/SHIFTABLE.md section 11)

The scripts are tools/hh/play/*.txt: button input from power-on for tools/hh/hhplay (our own mupen64plus frontend and
input plugin, run by tools/hh/play.sh), screenshots at fixed frames, and two macros expanded here:

    every A B STEP BUTTONS [X Y] [for N]   the input line at frames A, A+STEP, ... < B
    warp F ROOM [A B E [ACT MODE]]         at frame F post the game's scene-change request (what func_8012FE50 does)
                                           for ROOM: D_801BBBF0+4 = ROOM, +0x17D 1, +0x165/+0x166/+0x180 = A B E
                                           (default 1 1 1; the stage rooms need entrance 0 0 0, else file008 faults),
                                           +0x17C = ACT and +0x17F = MODE (default 1 and 0: a full stage load,
                                           func_80123934; 7 and 2 open file099's level select)
    enemy F1 F2 KIND                       hold the battle opponent's kind (D_801BBBF0+0xEC -> creature, +0x36) at KIND
                                           over frames F1..F2, before file011's func_8022AF94 loads the creature overlay
                                           for it (file 0x3A + ...): the battle then runs that overlay's code (the
                                           opponent's model stays the default one)
    poke/peek ADDR may be @SYMBOL[+0xN], resolved in each ROM's own link (the warp's D_801BBBF0 moves with file008)

A warp is not input: it is a debug jump to a room (a cutscene, a stage) that the scripts cannot reach by playing yet.
Everything after it is the game's own code running on scripted input.

For each SEG:PAD set, tools/hh/shift_rom.py links build/shift/ with the pads, applies the fixups and packs
build/shift/play/<tag>.z64; every script is played on it and on the matching ROM (cached in build/shift/play/matching/)
and the PNGs must be byte-identical, except frames the script lists on 'nondet' lines or <script>.nondet holds. Prints PASS/FAIL per ROM and script
(HUNG if the game stopped drawing frames); exit 1 if any fails.
"""
import argparse, concurrent.futures, glob, hashlib, os, re, shutil, struct, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shift_build import Elf, HH
import shift_build
RESULT_TIMEOUT = 3 * 3600          # per run (the emulator has its own EMU_TIMEOUT): a hung run fails the suite

OUT = "build/shift/play"
SCRIPTS = "tools/hh/play"
WARP = [(4, 2, None), (0x165, 1, 1), (0x166, 1, 1), (0x17C, 1, 1), (0x180, 1, 1), (0x17F, 1, 0), (0x17D, 1, 1)]


def symbols(elf):
    S = {}
    for n, v, x, info in Elf(elf).sym:
        if n: S.setdefault(n, v)
    return S


def expand(text, S):
    """hhplay script text with the macros expanded and @SYMBOL addresses resolved against the symbol table S"""
    def addr(tok):
        m = re.fullmatch(r"@(\w+)(?:\+(0x[0-9A-Fa-f]+|\d+))?", tok)
        if not m: return tok
        n = shift_build.symname(m.group(1))           # an address name the tree may have renamed (symnames)
        if n not in S: raise SystemExit("unknown symbol %s" % m.group(1))
        return "%08X" % ((S[n] + int(m.group(2) or "0", 0)) & 0xFFFFFFFF)
    out = []
    for line in text.split("\n"):
        w = line.split()
        if not w or w[0].startswith("#") or w[0] in ("nondet", "variants"): continue
        if w[0] == "every":
            a, b, step = int(w[1]), int(w[2]), int(w[3])
            out += ["%d %s" % (f, " ".join(w[4:])) for f in range(a, b, step)]
        elif w[0] == "warp":
            f, room = int(w[1]), int(w[2], 0)
            entry = dict(zip((0x165, 0x166, 0x180, 0x17C, 0x17F), map(int, w[3:8])))   # optional: entrance a b, arg4,
            # and the action with its load mode (func_8012FE50: action 7 is mode 2, file099's level select)
            for off, n, v in WARP:
                v = entry.get(off, v)
                out.append("poke %d %d %s %d %d" % (f, f, addr("@D_801BBBF0+0x%X" % off), room if v is None else v, n))
        elif w[0] == "enemy":
            # the battle opponent's kind (D_801BBBF0+0xEC -> creature, +0x36), held until file011's func_8022AF94 loads
            # the creature overlay for it
            out.append("poke %s %s *%s+36 %d 2" % (w[1], w[2], addr("@D_801BBBF0+0xEC"), int(w[3], 0)))
        elif w[0] in ("poke", "peek"):
            k = 3 if w[0] == "poke" else 2
            w[k] = addr(w[k]); out.append(" ".join(w))
        else:
            out.append(" ".join(w))
    return "\n".join(out) + "\n"


def shots(d):
    return [open(f, "rb").read() for f in sorted(glob.glob(d + "/shots/*.png"))]


def status(d):
    try: return open(d + "/status").read().strip()
    except OSError: return "no status"


def script_lines(script):
    """the lines of tools/hh/play/<script>.txt; a script with a 'variants V,V,...' line stands for the scripts
    <script>_V, each its text with $V replaced by V (creature.txt: one battle per opponent kind)"""
    p = "%s/%s.txt" % (SCRIPTS, script)
    if os.path.exists(p): return open(p).read().splitlines(True)
    base, _, v = script.rpartition("_")
    return [l.replace("$V", v) for l in open("%s/%s.txt" % (SCRIPTS, base)) if not l.startswith("variants")]


def script_names():
    out = []
    for p in sorted(glob.glob(SCRIPTS + "/*.txt")):
        name = os.path.basename(p)[:-4]
        var = [l.split()[1] for l in open(p) if l.startswith("variants")]
        out += ["%s_%s" % (name, v) for v in var[0].split(",")] if var else [name]
    return out


def play(rom, elf, script, d, sigs=None):
    """play tools/hh/play/<script>.txt on rom (symbols from elf) into the fresh directory d; return (shots, status)"""
    if os.path.isdir(d): shutil.rmtree(d)
    os.makedirs(d)
    open(d + "/script.txt", "w").write(expand("".join(script_lines(script)), symbols(elf)))
    subprocess.run(["tools/hh/play.sh", rom, d, d + "/script.txt"] + ([sigs] if sigs else []),
                   stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    return shots(d), status(d)


def watch_log(d):
    try: return open(d + "/watch.log").read()
    except OSError: return None


def script_key(script):
    # the script's lines without comments and nondet lines (those only say which frames to skip)
    h = hashlib.sha1("".join(l for l in script_lines(script) if not l.startswith(("nondet", "#"))).encode())
    for f in ("tools/hh/hhplay/hhplay.c", "tools/hh/hhplay/hhinput.c", "build/hybridheaven.z64"):
        h.update(open(f, "rb").read())
    return h.hexdigest()[:12]


def reference(script, ex):
    """the matching ROM's run of script (cached by script, frontend and ROM contents)"""
    d = "%s/matching/%s" % (OUT, script)
    key = script_key(script)
    if os.path.exists(d + "/key") and open(d + "/key").read() == key:
        return shots(d), status(d)
    r = play("build/hybridheaven.z64", "build/hybridheaven.elf", script, d, "build/hhplay/sigs.txt")
    open(d + "/key", "w").write(key)
    return r


def nondet(script):
    """frames to skip: the script's own 'nondet F,F,...' lines (measured with --calibrate and committed) and the
    frames a later --calibrate found (build/shift/play/<script>.nondet)"""
    fr = set()
    for line in script_lines(script):
        w = line.split()
        if w and w[0] == "nondet": fr |= {int(x) for x in w[1].split(",")}
    p = "%s/%s.nondet" % (OUT, script)
    return fr | ({int(x) for x in open(p).read().split()} if os.path.exists(p) else set())


def shot_frames(script):
    fr = []
    for line in script_lines(script):
        w = line.split()
        if w and w[0] == "shot": fr += [int(x) for x in w[1].split(",")]
    return sorted(fr)


def zero_file(rom, out, fileno):
    """copy of rom with file fileno's bytes zeroed (ROM file table D_80038FE0 after the "Nisitenma-Ichigo" magic)"""
    d = bytearray(open(rom, "rb").read())
    tab = d.find(b"Nisitenma-Ichigo") + 16
    w = struct.unpack_from(">625I", d, tab)
    a, b = w[fileno - 1] & 0x7FFFFFFF, w[fileno] & 0x7FFFFFFF
    d[a:b] = bytes(b - a)
    open(out, "wb").write(d)


def loaded(script):
    """the segments the matching ROM's run of script put in RAM (its watch.log)"""
    segs = set()
    for line in open("%s/matching/%s/watch.log" % (OUT, script)):
        fr, ev = line.split()
        if ev[0] == "+": segs.add(ev[1:])
    return segs


def coverage(scripts):
    segs = sorted({l.split()[0] for l in open("build/hhplay/sigs.txt")})
    seen = {}
    for s in scripts:
        d = "%s/matching/%s" % (OUT, s)
        loaded = set()
        for line in open(d + "/watch.log"):
            fr, ev = line.split()
            if ev[0] == "+": loaded.add(ev[1:])
        seen[s] = loaded
    print("%-8s %s" % ("", " ".join("%-9s" % s[:9] for s in scripts)))
    for g in segs:
        if any(g in seen[s] for s in scripts):
            print("%-8s %s" % (g, " ".join("%-9s" % ("x" if g in seen[s] else ".") for s in scripts)))


def variants(script):
    """screenshots of the --calibrate runs of script (same script text as the reference run): other outcomes the
    matching ROM itself produced"""
    out = []
    ref = "%s/matching/%s/script.txt" % (OUT, script)
    for d in sorted(glob.glob("%s/calib/%s_*" % (OUT, script))):
        if os.path.exists(d + "/script.txt") and open(d + "/script.txt").read() == open(ref).read(): out.append(shots(d))
    return out


def compare(ref, got, frames, skip, others=()):
    """per frame: '=' same as the matching ROM's, '~' a frame the matching ROM does not reproduce (skipped), 'x'"""
    marks = []
    for i, f in enumerate(frames):
        if f in skip: marks.append("~")
        elif i < len(got) and (i < len(ref) and got[i] == ref[i] or any(i < len(o) and got[i] == o[i] for o in others)):
            marks.append("=")
        else: marks.append("x")
    return marks


def verdict(lab, s, d):
    """compare the run in d with the matching ROM's run of script s; print and return PASS (True) or not"""
    got, st = shots(d), status(d)
    ref, rst = shots("%s/matching/%s" % (OUT, s)), status("%s/matching/%s" % (OUT, s))
    marks = compare(ref, got, shot_frames(s), nondet(s), variants(s))
    same_loads = watch_log("%s/matching/%s" % (OUT, s)) == watch_log(d)
    ok = "x" not in marks and st == rst and same_loads
    print("%-28s %-10s %s  %s  loads %s%s" % (lab if len(lab) <= 28 else lab[:17] + ".." + hashlib.sha1(lab.encode()).hexdigest()[:8], s, "PASS" if ok else ("HUNG" if st.startswith("hung") else "FAIL"),
          "".join(marks), "=" if same_loads else "x", "" if st == rst else "  (%s; matching %s)" % (st, rst)), flush=True)
    return ok


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("pads", nargs="*"); ap.add_argument("--scripts"); ap.add_argument("-j", type=int, default=3)
    ap.add_argument("--coverage", action="store_true"); ap.add_argument("--calibrate", type=int, default=0, metavar="N")
    ap.add_argument("--zero", action="append", default=[])
    ap.add_argument("--keep", action="store_true", help="keep the padded links (build/shift/probe/play_*.elf) for "
                    "reading a hang: hang.ram + the link's symbols")
    ap.add_argument("--recheck", action="store_true", help="judge the runs already in build/shift/play/ again (after --calibrate)")
    a = ap.parse_args()
    os.chdir(HH); os.makedirs(OUT, exist_ok=True)
    if not os.path.exists("build/hhplay/sigs.txt"):
        os.makedirs("build/hhplay", exist_ok=True)
        with open("build/hhplay/sigs.txt", "w") as f:
            subprocess.run([sys.executable, "tools/hh/play_sigs.py"], stdout=f, check=True)
    scripts = a.scripts.split(",") if a.scripts else script_names()
    if a.recheck:
        bad = 0
        for d in sorted(glob.glob(OUT + "/*/*/status")):
            d = os.path.dirname(d); lab, s = d.split("/")[-2:]
            if lab in ("matching", "calib") or s not in scripts: continue
            bad += not verdict(lab, s, d)
        return 1 if bad else 0
    ex = concurrent.futures.ThreadPoolExecutor(a.j)
    refs = {s: ex.submit(reference, s, ex) for s in scripts}
    if a.calibrate:
        again = {(s, k): ex.submit(play, "build/hybridheaven.z64", "build/hybridheaven.elf", s, "%s/calib/%s_%d" % (OUT, s, k),
                                   "build/hhplay/sigs.txt") for s in scripts for k in range(a.calibrate)}
        for s in scripts:
            r = refs[s].result(timeout=RESULT_TIMEOUT); frames = shot_frames(s); bad = set(); st = {r[1]}
            loads = {watch_log("%s/matching/%s" % (OUT, s))}
            for k in range(a.calibrate):
                g = again[(s, k)].result(timeout=RESULT_TIMEOUT); st.add(g[1]); loads.add(watch_log("%s/calib/%s_%d" % (OUT, s, k)))
                bad |= {f for f, m in zip(frames, compare(r[0], g[0], frames, set())) if m == "x"}
            bad = sorted(bad)
            open("%s/%s.nondet" % (OUT, s), "w").write(" ".join(map(str, bad)) + "\n")
            print("%-12s %d shots, %s; %d runs; overlay loads %s; nondeterministic frames: %s" % (s, len(frames),
                  "/".join(sorted(st)), a.calibrate + 1, "the same" if len(loads) == 1 else "DIFFER", bad or "none"))
        return 0
    if a.coverage:
        for s in scripts: refs[s].result(timeout=RESULT_TIMEOUT)
        coverage(scripts)
        return 0
    jobs = []   # (label, rom, elf)
    for z in a.zero:
        n = int(z.replace("file", ""), 10)
        rom = "%s/zero_%s.z64" % (OUT, z)
        zero_file("build/hybridheaven.z64", rom, n)
        jobs.append(("zero " + z, rom, "build/hybridheaven.elf"))
    import shift_rom, play_sigs
    sigs = {}
    for p in a.pads:
        pads = [(q.split(":")[0], int(q.split(":")[1], 0)) for q in p.split("+")]
        tag = "_".join("%s_%X" % pd for pd in pads)
        if len(tag) > 100: tag = tag[:80] + "_" + hashlib.sha1(tag.encode()).hexdigest()[:10]   # file name limit
        rom = "%s/%s.z64" % (OUT, tag)
        elf = shift_rom.link_padded(pads, "play_" + tag)
        shift_rom.pack(elf, rom)
        # the overlay signatures of this link, so its watch log can be compared with the matching ROM's
        subprocess.run(["mips-linux-gnu-objcopy", "-O", "binary", elf, elf + ".bin"], check=True)
        sigs[p] = "%s/%s.sigs" % (OUT, tag)
        open(sigs[p], "w").write("\n".join(play_sigs.signatures(elf, open(elf + ".bin", "rb").read())) + "\n")
        os.remove(elf + ".bin")
        jobs.append((p, rom, elf))
    for lab, rom, elf in jobs:
        if len(lab) > 28: print("set %s..%s = %s" % (lab[:17], hashlib.sha1(lab.encode()).hexdigest()[:8], lab), flush=True)
    def wanted(lab, s):
        # without --scripts, a padded ROM plays only the scripts that load one of its padded segments (all for main
        # and file008, which are always loaded)
        if a.scripts: return True
        segs = {lab.split()[1]} if lab.startswith("zero") else {q.split(":")[0] for q in lab.split("+")}
        if s in variant_of:
            # one of a script's variants (creature_0x52): only for the segments that variant alone loads (its
            # creature overlay); the segments all its variants load are tested by the other scripts
            return bool(segs & (loaded(s) - common[variant_of[s]]))
        return bool(segs & {"main", "file008"} or segs & loaded(s))
    variant_of = {s: s.rpartition("_")[0] for s in scripts if not os.path.exists("%s/%s.txt" % (SCRIPTS, s))}
    common = {}
    for s, b in variant_of.items():
        if refs[s].result(timeout=RESULT_TIMEOUT): common[b] = common.get(b, loaded(s)) & loaded(s)
    def rundir(lab, s):
        t = lab.replace(" ", "_").replace(":", "_").replace("+", "__")
        if len(t) > 120: t = t[:100] + "_" + hashlib.sha1(t.encode()).hexdigest()[:10]   # long sets stay apart
        return "%s/%s/%s" % (OUT, t, s)
    futs = {(lab, s): ex.submit(play, rom, elf, s, rundir(lab, s), sigs.get(lab, "build/hhplay/sigs.txt"))
            for lab, rom, elf in jobs for s in scripts if (refs[s].result(timeout=RESULT_TIMEOUT) and wanted(lab, s))}
    bad = 0
    for (lab, s), f in futs.items():
        f.result(timeout=RESULT_TIMEOUT)
        bad += not verdict(lab, s, rundir(lab, s))
    for lab, rom, elf in jobs:
        if elf != "build/hybridheaven.elf" and not a.keep: os.remove(elf)
    return 1 if bad and not a.zero else 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except concurrent.futures.TimeoutError:
        # a run that outlived its emulator timeout: fail now, without waiting for the stuck thread
        print("shift_play: a run did not finish within %ds: FAILED" % RESULT_TIMEOUT, file=sys.stderr, flush=True)
        os._exit(2)
