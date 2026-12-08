"""shift_diff.py: is every byte that changes in a shifted link explained? (Milestone 4 phase 2 gate, docs/SHIFTABLE.md)

    shift_diff.py [--segments file012,main | --all] [--pads 0x10,0x100] [-j 4] [--json OUT]

For each segment and pad: link the shiftable build (build/shift/, after `make SHIFT=1`) unshifted and with the pad
after <seg>_TEXT_START, apply the post-link fixups to both, and compare every loadable section word by word. In the
padded segment the bytes after the pad point are compared with the unshifted bytes `pad` earlier. A word may differ
only where the shifted link has a relocation (--emit-relocs) or a fixup. Anything else is `unexplained`: a pointer
or address the build does not know about. Also checked: the RAM table D_80037C5C holds every code segment's
<seg>_VRAM / <seg>_VRAM_END of the shifted link, and the pad itself is zero.
"""
import argparse, collections, json, multiprocessing, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shift_build import Elf, HH, parse_script
import shift_fixup, shift_probe

OUT = "build/shift/diff"
G = {}


def load(elf_path):
    e = Elf(elf_path)
    d = bytearray(e.d)
    offs = set()                                       # file offsets of words a relocation or a fixup may change
    for off, old, new, f in shift_fixup.plan(e, G["fixups"]):
        struct.pack_into(">I", d, off, new); offs.add(off)
    e.d = bytes(d)
    for sec, place, typ, si in e.relocs():
        s = e.sec[sec]; offs.add(s["off"] + (place & ~3) - s["addr"])
    return e, offs, shift_fixup.symbols(e)


def job(arg):
    seg, pad = arg
    mark = "%s_TEXT_START = .;" % seg
    tag = "%s_%X" % (seg, pad)
    elf, err = shift_probe.link(G["script"].replace(mark, mark + "\n        . += 0x%X;" % pad, 1), G["args"], tag)
    os.remove("%s/%s.ld" % (shift_probe.OUT, tag))
    if elf is None: return seg, pad, dict(link=err.strip().splitlines()[-1:])
    sh, places, syms = load(elf); os.remove(elf)
    base, _, bsyms = G["base"]
    t0 = bsyms[seg + "_TEXT_START"]
    res = collections.Counter(); sample = []
    bsec = {s["name"]: s for s in base.sec if s["type"] == 1 and s["flags"] & 2}
    for i, s in enumerate(sh.sec):
        if s["type"] != 1 or not s["flags"] & 2 or s["name"] not in bsec: continue
        b = bsec[s["name"]]
        moved = s["name"] == "." + seg
        for k in range(s["size"] // 4):
            a = s["addr"] + 4 * k
            w, = struct.unpack_from(">I", sh.d, s["off"] + 4 * k)
            if moved:
                rel = a - s["addr"]; cut = t0 - b["addr"]
                if cut <= rel < cut + pad:
                    if w: res["pad not zero"] += 1
                    continue
                ob = rel - pad if rel >= cut + pad else rel
            else: ob = a - s["addr"]
            if not 0 <= ob < b["size"] - 3: res["size"] += 1; continue
            w0, = struct.unpack_from(">I", base.d, b["off"] + ob)
            if w == w0: continue
            if s["off"] + 4 * k in places: res["explained"] += 1; continue
            res["unexplained"] += 1
            if len(sample) < 6: sample.append("%s+%X %08X->%08X" % (s["name"], a - s["addr"], w0, w))
    # RAM table rows
    T = syms["D_80037C5C"]; main = next(x for x in sh.sec if x["type"] == 1 and x["addr"] <= T < x["addr"] + x["size"] and x["name"].startswith(".main"))
    for name in G["segs"]:
        if not re.fullmatch(r'file\d{3}', name): continue
        a = T + 8 * (int(name[4:]) - 1) - main["addr"] + main["off"]
        st, en = struct.unpack_from(">II", sh.d, a)
        if (st, en) != (syms[name + "_VRAM"], syms[name + "_VRAM_END"]): res["ram table row wrong"] += 1
    return seg, pad, dict(res, sample=sample)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--segments", default="file012"); ap.add_argument("--all", action="store_true")
    ap.add_argument("--pads", default="0x10,0x100"); ap.add_argument("-j", type=int, default=4); ap.add_argument("--json")
    a = ap.parse_args()
    os.chdir(HH); os.makedirs(shift_probe.OUT, exist_ok=True)
    script, args = shift_probe.link_inputs("shift")
    segs, _ = parse_script(script)
    G.update(script=script, args=args, segs=list(segs), fixups=json.load(open("build/shift/fixups.json")))
    elf, err = shift_probe.link(script, args, "diffbase")
    if elf is None: raise SystemExit(err)
    G["base"] = load(elf); os.remove(elf)
    todo = list(segs) if a.all else a.segments.split(",")
    jobs = [(s, int(p, 0)) for s in todo for p in a.pads.split(",")]
    with multiprocessing.get_context("fork").Pool(a.j) as pool: res = pool.map(job, jobs, chunksize=1)
    tot = collections.Counter(); bad = []
    for seg, pad, r in res:
        for k, v in r.items():
            if k not in ("sample", "link"): tot[k] += v
        if r.get("link") or r.get("unexplained") or r.get("ram table row wrong") or r.get("pad not zero"):
            bad.append((seg, pad)); print("%-8s pad 0x%X: %s" % (seg, pad, {k: v for k, v in r.items() if v}))
    print("shift diff [%d segments, pads %s]: explained %d, unexplained %d, RAM table rows wrong %d, link failures %d; "
          "clean %d/%d" % (len(todo), a.pads, tot["explained"], tot["unexplained"], tot["ram table row wrong"],
                           sum(1 for _, _, r in res if r.get("link")), len(jobs) - len(bad), len(jobs)))
    if a.json: json.dump([dict(segment=s, pad=p, **r) for s, p, r in res], open(a.json, "w"), indent=1)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
