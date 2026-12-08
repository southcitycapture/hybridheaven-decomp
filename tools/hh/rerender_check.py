"""rerender_check.py: can each unit still be rebuilt from its registry snippets alone? (12-07)

    rerender_check.py [--json build/rerender_check.json] [--jobs N] [--render-only] [SEG/FILE ...]

src/ is the ROM-checked text and matched/ is "the recipe". srcbuild keeps a committed unit as it is, so nothing
re-renders the units any more; this does it, without writing anything, in the two steps srcbuild itself has:

  1. every unit is rendered from scratch from its registry snippets (srcbuild.settle: plain; under the unit's
     context header, as the snippets were matched; hoisted and old-style declarations), a snippet that fails being
     tried with private declarations before it is left out;
  2. if that is not the whole unit, the same on the unit's storage skeleton (srcbuild.settle_skeleton): the
     unit-owned text of the source stays (storage definitions, readonly blobs and their layout plan: recorded
     nowhere but in src/), every function is written again from its snippet; a function whose snippet does not
     work there keeps its frozen text and is listed;
  3. else the functions the render of step 1 left out are edited into its text one at a time, as srcbuild adds a
     new match to a unit it keeps (reconcile_frozen.reconcile_file: private names, forward declarations, readonly
     placement).
  --render-only stops after step 1, --no-place after step 2. The first step that gives the whole unit is reported.

The finished text must be the unit: every registered function at its address and the whole linked file (.text with
asm neighbours, .rodata, .data, .bss) byte for byte (reconcile_frozen.verify). Per unit:

  ok          every registered function is written from its snippet and the unit verifies (with the step, when not 1)
  drops       functions no step could write from their snippet: listed with the reason, from the step that kept
              most. For those the frozen src/ text is the only working one; the registry could not reproduce it
  problem     no render at all, or the finished text is not the unit (layout or size problem)
Also listed: functions defined in src/ with no registry snippet, and snippets whose unit has no such definition.
"""
import argparse, json, os, sys, tempfile
from collections import defaultdict
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))


def summarize(unit, registered, kept, rejected, problem, defined, placed=(), whole=None, how="render"):
    """one unit's result row from a settle() outcome (pure: tested without the build). placed: functions the render
    left out that reconcile_frozen then put into the rendered text. whole: why the finished text is not the unit
    (reconcile_frozen.verify: every function, .text, .rodata, .data and .bss of the whole linked file), None if it is.
    how: the step that gave the text ("render", "storage" or "placed")."""
    drops = {n: rejected.get(n, "left out") for n in sorted(set(registered) - set(kept))}
    problem = problem or (("whole unit: " + whole) if whole and not drops else "")
    return dict(unit=unit, registered=len(registered), kept=len(kept), placed=sorted(placed), how=how,
                status="problem" if problem else "drops" if drops else "ok",
                drops=drops, problem=(problem or "")[:300],
                unregistered=sorted(set(defined) - set(registered)),
                undefined=sorted(set(registered) - set(defined)))


RECONCILE = True
PLACE_MAX = 40          # step 3 costs several whole-unit builds per function: not for a unit that lost more than this
STORAGE = True


def attempts(seg, cfile, snips, td):
    """(how, kept, rejected, problem, placed, whole) for each step in turn, stopping at the first that gives the whole
    unit: the render; the render on the unit's own storage skeleton; the render with what it left out placed."""
    import srcbuild as S, reconcile_frozen as F
    def whole(text, kept):
        ok, msg = F.verify(seg, cfile, text, list(kept), td)
        return None if ok else msg
    kept, rejected, text, problem = S.settle(seg, cfile, snips, td)
    w = whole(text, kept) if not problem and text is not None else None
    yield "render", dict(kept), dict(rejected), problem, {}, w
    if not problem and not rejected and not w: return
    if STORAGE:
        # private names by the rules; then the ones the source has around each function; then under a context header
        for mode, source_priv in ((False, False), (False, True), ("context", False)):
            k2, r2, t2, p2 = S.settle_skeleton(seg, cfile, snips, td, hoist=mode, source_priv=source_priv)
            w2 = whole(t2, snips) if not p2 and t2 is not None else None     # frozen text included: all of them
            yield "storage", dict(k2), dict(r2), p2, {}, w2
            if not p2 and not r2 and not w2: return
    if RECONCILE and rejected and len(rejected) > PLACE_MAX and not problem and text is not None:
        yield "placed", kept, {n: x + "; placement not tried (%d left out, --place-max %d)" % (len(rejected), PLACE_MAX)
                               for n, x in rejected.items()}, None, {}, None
    elif RECONCILE and rejected and not problem and text is not None:
        # what srcbuild does with a new match for a unit it keeps as it is: edit the snippet into the text (private
        # names, forward declarations, readonly placement), kept only if the whole unit still is the original's
        text2, placed, why = F.reconcile_file(seg, cfile, text, kept, {n: snips[n] for n in rejected}, td)
        kept = dict(kept)
        if placed:
            text = F.ensure_unit(seg, cfile, text2)
            kept.update({n: snips[n] for n in placed})
        rejected = {n: "%s; reconcile: %s" % (x, why.get(n, "?")[:400]) for n, x in rejected.items() if n not in placed}
        yield "placed", kept, rejected, None, placed, whole(text, kept)


