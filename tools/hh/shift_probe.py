"""shift_probe.py: per-reference census of what does not follow when one segment's .text grows (Milestone 4 gate).

    shift_probe.py [--build shift|matching] [--pads 0x10,0x100] [--segments main,file012 | --all] [-j 4]
                   [--json build/shift/probe.json] [--list SEG] [--baseline tools/hh/shift_baseline.json [--update]]

--build shift (default) probes the shiftable link written by shift_build.py (build/shift/: link.args, hybridheaven.ld);
--build matching probes the matching link as Fable's study did (hybridheaven.ld without its assertions, the four
definition files, -z muldefs). Both keep the relocations in the output (ld --emit-relocs), so every reference has a
place, an owner segment and a target. Nothing in the repo build is touched: links go to build/shift/probe/.

Census of the unshifted link (the same for every pad):
  stale         a data/rodata word with no relocation whose value is a label address in a segment's range
  table         a data/rodata word with no relocation (and no fixup) pointing at a label in RAM that several overlays
                share, the referrer not among them, and no single owner (overlay pointer tables, blocker 9); the
                referring segment counts it
  code_literal  a lui/addiu (ori, load, store) pair with no relocation that forms such an address
  wrong_overlay a relocation bound to a symbol of a segment that is never in RAM with the referrer: it overlaps the
                referrer, or the overlay load graph (tools/hh/overlay_graph.json) never loads them together
  unresolved    a relocation whose owner cannot be told: an absolute number in RAM shared by several overlays the
                referrer is not one of, or a name several segments define with no single co-loadable owner (first wins)
Per pad (0x10 and 0x100 by default, inserted after <seg>_TEXT_START): the link must succeed, and
  pinned        relocations to the segment's addresses (owned by section, or by address for a number) whose target did
                not move by the pad: numbers, and anything else that does not follow (the larger count of the pads).
                An anchored definition (`name = __anc + delta`) is absolute in the ELF but moves: it is not pinned.
                The segments chained after it (those starting where a moving segment ends: the bump allocator's chain)
                must move too, and references into them must follow; a chained segment that stays put counts as
                `chain` inside pinned.
  stale words covered by a post-link fixup (build/shift/fixups.json, tools/hh/shift_fixup.py) are not stale; every
  fixup must evaluate in every padded link.
Ownership: overlays share RAM, so an address belongs to the referring segment when that segment maps it; otherwise to
the only segment that maps it; otherwise it is ambiguous.

The last line is a summary for a progress line. --baseline fails (exit 1) when a total rises above the baseline file
(a ratchet: it only moves down, with --update).
"""
import argparse, collections, json, multiprocessing, os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shift_build import Elf, HH, SYMFILES, ASSERT, SHN_ABS, parse_script, Graph
import shift_build, shift_fixup

OUT = "build/shift/probe"
RTYPE = {2: "R_MIPS_32", 4: "R_MIPS_26", 5: "R_MIPS_HI16", 6: "R_MIPS_LO16"}
CATS = ("pinned", "stale", "table", "code_literal", "wrong_overlay", "unresolved", "link_failures")
GRAPH = Graph({})
G = {}                                                                   # state shared with the pad workers (fork)


def link_inputs(build):
    """(script text, ld arguments other than -T script)"""
    if build == "matching":
        args = []
        for f in SYMFILES: args += ["-T", f]
        return ASSERT.sub("", open("hybridheaven.ld").read()), args + ["--no-check-sections", "-z", "muldefs"]
    a = open("build/shift/link.args").read().split()
    k = a.index("-T"); script = a[k + 1]; del a[k:k + 2]
    return open(script).read(), a


def link(script, args, tag):
    ld, elf = "%s/%s.ld" % (OUT, tag), "%s/%s.elf" % (OUT, tag)
    def once(sc):
        open(ld, "w").write(sc)
        r = subprocess.run(["mips-linux-gnu-ld", "-T", ld] + args + ["--emit-relocs", "-o", elf], capture_output=True,
                           text=True, timeout=600)
        return (elf if r.returncode == 0 else None), r.stderr[-2000:]
    return once(script)


def name_kind(n):
    if shift_build.split_qualified(n): return "qualified"
    a, _, b = n.partition("__")
    if b and shift_build.is_label(a) and shift_build.is_label(b): return "alias"     # srcbuild's X__func_Y
    n = shift_build.addr_name(n)                       # a given name (symnames.py) counts as its address name
    for p in ("func_", "jtbl_", ".L", "D_", "B_"):
        if n.startswith(p): return p
    return "named"


