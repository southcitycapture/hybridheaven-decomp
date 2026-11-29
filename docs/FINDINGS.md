# What we've learned

Findings from running AI agents on a real matching decompilation, with the evidence behind each. The headline five are
in the [README](../README.md); this page has all of them. Numbers come from the run logs ([RESULTS.md](../RESULTS.md))
and the dated research notebook kept alongside the work.

## Which models did what

![Which models did the work, and how hard it was](img/effort.svg)

- **Every model has a role.** One model is the best *finisher* (it gets a nearly-right function past
  register-allocation walls nobody else could), one is the best *builder* of a big function's structure, one is the
  best toolsmith, a cheap one does the bulk retries, and a fast one cleans up source honesty. No single model beat the
  giants alone.
- **Build, then finish.** The 13.8 KB final giant went 24% (two models stuck) -> 62% -> 82% -> 99% -> 100% aligned in a
  relay where each run started from the previous best; a different model then replaced its last compiler trick
  (`static volatile`) with honest C in nine minutes. A finisher on a function whose structure is still wrong makes it
  worse (51% -> 34%), so the order matters. The same relay later took the largest remaining gap (about 1,400
  instructions off) to a match in a single run.
- **Fast models quit fast.** On functions with real structure gaps, a fast mid-size model matched 1 of 47, giving up
  after a few minutes (often correctly refusing to cheat). It stayed the best choice for quick honest repairs.
- **Models complement each other.** On the same 40 hard functions, Claude Opus matched 11 and the best GPT model 6, but
  all the models together matched 15: different models crack different functions.
- **A "lead" model didn't help in a fair test.** With every arm starting from the same attempt on the same 8 big
  functions, Terra alone and Opus alone each matched 1, and Sol or Opus leading Terra helpers matched 0. The near misses
  were blocked by tooling (scheduling, readonly layout), not by the model.
- **Big functions want a team, or a relay.** An Opus lead splitting a function into regions for Sonnet helpers matched 5
  of 22 big functions; Opus alone matched 2 of the same 22, at about the same cost.
- **Small local models help at the edges.** A quantized Qwen 3.8 Flash on one workstation GPU matched about 1 in 8 of
  the leftovers it was given, at no API cost, but about an hour per run; it was retired once a fast cloud model did the
  same work in minutes.

![Head to head](img/headtohead.svg)
![Hit rate by lane](img/models.svg)
![Big functions: one lead, many helpers](img/bigfunc.svg)

## Measurement and tooling

- **Score what you already have.** Re-checking every saved attempt directly (not trusting what each worker reported)
  found two giant functions sitting at 99.4% and 99.8%. Short retries from those exact files matched three giants in
  one evening. Later sweeps of archived batches found 12, then 21 more already-solved functions never landed.
- **Check your checker.** Our standalone match check placed each function at a slightly wrong address, so jump tables
  came out a few bytes off and real matches were scored as near misses. Fixing it, then re-checking every saved
  attempt, landed 47 already-solved functions without a single new model run.
- **Measure before you classify.** Positional scoring (one misplaced block shifts every later byte) invented a "far
  tier"; scored by aligned structure, no open function had the wrong structure. 28 of the 70 "far" functions were not C
  at all: hand-written SDK assembly and mis-split symbols.
- **Retries from a near miss are the cheapest wins.** Starting a worker from a function's best saved attempt, with the
  exact headers it was scored against, matched about 1 in 4 of the 98-99.9% functions and 1 in 6 at 95-98%.
- **Tooling matters as much as the model.** The same model goes from 16% to 73% when the task is narrowed: the working
  code as a starting point, a note saying what to fix, and a check inside the real file.
- **More context is not always better.** Adding recovered struct types to the prompt halved the hit rate (4 of 20
  against 8 of 20 without them).
- **Read the compiler's own reasoning.** IDO keeps its register-allocated intermediate code (`cc -K`). Our tracer reads
  it and tells a worker which variable ended up in the wrong register, and why.
- **The assembler schedules too.** An oracle that mutates the assembler's input showed that some last-instruction
  mismatches are decided by basic-block structure, and that even a C line break can move an instruction (the assembler
  reads line records). A line-layout sweeper confirmed it is a real but weak lever: it improved 12 of 144 functions and
  matched none.
- **Identify the library, don't decompile it.** Leftover SDK functions were standard library code built with other
  revisions or flags (one object even mixes two SDK revisions); matching them was a compiler sweep, not model work.
- **Sister games pay off.** *Goemon's Great Adventure* comes from the same studio and shares the sound, heap and
  file-loading code. Its build showed the original compiler flag (`-Wab,-r4300_mul`) we had been imitating; switching to
  it landed 50 floating-point functions at once.
- **The harness matters too, mostly for speed.** The same local model in the minimal [Pi](https://pi.dev) agent and in
  OpenCode matched about the same share of 20 functions (12 vs 10), but Pi finished each in 28 minutes instead of 68.
- **Don't let the agent see its own log.** 61 of 80 local-model runs opened their own event log, which sat in their
  working folder, and spent about 13K tokens of context on it.
- **Model-free tools multiply every match.** Copying a match onto identical code elsewhere, and fitting matches into
  their files automatically, placed a large share of the functions in C without any model calls.

![Same model, different framing](img/tooling.svg)
![Same local model, different harness](img/harness.svg)

## Honesty

- **Gate fakematches at the door.** An audit found landed functions relying on `if (0)` blocks to steer the compiler; a
  worker found honest C for most in minutes each, and landing now refuses the trick outright.
- **Audit the auditor.** An honest re-baseline (re-scoring 32,500 saved attempts with tricks stripped) found that 40%
  of saved attempts carried a trick, and that our own unused-local rule skipped every second back-to-back declaration.
  Fixing it roughly doubled the count of landed functions needing repair; repair lanes then cleaned up hundreds.
- **Rules must target the codegen lever, not the syntax.** A trick hid a one-element stack array behind a macro. A rule
  against macros in function bodies flagged 13 functions, all harmless (a macro is text substitution); the real rule
  is against the one-element array. Ask what a pattern changes in the generated code before calling it a trick.
- **Put literals back where they belong.** 192 functions read their own float constants through names pointing at
  frozen bytes; rewriting them as plain literals gave identical code.
- **Have a second model review the tricky tooling.** A review of our readonly-layout tool showed a plan could in
  principle reorder single jump-table entries; it now only merges frozen data in the compiler's own order, re-checked
  on every build. A review of the multi-day run controller found four overspend and stall bugs before it went live.

More: [HONESTY.md](HONESTY.md).

## Operations

- **Pace shared budgets from the meter, and kill in flight.** Workers on a subscription run against a usage line read
  from the real meter, after one open-ended overnight run used up a week's quota. A cap that only stops *new* runs
  overshot by two points with 30 workers; caps now stop in-flight runs too, with headroom per worker.
- **Plan for the machine going away.** A power cut stopped every lane for 13 hours; the run controller now restores
  its exact state after a reboot.
- **Running a swarm is an operations problem too.** Usage pacing, failure recovery, integration checks and a privacy scan
  on every publish decided as much of the progress as model choice did.
