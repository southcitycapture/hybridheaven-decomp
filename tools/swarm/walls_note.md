This function has resisted several finisher runs. What we learned this week:
- Some "walls" were not in the code: IDO's assembler schedules a function differently when its address is taken
  earlier in the same file. ./check now reproduces that when the real file does, so trust its verdict over old notes.
- A trick that "matches" (if (0), timer * 0, pad locals, register, volatile, one-element arrays, no-op cast chains)
  stands in for some natural structure. Find that structure: a different loop or switch shape, a temporary the
  original kept, a statement order, a type width, a real local that is read. Honest C only; the gate refuses tricks.
- Rebuild structure rather than nudge registers when the diff is more than a few instructions; use
  `try_func.py ... --diagnose` (frame-slot diff) to see missing or moved locals.