def census(base, segs, script, firstwins, covered=frozenset()):
    S = {s[0]: s[1] for s in base.sym if s[2] != 0}
    for name in segs:
        g = lambda k: S.get("%s_%s" % (name, k))
        segs[name] = dict(start=g("VRAM"), text=(g("TEXT_START"), g("TEXT_END")), data=(g("DATA_START"), g("DATA_END")),
                          rodata=(g("RODATA_START"), g("RODATA_END")), bss=(g("BSS_START"), g("BSS_END")), end=g("VRAM_END"))
    sec_seg = {}
    for i, s in enumerate(base.sec):
        m = re.fullmatch(r'\.(\w+?)(_bss)?', s["name"])
        if m and m.group(1) in segs: sec_seg[i] = m.group(1)
    maps = lambda addr: [n for n, r in segs.items() if r["start"] <= addr < r["end"]]
    ovl = lambda a, b: a != b and segs[a]["start"] < segs[b]["end"] and segs[b]["start"] < segs[a]["end"]
    overlap = lambda a, b: ovl(a, b) or not GRAPH.together(a, b)          # never in RAM together

    def region(seg, addr):
        r = segs[seg]
        for k in ("text", "data", "rodata", "bss"):
            if r[k][0] is not None and r[k][0] <= addr < r[k][1]: return k
        return "pad"

    def owner(addr, ref_seg):
        hit = maps(addr)
        if ref_seg in hit: return ref_seg
        if len(hit) == 1: return hit[0]
        return "ambiguous" if hit else None

    labels = collections.defaultdict(set)                                # address -> segments whose objects define it
    for n, v, x, i in base.sym:
        if (i & 15) == 3 or not n: continue
        if x in sec_seg: labels[v].add(sec_seg[x])
        elif x == SHN_ABS and shift_build.is_label(n): labels[v].add("abs")
    F = collections.defaultdict(lambda: collections.Counter())           # owner segment -> category -> count
    D = collections.defaultdict(list)                                    # owner segment -> findings
    reloc_place = collections.defaultdict(set)
    refs = []                                                            # (index, ref seg, sym index, owner seg) for the pad check
    k = -1
    for sec, place, typ, si in base.relocs():
        k += 1
        reloc_place[sec].add(place)
        rseg = sec_seg.get(sec)
        if rseg is None: continue
        name, val, shndx, info = base.sym[si]
        if (info & 15) == 3: continue                                    # section symbol: the addend carries the place
        tseg = sec_seg.get(shndx)
        if tseg is not None:
            if overlap(rseg, tseg):
                F[rseg]["wrong_overlay"] += 1; D[rseg].append(("wrong_overlay", rseg, place, RTYPE.get(typ, typ), "%s (%s)" % (name, tseg)))
            elif name in firstwins and rseg not in firstwins[name]:
                F[rseg]["unresolved"] += 1; D[rseg].append(("unresolved", rseg, place, RTYPE.get(typ, typ), name + " (first wins)"))
            refs.append((k, rseg, si, tseg))
            continue
        if shndx != SHN_ABS: continue
        q = re.match(r'(\w+?)__', name)
        o = q.group(1) if q and q.group(1) in segs else owner(val, rseg)
        if o is None: continue
        if o == "ambiguous":
            if place in covered and RTYPE.get(typ, typ) == "R_MIPS_32":
                F[rseg]["fixed"] += 1; continue          # a table word a post-link fixup binds (indexed, row neighbours)
            F[rseg]["unresolved"] += 1; D[rseg].append(("unresolved", rseg, place, RTYPE.get(typ, typ), name + " (shared RAM)")); continue
        F[o]["absolute"] += 1
        refs.append((k, rseg, si, o))
    lo_all = min(r["start"] for r in segs.values()); hi_all = max(r["end"] for r in segs.values())
    for sec, seg in sec_seg.items():
        w = base.words(sec); addr0 = base.sec[sec]["addr"]; rp = reloc_place[sec]
        t0, t1 = segs[seg]["text"]
        reg = {}
        for j, v in enumerate(w):
            p = addr0 + 4 * j
            if t0 <= p < t1:
                op = v >> 26; rs, rt = (v >> 21) & 31, (v >> 16) & 31
                if op == 0x0F:                                           # lui
                    reg[rt] = (p, (v & 0xFFFF) << 16); continue
                if op in (0x09, 0x0D) or 0x20 <= op <= 0x3F and op not in (0x2F, 0x33):   # addiu/ori/loads/stores
                    if rs in reg:
                        hp, hv = reg[rs]
                        imm = v & 0xFFFF
                        val = (hv | imm) if op == 0x0D else (hv + imm - (0x10000 if imm & 0x8000 else 0)) & 0xFFFFFFFF
                        if lo_all <= val <= hi_all and hp not in rp and p not in rp and p - hp <= 0x40:
                            o = owner(val, seg)
                            if o not in (None, "ambiguous") and (o in labels.get(val, ()) or "abs" in labels.get(val, ())):
                                F[o]["code_literal"] += 1; D[o].append(("code_literal", seg, hp, "%08X" % val, ""))
                    if op in (0x09, 0x0D) or 0x20 <= op <= 0x27: reg.pop(rt, None)
                    continue
                if op == 0 and (v & 0x3F) in (8, 9):
                    reg.clear(); continue
                if op == 0: reg.pop((v >> 11) & 31, None)
                elif op in (0x08, 0x0A, 0x0B, 0x0C, 0x0E): reg.pop(rt, None)
                elif op == 3: reg.pop(31, None)
            elif lo_all <= v <= hi_all and p not in rp:
                o = owner(v, seg)
                if o == "ambiguous" and labels.get(v) and p not in covered:
                    F[seg]["table"] += 1; D[seg].append(("table", seg, p, "%08X" % v, ""))
                if o in (None, "ambiguous"): continue
                if o in labels.get(v, ()) or "abs" in labels.get(v, ()):
                    if p in covered: F[o]["fixed"] += 1; continue
                    F[o]["stale"] += 1; D[o].append(("stale", seg, p, "%08X" % v, ""))
    return F, D, refs, region


