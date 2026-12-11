#!/bin/bash
# merge_reviewed.sh COMMIT "message": merge a reviewed engineering commit (Sol / Opus worktree) into master between
# loop cycles. Holds the loop's cycle lock; regenerates everything the split map and blocks need (make setup,
# libultra stubs, gen_blocks) before building; commits only if the ROM matches and the tests pass; otherwise rolls
# master back to where it was and regenerates again so the old layout is fully restored. (10-30/31: three merges
# failed until setup + gen_blocks were part of every merge.)
C=${1:?usage: merge_reviewed.sh COMMIT MESSAGE}; MSG=${2:?message}
cd "$(dirname "$0")/../.." || exit 1; . ./env.sh
exec 9>queue/loop/cycle.lock; flock 9; echo "== lock $(date -u +%H:%M)"
OLD=$(git rev-parse HEAD)
regen() { make setup > build/merge_setup.log 2>&1; .venv/bin/python tools/hh/gen_libultra.py --stubs > /dev/null 2>&1; .venv/bin/python tools/hh/gen_blocks.py 2>&1 | tail -1; }
# 12-11: a branch that tracks a path master keeps untracked (an engineer's worktree symlinks tools/ido, tools/bin,
# tools/asm-processor were committed) makes git overwrite master's real, ignored directories: the merge deleted the
# compiler. Refuse any commit that adds a symlink outside queue/, or adds a path that exists untracked here.
bad=$(git diff --name-only --diff-filter=A "HEAD...$C" | while read -r f; do
  case "$f" in queue/*) continue;; esac
  if [ "$(git ls-tree "$C" -- "$f" | cut -c1-6)" = "120000" ] || [ -e "$f" -o -L "$f" ]; then echo "$f"; fi; done)
[ -n "$bad" ] && { echo "MERGE REFUSED: the commit adds paths that are symlinks or already exist untracked here:"; echo "$bad" | head -10; exit 1; }
.venv/bin/python tools/hh/progress.py 2>&1 | grep -E '^(code|data|fully)'
if ! git merge --no-ff --no-commit "$C" > build/merge.out 2>&1; then
  c=$(git diff --name-only --diff-filter=U); echo "conflicts: $c"
  # no conflicted files means git refused to start the merge (e.g. local changes in the way): stop, don't build
  [ -z "$c" ] && { echo "MERGE REFUSED:"; tail -5 build/merge.out; exit 1; }
  for f in $c; do   # KEEP_OURS="a b": files where master's side wins (e.g. docs/HARD_FUNCTIONS_PLAN.md statuses)
    if [ "$f" = SOL_REPORT.md ]; then git checkout --theirs "$f"; git add "$f"
    elif [[ " $KEEP_OURS " == *" $f "* ]]; then git checkout --ours "$f"; git add "$f"
    else git merge --abort; echo "ABORTED on $f"; exit 1; fi
  done
fi
[ -f SOL_REPORT.md ] && { mkdir -p docs/sol; git mv -f SOL_REPORT.md "docs/sol/report-$(git rev-parse --short "$C").md"; }
regen
make -j8 2>&1 | grep -E 'Error|error:|OK$' | tail -4 | tee build/merge_make.log
# publish.sh refuses real disassembly anywhere it publishes (11-02: a Task 23 test fixture blocked every publish for
# a day, unnoticed): refuse it here first. Test fixtures may use synthetic addresses 0x80000000-0x800000FF only.
leak=$(grep -rInE '/\* [0-9A-F]{6} [0-9A-F]{8} [0-9A-F]{8} \*/' src matched include tools/hh tools/swarm contrib docs 2>/dev/null \
       | grep -vE '^tools/hh/test_[a-z0-9_]+\.py:[0-9]+:.*/\* [0-9A-F]{6} 800000[0-9A-F]{2} [0-9A-F]{8} \*/' | head -3)
# reserved functions (blocklist lines marked "reserved:", e.g. the file036 finale) must not be defined as C in src/
# (11-04: Task 33 landed all four by editing src/ directly; held back by hand)
for kv in $(awk '/reserved:/ && $1 !~ /^#/ {print $1":"$2}' queue/link_blocklist.txt); do
  if grep -qE "^[A-Za-z_][^;]*\b${kv#*:}\s*\([^;]*$" src/${kv%%:*}/*.c 2>/dev/null; then
    leak="${leak:+$leak
}reserved function defined as C: ${kv/:/ }"; fi
done
# docs/SOFT_REVIEWED.tsv must not go stale (12-09: a naming merge left 15 review lines stale on master, 26 soft hits
# unreviewed again, unnoticed): rule_check must report `stale review lines: 0` on the merged tree
gate=$(.venv/bin/python tools/swarm/review_gate.py 2>&1) || leak="${leak:+$leak
}$gate"
# every registered snippet must be the function src/ builds (12-11: the names-c merge left 2 file017 snippets with
# named constants where src has the literals; registry_bodies was in gates.sh but not here)
bodies=$(.venv/bin/python tools/hh/registry_bodies.py 2>&1 | tail -1)
echo "$bodies" | grep -q ' 0 differ' || leak="${leak:+$leak
}registry_bodies: $bodies"
[ -n "$leak" ] && echo "refused (disassembly in published paths, a reserved function in C, or stale review lines):
$leak" >> build/merge_make.log
# the shiftable link before the tests: tests that read build/shift (test_indexed_fixups) must see this tree's image;
# HH_GATE=1 makes them fail, not skip, on a missing or stale one (12-09)
if [ -z "$leak" ] && grep -q 'z64: OK' build/merge_make.log && make SHIFT=1 -j8 > build/merge_shift.log 2>&1 \
   && HH_GATE=1 .venv/bin/python -m unittest discover -s tools/hh -p 'test_*.py' 2>&1 | tail -1 | grep -q '^OK'; then
  git commit -q -m "$MSG

Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>
Claude-Session: https://claude.ai/code/session_012QMfxWK1cnmK7U8jmgxKKK" && git log --oneline -1
  .venv/bin/python tools/hh/progress.py 2>&1 | grep -E '^(code|data|fully)'
else
  echo "ROM, tests, publish scan or review table FAILED: rolling back to $OLD"; grep -A4 "^refused" build/merge_make.log
  tail -2 build/merge_shift.log
  HH_GATE=1 .venv/bin/python -m unittest discover -s tools/hh -p 'test_*.py' 2>&1 | grep -E '^(FAIL|ERROR):' | head -5
  git merge --abort 2>/dev/null || git reset -q --merge; [ -e .git/MERGE_HEAD ] && { echo "ROLLBACK FAILED: still in a merge, stopping with the lock released"; exit 2; }; git reset -q --keep "$OLD" || { echo "ROLLBACK FAILED: reset --keep $OLD"; exit 2; }; regen; make -j8 2>&1 | tail -1
fi
