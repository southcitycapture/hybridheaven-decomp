"""rerender_check.py: can each unit still be rebuilt from its registry snippets alone? (12-07)

    rerender_check.py [--json build/rerender_check.json] [--jobs N] [SEG/FILE ...]

src/ is the ROM-checked text and matched/ is "the recipe". srcbuild keeps a committed unit as it is, so nothing
re-renders the units any more; this does it, without writing anything: every unit is rendered from scratch from its
registry snippets (srcbuild.settle: plain, then hoisted and old-style declarations when the plain file does not
compile) and each function is checked against the ROM in that render. Per unit:

  ok          the render keeps every registered function
  drops       the render compiles only after leaving functions out, or builds them differently: listed with the
              reason. The unit exists only as its frozen src/ text; the registry could not reproduce it
  problem     no render at all (layout or size problem)
Also listed: functions defined in src/ with no registry snippet, and snippets whose unit has no such definition.
"""
import argparse, json, os, sys, tempfile
from collections import defaultdict
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))


def summarize(unit, registered, kept, rejected, problem, defined):
    """one unit's result row from a settle() outcome (pure: tested without the build)"""
    drops = {n: rejected.get(n, "left out") for n in sorted(set(registered) - set(kept))}
    return dict(unit=unit, registered=len(registered), kept=len(kept),
                status="problem" if problem else "drops" if drops else "ok",
                drops=drops, problem=(problem or "")[:300],
                unregistered=sorted(set(defined) - set(registered)),
                undefined=sorted(set(registered) - set(defined)))


def one(job):
    import srcbuild as S, registry_sync as R
    (seg, cfile), snips = job
    unit = "%s/%s" % (seg, cfile)
    path = "src/%s.c" % unit
    defined = list(R.definitions(open(path).read())) if os.path.exists(path) else []
    with tempfile.TemporaryDirectory() as td:
        try:
            kept, rejected, text, problem = S.settle(seg, cfile, snips, td)
        except Exception as e:                                  # a render that cannot even be attempted
            kept, rejected, problem = {}, {}, "%s: %s" % (type(e).__name__, e)
    return summarize(unit, list(snips), list(kept), rejected, problem, defined)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--json"); ap.add_argument("--jobs", type=int, default=4); ap.add_argument("units", nargs="*")
    a = ap.parse_args()
    os.chdir(HH); sys.path.insert(0, "tools/hh")
    argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
    import srcbuild as S
    sys.argv = argv
    groups = defaultdict(dict)
    for (seg, name), text in S.registry().items():
        cf = S.file_of(seg, name)
        if cf is None or (seg, cf) in S.LIBFILES: continue
        groups[seg, cf][name] = text
    jobs = sorted((k, v) for k, v in groups.items() if not a.units or "%s/%s" % k in a.units)
    from multiprocessing import Pool
    rows = []
    with Pool(a.jobs) as pool:
        for row in pool.imap(one, jobs):
            rows.append(row)
            if row["status"] != "ok" or row["unregistered"] or row["undefined"]:
                print("%-8s %-26s %d/%d kept%s%s%s" % (
                    row["status"], row["unit"], row["kept"], row["registered"],
                    "; drops " + ", ".join(row["drops"]) if row["drops"] else "",
                    "; " + row["problem"].splitlines()[0][:120] if row["problem"] else "",
                    "; no snippet for " + ", ".join(row["unregistered"]) if row["unregistered"] else ""), flush=True)
    n = lambda s: sum(r["status"] == s for r in rows)
    print("%d units: %d ok, %d drop functions (%d functions), %d with no render" % (
        len(rows), n("ok"), n("drops"), sum(len(r["drops"]) for r in rows), n("problem")))
    if a.json: json.dump(rows, open(a.json, "w"), indent=0)


if __name__ == "__main__":
    main()