def pad_job(job):
    seg, pad = job
    mark = "%s_TEXT_START = .;" % seg
    tag = "%s_%X" % (seg, pad)
    elf, err = link(G["script"].replace(mark, mark + "\n        . += 0x%X;" % pad, 1), G["args"], tag)
    for ext in ("ld",): os.remove("%s/%s.%s" % (OUT, tag, ext))
    if elf is None: return seg, pad, None, err.strip().splitlines()[-1:] if err.strip() else ["link failed"]
    sh = Elf(elf)
    base = G["base"]; segs = G["segs"]
    if G["fixups"]:
        try: shift_fixup.plan(sh, G["fixups"])
        except (KeyError, ValueError) as e: os.remove(elf); return seg, pad, None, ["fixups: %s" % e]
    os.remove(elf)
    # the segments that must move with it: itself, and (transitively) those that start where a mover ends
    movers = [seg]
    for m in movers:
        movers += [t for t, r in segs.items() if t not in movers and r["start"] == segs[m]["end"]]
    S1 = {}
    for n, v, x, i in sh.sym:
        if x != 0: S1.setdefault(n, v)
    chain = [t for t in movers[1:] if S1.get(t + "_VRAM") != segs[t]["start"] + pad]
    rng = {t: ((segs[t]["text"][0] if t == seg else segs[t]["start"]), segs[t]["end"]) for t in movers if t not in chain}
    nf = collections.Counter(); found = []
    for k, rseg, si, o in G["refs"]:
        if o not in rng: continue
        n, v0 = base.sym[si][:2]
        lo, hi = rng[o]
        if not lo <= v0 < hi: continue
        if o == seg and v0 == segs[seg]["start"] and sh.sym[si][1] == v0:
            continue        # the slot start (shift_build binds `slot__` names and their aliases to <seg>_VRAM): by design
        if sh.sym[si][1] != v0 + pad:
            nf["%s->%s" % (name_kind(n), G["region"](o, v0))] += 1; found.append((rseg, k, n))
    if chain: nf["chain"] = len(chain); found += [("chain", 0, t) for t in chain]
    return seg, pad, nf, found


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--build", choices=("shift", "matching"), default="shift")
    ap.add_argument("--pads", default="0x10,0x100")
    ap.add_argument("--segments", default=None); ap.add_argument("--all", action="store_true")
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--json"); ap.add_argument("--list", help="print every finding for this segment")
    ap.add_argument("--graph", default="tools/hh/overlay_graph.json", help="overlay load graph: a reference bound to a segment "
                    "it never shares RAM with is wrong_overlay ('' for RAM overlap only)")
    ap.add_argument("--baseline"); ap.add_argument("--update", action="store_true")
    a = ap.parse_args()
    os.chdir(HH); os.makedirs(OUT, exist_ok=True)
    global GRAPH
    if a.graph: GRAPH = Graph(json.load(open(a.graph)))
    script, args = link_inputs(a.build)
    segs, obj_seg = parse_script(script)
    segs = {s: None for s in segs}
    # names that several segments define (first definition wins under -z muldefs): from the objects linked
    defs = collections.defaultdict(set)
    for o, s in obj_seg.items():
        for n in Elf(o).globals()[0]: defs[n].add(s)
    firstwins = {n: ss for n, ss in defs.items() if len(ss) > 1}
    if a.build == "shift" and os.path.exists("build/shift/report.json"):
        rep = json.load(open("build/shift/report.json"))
        for n in rep.get("first_wins", []): firstwins.setdefault(n, set())
    base_elf, err = link(script, args, "base")
    if base_elf is None: raise SystemExit("unshifted %s link fails:\n%s" % (a.build, err))
    base = Elf(base_elf)
    fixups = json.load(open("build/shift/fixups.json")) if a.build == "shift" and os.path.exists("build/shift/fixups.json") else []
    bsyms = shift_fixup.symbols(base)
    covered = {shift_fixup.evaluate(f["place"], bsyms) for f in fixups if not f["why"].startswith("slot")}
    F, D, refs, region = census(base, segs, script, firstwins, covered)
    pads = [int(p, 0) for p in a.pads.split(",") if p]
    todo = sorted(segs) if a.all or not a.segments else a.segments.split(",")
    G.update(script=script, args=args, base=base, segs=segs, refs=refs, region=region, fixups=fixups)
    jobs = [(s, p) for s in todo for p in pads]
    res = shift_build.pool_map(pad_job, jobs, a.j)
    R = collections.defaultdict(dict)
    for seg, pad, nf, found in res: R[seg][pad] = (nf, found)
    out = dict(build=a.build, pads=pads, segments={})
    tot = collections.Counter(); clean = 0
    for seg in todo:
        f = F[seg]; r = segs[seg]
        e = dict(range=[r["start"], r["end"]], **{k: f[k] for k in ("stale", "table", "code_literal", "wrong_overlay", "unresolved")})
        e["fixed_by_fixup"] = f["fixed"]
        e["absolute_refs"] = f["absolute"]; e["pads"] = {}; e["pinned"] = 0; e["pinned_by_kind"] = {}
        for p in pads:
            nf, found = R[seg][p]
            if nf is None:
                e["pads"]["0x%X" % p] = dict(link="FAILS", error=found); tot["link_failures"] += 1; continue
            e["pads"]["0x%X" % p] = dict(link="ok", pinned=sum(nf.values()))
            if sum(nf.values()) >= e["pinned"]:
                e["pinned"] = sum(nf.values()); e["pinned_by_kind"] = dict(nf.most_common())
                e["pinned_sample"] = sorted({n for _, _, n in found})[:12]
            if a.list == seg and p == pads[0]:
                for rseg, k, n in found: D[seg].append(("pinned", rseg, k, "reloc#", n))
        for k in CATS[:-1]: tot[k] += e.get(k, 0)
        ok = all(e.get(k, 0) == 0 for k in CATS[:-1]) and all(v["link"] == "ok" for v in e["pads"].values())
        clean += ok
        out["segments"][seg] = e
        print("%-8s %08X-%08X | pinned %5d | stale %4d | table %4d | code lit %3d | wrong ovl %4d | unresolved %4d | %s"
              % (seg, r["start"], r["end"], e["pinned"], e["stale"], e["table"], e["code_literal"], e["wrong_overlay"], e["unresolved"],
                 " ".join("%s:%s" % (p, v["link"] if v["link"] != "ok" else v["pinned"]) for p, v in e["pads"].items())), flush=True)
        if a.list == seg:
            for d in sorted(D[seg], key=lambda d: (d[0], d[1], d[2])): print("   %-13s %-8s %08X %-12s %s" % d)
    out["totals"] = dict(tot); out["clean_segments"] = clean
    summary = ("shift probe [%s build, pads %s, %d segments]: pinned %d, stale %d, table %d, code literals %d, wrong overlay %d, "
               "unresolved %d, link failures %d; clean %d/%d"
               % (a.build, ",".join("0x%X" % p for p in pads), len(todo), tot["pinned"], tot["stale"], tot["table"], tot["code_literal"],
                  tot["wrong_overlay"], tot["unresolved"], tot["link_failures"], clean, len(todo)))
    out["summary"] = summary
    print(summary)
    os.remove(base_elf)
    if a.json: json.dump(out, open(a.json, "w"), indent=1)
    if a.baseline:
        if a.update or not os.path.exists(a.baseline):
            json.dump(dict(build=a.build, pads=pads, segments=len(todo), totals={k: tot[k] for k in CATS}), open(a.baseline, "w"), indent=1)
            print("baseline written: %s" % a.baseline)
        else:
            b = json.load(open(a.baseline))["totals"]
            worse = ["%s %d > %d" % (k, tot[k], b.get(k, 0)) for k in CATS if tot[k] > b.get(k, 0)]
            if worse: print("SHIFT PROBE GATE FAILS: " + "; ".join(worse)); return 1
            print("shift probe gate OK (no total above %s)" % a.baseline)
    return 0


if __name__ == "__main__":
    sys.exit(main())
