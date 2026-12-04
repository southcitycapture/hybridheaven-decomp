This function has resisted several finisher runs. What we learned this week:
- Some "walls" were not in the code: IDO's assembler schedules a function differently when its address is taken
  earlier in the same file. ./check now reproduces that when the real file does, so trust its verdict over old notes.
- A trick that "matches" (if (0), timer * 0, pad locals, register, volatile, one-element arrays, no-op cast chains)
  stands in for some natural structure. Find that structure: a different loop or switch shape, a temporary the
  original kept, a statement order, a type width, a real local that is read. Honest C only; the gate refuses tricks.
- Rebuild structure rather than nudge registers when the diff is more than a few instructions; use
  `try_func.py ... --diagnose` (frame-slot diff) to see missing or moved locals.
- func_801166C8: the saved version matches except it relies on `if (pad62) pad62 = 1; else pad62 = 0;` right after pad62 was
  set to 0/1 (a no-op normalisation, i.e. a hidden !!x). Remove it and find the natural form; keep the four debug strings as
  `(void)"..."` (allowed: compiled-out debug prints).
- func_8035A938: its former neighbours func_8035A9E0/AA14 were its own switch cases 3 and 4 (now folded in). Start is 2 words
  off: only case 3's 0x4D/0x73 store order differs.
