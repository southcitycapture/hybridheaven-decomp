# Tools we built

Everything is in [`tools/hh`](../tools/hh) (decomp tools) and [`tools/swarm`](../tools/swarm) (running the AI workers).
Each script's docstring explains it in full. The main ones:

| Area | Tool | What it does |
|---|---|---|
| Choosing work | `pick.py`, `features.py` | Rank unmatched functions by expected matched bytes per unit of cost |
| | `score_attempts.py` | Re-score every saved attempt; tier functions by aligned structure (shape), not byte position |
| | `similar.py`, `siblings.py` | Find already-matched look-alikes to give a worker as examples, with their C mapped onto the target |
| | `shape_groups.py` | Groups of identical unmatched functions: match one, and the rest follow |
| Helping a worker | `try_func.py --diagnose` | Explain a mismatch without a model, including a stack-frame diff (missing, extra or moved locals) |
| | `wall.py`, `diagnose.py` | Classify why an attempt does not match yet |
| | `regtrace.py`, `ucode.py` | Register tracer: read IDO's intermediate code and show which C value got which register, and why |
| | `regsweep.py`, `regsearch.py` | Try meaning-preserving source changes one at a time (or as a beam search) and report what each does |
| | `regions.py`, `stitch.py` | Score big functions region by region, and stitch the best region from each attempt into one candidate |
| | `as1_oracle.py` | Mutate the assembler's input (records, block structure) to find what decides a scheduling mismatch |
| | `linesweep.py` | Try line-break layouts of a function (token-identical) to shift the assembler's scheduling |
| | `protofix.py` | Repair guessed declarations so workers aren't handed impossible prototypes |
| Matching without a model | `propagate.py` | Copy a match onto identical code elsewhere, with byte verification |
| | `unify.py`, `reconcile.py`, `addrfix.py` | Repair matches that fail only in their real file (declarations, addresses) |
| | `hidden_matches.py` | Find saved attempts that already match in their file although their batch recorded a miss |
| Honesty | `rule_check.py` | The fakematch rules ([HONESTY.md](HONESTY.md)), run at landing and over everything already landed |
| | `literal_audit.py` | Find functions reading their own constants through frozen bytes, and the literal form that matches |
| Building | `srcbuild.py`, `reconcile_frozen.py` | Assemble source files from the registry of matches and verify every function in context |
| | `gen_rodata_splits.py`, `rodata_layout.py` | Give each file its own read-only data; checked layout plans for part-assembly files |
| | `data_to_c.py`, `data_layout.py` | Move initialized data into C, including spans owned by a whole file |
| | `stub_split.py` | Split tiny functions the disassembler merged into their neighbour |
| | `gen_libultra.py`, `idoflags.py` | Build the SDK library from source (per-file revision and flags, reviewed patches); one place for flags |
| The ROM | `lzkn.py`, `lzkn_enc.py` | Decoder and byte-matching encoder for Konami's LZ compression |
| | `filetable.py`, `expand.py`, `pack.py` | Read the game's file table, and unpack and repack the ROM |
| | `debug_strings.py` | Mine the leftover debug strings for source-file structure |
| Measuring | `progress.py`, `ledger.py` | The objdiff progress report (code, data, fully linked, original assembly) and one source of truth |
| Running the swarm | `loop.py` | Always-on loop: pick, run workers, verify, integrate, propagate, rebuild, check the ROM, publish |
| | `blast.py` | A config-driven controller for multi-day, multi-model pushes: budget pacing per pool, stops that also kill in-flight runs, reset detection, restart after a reboot, an hourly lander, and a simulator to test it all |
| | `weekly_cap.py`, `chatgpt_pacer.sh` | Pace model usage over the week as a ramp, not a cliff |
| | `live.py` | A live view of what every worker is doing |