def one(job):
    import srcbuild as S, registry_sync as R
    (seg, cfile), snips = job
    unit = "%s/%s" % (seg, cfile)
    path = "src/%s.c" % unit
    defined = list(R.definitions(open(path).read())) if os.path.exists(path) else []
    best, steps = None, []
    with tempfile.TemporaryDirectory() as td:
        try:
            for how, kept, rejected, problem, placed, whole in attempts(seg, cfile, snips, td):
                row = summarize(unit, list(snips), list(kept), rejected, problem, defined, placed, whole, how)
                steps.append("%s: %s%s" % (how, row["status"], " (%s)" % row["problem"].replace("\n", " | ")[:200] if row["problem"]
                                           else " (%d of %d)" % (row["kept"], row["registered"]) if row["drops"] else ""))
                rank = (row["status"] == "ok", row["status"] == "drops", row["kept"])
                # on a tie the earlier step stands, except that step 3's row carries its reasons for the same drops
                if best is None or rank > best[0] or (rank == best[0] and how == "placed" and best[1]["how"] == "render"):
                    best = (rank, dict(row, how=best[1]["how"]) if best is not None and rank == best[0] else row)
                if row["status"] == "ok": break
        except Exception as e:                                  # a render that cannot even be attempted
            if best is None: best = (None, summarize(unit, list(snips), [], {}, "%s: %s" % (type(e).__name__, e), defined))
    best[1]["steps"] = steps                    # every step tried, with its verdict
    return best[1]


def main():
    global RECONCILE, STORAGE, PLACE_MAX
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--json"); ap.add_argument("--jobs", type=int, default=4); ap.add_argument("units", nargs="*")
    ap.add_argument("--render-only", action="store_true", help="step 1 alone: the registry and nothing else")
    ap.add_argument("--no-place", action="store_true", help="do not place the functions a render leaves out (step 3)")
    ap.add_argument("--place-max", type=int, default=PLACE_MAX, help="step 3 only when step 1 left out at most this many")
    a = ap.parse_args()
    PLACE_MAX = a.place_max
    RECONCILE = not (a.render_only or a.no_place); STORAGE = not a.render_only
    os.chdir(HH); sys.path.insert(0, "tools/hh")
    argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
    import srcbuild as S
    sys.argv = argv
    S.registration_order("", [])          # read the registration times once, before the workers fork
    groups = defaultdict(dict)
    for (seg, name), text in S.registry().items():
        cf = S.file_of(seg, name)
        if cf is None or (seg, cf) in S.LIBFILES: continue
        groups[seg, cf][name] = text
    jobs = sorted((k, v) for k, v in groups.items() if not a.units or "%s/%s" % k in a.units)
    from multiprocessing import Pool
    rows = []
    with Pool(a.jobs) as pool:
        # largest units first and rows as they finish: behind file028/801E1C00 (1,675 functions) an ordered run
        # showed nothing for most of its time
        jobs.sort(key=lambda j: -len(j[1]))
        for row in pool.imap_unordered(one, jobs):
            rows.append(row)
            if a.json:                           # as it goes: a full run is long, and the reasons are in the rows
                with open(a.json + ".tmp", "w") as fh: json.dump(sorted(rows, key=lambda r: r["unit"]), fh, indent=0)
                os.replace(a.json + ".tmp", a.json)
            if row["status"] != "ok" or row["unregistered"] or row["undefined"] or row["how"] != "render":
                print("%-8s %-26s %d/%d kept%s%s%s%s" % (
                    row["status"], row["unit"], row["kept"], row["registered"],
                    " (%s%s)" % (row["how"], ", %d placed" % len(row["placed"]) if row["placed"] else "") if row["how"] != "render" else "",
                    "; drops " + ", ".join(row["drops"]) if row["drops"] else "",
                    "; " + row["problem"].splitlines()[0][:120] if row["problem"] else "",
                    "; no snippet for " + ", ".join(row["unregistered"]) if row["unregistered"] else ""), flush=True)
    n = lambda s: sum(r["status"] == s for r in rows)
    ok = lambda how: sum(r["status"] == "ok" and r["how"] == how for r in rows)
    print("%d units: %d ok (%d by the render alone, %d on the unit's storage skeleton, %d with %d functions placed), "
          "%d drop functions (%d functions), %d with no render" % (
        len(rows), n("ok"), ok("render"), ok("storage"), ok("placed"),
        sum(len(r["placed"]) for r in rows if r["status"] == "ok"),
        n("drops"), sum(len(r["drops"]) for r in rows), n("problem")))

if __name__ == "__main__":
    main()
