# Hybrid Heaven (N64) decompilation

A **matching decompilation** of *Hybrid Heaven* (Konami, 1999, USA) for the Nintendo 64: C source that compiles back to
a byte-identical ROM. It is also a **research project** on AI-driven decompilation: how far small and large models plus
good tooling get on real work, what each model is good at, and what it costs.

[![decomp.dev progress](https://decomp.dev/southcitycapture/hybridheaven-decomp.svg?mode=shield&measure=code&label=Code)](https://decomp.dev/southcitycapture/hybridheaven-decomp)
· Live progress: [decomp.dev](https://decomp.dev/southcitycapture/hybridheaven-decomp) ·
[ByteMatch](https://bytematch.dev/southcitycapture/hybridheaven-decomp)

> **No game data is in this repository.** You need your own legally obtained ROM; disassembly is generated locally.

## Where it stands

| | Matched | |
|---|---:|---|
| **Code** | **97.93%** | 2,768,340 of 2,826,952 bytes |
| Functions | 99.5% | 15,854 of 15,940 |
| Data | 95.60% | 1,018,872 of 1,065,808 bytes |
| Fully linked | 49.42% | 313 of 542 source files complete |

_Updated 2026-12-01 14:04 UTC by the publishing loop._

![Progress over time, with the Christmas forecast](docs/img/progress.svg)

- **Every byte of code builds from source.** The game's C is matched function by function; the SDK's hand-written
  assembly routines are built from assembly source and reported separately, never counted as C.
- **"Matched" means honest C.** Every function must compile byte for byte inside its real file, and known compiler
  tricks ("fakematches") are refused at the door. Functions that landed before a rule existed are being repaired.
  Details: [docs/HONESTY.md](docs/HONESTY.md).
- **What is left** is a short, mapped list: most of it within a few instructions of matching, plus a handful of large
  functions whose structure still needs rebuilding.

| Milestone | When |
|---|---|
| ~~90% of code~~ | 2026-11-18 |
| ~~All six giant functions (4-14 KB)~~ | 2026-11-22 |
| ~~95% of code~~ | 2026-11-27 |
| **Christmas 2026** | **98-100%** of code as honest C |

## What we've learned

1. **Every model has a role.** A cheap fast model did the volume; the strongest models came in late, on functions others
   had already failed on 7-9 times. No single model would have got here alone.
2. **Build, then finish.** The giant functions fell to a relay: one model rebuilding the structure run after run, then
   another fixing register allocation. A finisher on the wrong structure makes it worse.
3. **Score what you already have.** Re-checking saved attempts directly, after every tool fix, landed dozens of
   already-solved functions without a single new model run.
4. **Measure before you classify.** A "hard" tier turned out to be mostly a scoring artifact, and part of it was not C at
   all (hand-written SDK assembly).
5. **Honesty is cheap to enforce, and the gate needs auditing too.** Refusing tricks at landing plus fast repair lanes
   cleaned up hundreds of functions; an independent re-check of the gate itself found holes we then fixed.

![Which models did the work, and how hard it was](docs/img/effort.svg)

All findings, with the experiments and charts behind them: **[docs/FINDINGS.md](docs/FINDINGS.md)**.
How the pipeline works: [docs/METHOD.md](docs/METHOD.md) · the tools: [docs/TOOLS.md](docs/TOOLS.md) ·
every batch's numbers: [RESULTS.md](RESULTS.md) · how the game is built: [docs/TECHNICAL.md](docs/TECHNICAL.md).

## Building

Linux (or WSL), Python 3.10+, git, curl, `make`, and MIPS binutils (`binutils-mips-linux-gnu`).

```sh
tools/setup.sh                                       # venv, splat, m2c, asm-processor, IDO, objdiff
cp /path/to/your/Hybrid\ Heaven\ \(USA\).z64 baserom/baserom.us.z64
. ./env.sh && make setup && make                     # regenerates asm/ locally, builds, checks the SHA-1
```

| ROM | SHA-1 |
|---|---|
| Hybrid Heaven (USA) (NHVE, rev 0) | `16dbc21620b52deab5c5abf8a309ac60adfbee85` |

## More

- **Contributing:** have your own cartridge and a Claude account? See [contrib/README.md](contrib/README.md).
- **Related work:** the projects we build on, and where our tools are used: [docs/RELATED.md](docs/RELATED.md).
- **Credits:** built on the N64 decomp community's tools ([splat](https://github.com/ethteck/splat),
  [spimdisasm](https://github.com/Decompollaborate/spimdisasm), [m2c](https://github.com/matt-kempster/m2c),
  [asm-processor](https://github.com/simonlindholm/asm-processor), [objdiff](https://github.com/encounter/objdiff),
  [decomp-permuter](https://github.com/simonlindholm/decomp-permuter), [ultralib](https://github.com/decompals/ultralib),
  [ido-static-recomp](https://github.com/decompals/ido-static-recomp) and more; full list in
  [docs/CREDITS.md](docs/CREDITS.md)).

Hybrid Heaven is © Konami. This project is not affiliated with Konami or Nintendo. Original code in this repository is
released under [CC0 1.0](LICENSE).
