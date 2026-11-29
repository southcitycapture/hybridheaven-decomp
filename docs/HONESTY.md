# What "matched" means here

A function counts as matched only when **the compiler reproduces it byte for byte inside its real source file**, and
the whole ROM rebuilds to the original SHA-1. On top of that, we hold the source to an honesty bar: no "fakematches".

## Refused at landing (hard rules)

Checked on every function before it lands (`tools/hh/rule_check.py`, `tools/hh/srcbuild.py`):

| Rule | Why it's a trick |
|---|---|
| `if (0) { ... }` and other dead blocks | Steers code generation with code that never runs |
| Empty `if`/`else`/blocks, bare `;` | Same, without the dead code |
| Unused or padding locals (`s32 pad[2];`) | Reserves stack space to shift the frame |
| A one-element local array used only as `x[0]` | Forces a value onto the stack |
| `volatile` / `register` on locals | Steers register allocation |
| `x = x`, `x + 0`, `x * 1`, `!!x`, `(0, x)`, same-type casts | No-ops that only change the compiler's choices |
| Macros that redefine C keywords | Hides any of the above |

A macro inside a function body is flagged as style, not refused: it is text substitution and cannot change the code on
its own.

Rules are re-run over **everything already landed** whenever one changes. Functions that landed before a rule existed
still match the ROM but count as "needing repair" until a worker rewrites them as honest C, verified the same way.

## Reported separately, never counted as C

- **Original assembly:** the SDK's hand-written routines (exception handler, cache and TLB routines, `bcopy`, boot
  microcode, ...) are built from assembly source, mostly the SDK's own `.s` files, and reported on their own line.
  No game code is left as raw disassembly.
- **Layout-assisted:** functions whose file's readonly data is placed by a checked layout plan (needed while a file is
  still partly assembly).
- **Literal-extern:** functions that still read their own constants through names on frozen bytes.

## Not in this repository

The ROM, any disassembly and any ROM-derived assembly are generated locally from your own copy, never published.
