#!/bin/bash
# final_audit.sh [OUTDIR]: every gate of the project in one command, with one PASS/FAIL table at the end
# (exit 0 only when every row passes). Each step logs to OUTDIR/<step>.log (default build/audit/).
#
#   setup      make setup (the split map, symbol names)
#   rom        make clean && make                          -> "build/hybridheaven.z64: OK"
#   srcbuild   srcbuild.py all                             -> 0 rejected, nothing in src/ matched/ include/ rewritten
#   rule       rule_check.py                               -> 0 functions with a HARD hit
#   review     review_gate.py on rule_check's output       -> 0 stale docs/SOFT_REVIEWED.tsv lines
#   shift      make SHIFT=1                                -> unshifted shiftable image identical, unexplained 0
#   tests      unittest discover tools/hh (HH_GATE=1)      -> OK (tests that need build/shift fail, not skip)
#   decls      registry_decls.py                           -> exit 0
#   bodies     registry_bodies.py                          -> 0 differ
#   rerender   rerender_check.py, every unit               -> 0 drop functions, 0 with no render
#   names      rename.py --check                           -> ok (prints semantic / structural counts)
#   probe      shift_probe.py --all against tools/hh/shift_baseline.json (no total above the ratchet)
#   boot       shift_boot.py, the attract-mode boot of padded ROMs (make shift-boot, first half)
#   play       shift_play.py, the full gameplay suite on padded ROMs (make shift-boot, second half)
#   progress   progress.py (informational: the code/data lines, never fails)
#
# SKIP="boot play" leaves steps out (they are then listed as SKIP, and the audit cannot pass as complete).
# About 1 h 45 min in all (2026-12-10: boot 15 min, play 25 min; `play` is the standing make shift-boot suite,
# not section 14's 498-run campaign). A check reads its step's log once (a second grep on
# the same stdin would see nothing). (The four creature battles that used to hang are fixed in creature.txt:
# docs/CREATURE_HANGS.md.)
{  # the whole script is one block: bash reads it before running, so editing the file mid-run is safe
cd "$(dirname "$0")/../.." || exit 1; . ./env.sh
O=${1:-build/audit}; mkdir -p "$O"; : > "$O/table"
SKIP=" ${SKIP:-} "
row() { printf "%-9s %-5s %6ss  %s\n" "$1" "$2" "$3" "$4" >> "$O/table"; }
step() {   # step NAME CHECK-COMMAND (run on the log; exit 0 = pass) -- COMMAND...
  local n=$1 check=$2; shift 3
  if [[ "$SKIP" == *" $n "* ]]; then row "$n" SKIP 0 "skipped (SKIP)"; return; fi
  local s=$(date +%s); "$@" > "$O/$n.log" 2>&1; local rc=$? t=$(( $(date +%s) - s ))
  local note; note=$(bash -c "$check" < "$O/$n.log" 2>/dev/null | tail -1 | cut -c1-90)
  if [ $rc -eq 0 ] && bash -c "$check" < "$O/$n.log" > /dev/null 2>&1; then row "$n" PASS $t "$note"
  else row "$n" FAIL $t "rc=$rc ${note:-see $O/$n.log}"; fi
  echo "$n done ($t s)" >&2
}
UNITS=$(ls src/*/*.c | grep -v '^src/data/' | sed 's#^src/##;s#\.c$##')

step setup    'true' -- bash -c 'nice -n 15 make setup && git checkout -q undefined_funcs_auto.txt'   # setup rewrites it; make re-derives it
step rom      'grep "z64: OK"' -- bash -c 'make clean && nice -n 15 make -j4'
step srcbuild 'grep -E "rebuilt from registry: .*, 0 rejected" && [ -z "$(git status --short src matched include)" ]' \
              -- env SRCBUILD_JOBS=4 nice -n 15 python3 tools/hh/srcbuild.py all
step rule     'grep -E "functions with a HARD hit: 0;"' -- nice -n 15 python3 tools/hh/rule_check.py
step review   'grep "review table: 0 stale lines"' -- python3 tools/swarm/review_gate.py --from "$O/rule.log"
step shift    't=$(cat); grep -q "unshifted image identical" <<< "$t" && grep -E "unexplained 0," <<< "$t"' \
              -- nice -n 15 make SHIFT=1 -j4
step tests    'tail -3 | grep -E "^OK"' -- env HH_GATE=1 PYTHONWARNINGS=ignore::ResourceWarning \
              nice -n 15 python3 -m unittest discover -s tools/hh -p 'test_*.py'
step decls    'tail -1' -- nice -n 15 python3 tools/hh/registry_decls.py
step bodies   'grep -E " 0 differ in 0 units"' -- nice -n 15 python3 tools/hh/registry_bodies.py
step rerender 'grep -E "0 drop functions \(0 functions\), 0 with no render"' \
              -- nice -n 15 python3 tools/hh/rerender_check.py --jobs 4 $UNITS
step names    'grep -E "^rename --check: .*ok$"' -- python3 tools/hh/rename.py --check
step probe    'tail -1' -- nice -n 15 python3 tools/hh/shift_probe.py --all -j 4 --baseline tools/hh/shift_baseline.json
step boot     'tail -1' -- bash -c 'nice -n 15 $(make -n shift-boot | grep shift_boot.py)'
step play     't=$(cat); echo "PASS runs: $(grep -c " PASS " <<< "$t"), FAIL $(grep -c " FAIL " <<< "$t"), HUNG $(grep -c " HUNG " <<< "$t")"; ! grep -qE " (FAIL|HUNG) " <<< "$t"' \
              -- bash -c 'nice -n 15 $(make -n shift-boot | grep shift_play.py)'
step progress 'true' -- python3 tools/hh/progress.py

{ echo; echo "final audit $(git rev-parse --short HEAD) $(date -u +%Y-%m-%dT%H:%MZ)"
  printf "%-9s %-5s %7s  %s\n" step result time note; cat "$O/table"
  if grep -qE "^[a-z]+ +(FAIL|SKIP) " "$O/table"; then echo "AUDIT: FAIL"; else echo "AUDIT: PASS"; fi; } | tee "$O/summary"
grep -q "^AUDIT: PASS" "$O/summary"; exit; }
