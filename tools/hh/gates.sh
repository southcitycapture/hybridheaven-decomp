#!/bin/bash
# gates.sh OUTDIR [UNIT...]: the gates a naming or engineering commit must pass (docs/NAMING.md section 5), each
# logged to OUTDIR/NAME.log with a one-line result in OUTDIR/summary, which ends with DONE.
#   make (clean) -> ROM OK; srcbuild all -> 0 rejected; rule_check -> 0 HARD, review_gate -> 0 stale review lines;
#   the shiftable link (make SHIFT=1);
#   the unit tests (HH_GATE=1: tests that read build/shift fail instead of skipping when it is missing or older
#   than its inputs, so the link runs before them); registry_decls; registry_bodies; rerender_check for UNITs.
# The shift link runs before the tests (12-09: test_indexed_fixups read the previous image and failed after a
# rename that renamed the table it checks).
cd "$(dirname "$0")/../.." || exit 1; . ./env.sh
O=${1:?usage: gates.sh OUTDIR [UNIT...]}; shift; mkdir -p "$O"; : > "$O/summary"
t() { local n=$1; shift; local s=$(date +%s); "$@" > "$O/$n.log" 2>&1; echo "$n rc=$? $(( $(date +%s)-s ))s" | tee -a "$O/summary"; }
t make bash -c 'make clean && nice -n 15 make -j4'
tail -1 "$O/make.log" >> "$O/summary"
t srcbuild env SRCBUILD_JOBS=4 nice -n 15 python3 tools/hh/srcbuild.py all
tail -2 "$O/srcbuild.log" >> "$O/summary"; git status --short src matched include | head >> "$O/summary"
t rule nice -n 15 python3 tools/hh/rule_check.py
grep -i "hard" "$O/rule.log" | head -3 >> "$O/summary"
t review python3 tools/swarm/review_gate.py --from "$O/rule.log"     # 0 stale docs/SOFT_REVIEWED.tsv lines
head -3 "$O/review.log" >> "$O/summary"
t shift bash -c 'nice -n 15 make SHIFT=1 -j4'
tail -8 "$O/shift.log" >> "$O/summary"
t tests env HH_GATE=1 PYTHONWARNINGS=ignore::ResourceWarning nice -n 15 python3 -m unittest discover -s tools/hh -p 'test_*.py'
tail -3 "$O/tests.log" >> "$O/summary"
t decls nice -n 15 python3 tools/hh/registry_decls.py
tail -8 "$O/decls.log" >> "$O/summary"
t bodies nice -n 15 python3 tools/hh/registry_bodies.py
tail -3 "$O/bodies.log" >> "$O/summary"
if [ $# -gt 0 ]; then t rerender nice -n 15 python3 tools/hh/rerender_check.py --jobs 4 "$@"; tail -8 "$O/rerender.log" >> "$O/summary"; fi
echo DONE >> "$O/summary"
