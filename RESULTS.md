# Research results

Progress as of 2026-12-11: **100.00% of the code** (15938 of 15938 functions, including duplicates).

**27809 model runs, $10070.41 API-equivalent in total** (local and cloud). Of the **15765 functions now in C**, **2711 were matched by AI workers** (≈ $3.715 per function, failures included), **659 were placed by propagation** (a match copied onto identical-shape code), 117 came from decomp-permuter and 12278 from other sources (libultra built from source, early hand work). In the table below, *Matched* counts verified results per batch, so a function matched in several experiments is counted in each.

| Batch | What | Model | Runs | Matched | Rate | API-equiv cost | Per match | Weekly usage |
|---|---|---|---|---|---|---|---|---|
| `pilot` | Pilot: 50 small functions | haiku-5-5 | 50 | 32 | 64% | $0.52 | $0.016 | 67% → 67% |
| `batch1` | 300 easy/medium | haiku-5-5 | 300 | 222 | 74% | $2.92 | $0.013 | 67% → 68% |
| `batch2` | 1,000 easy/medium | haiku-5-5 | 1000 | 725 | 72% | $10.33 | $0.014 | 67% → 68% |
| `fix1` | Repair pass: declaration conflicts | haiku-5-5 | 242 | 218 | 90% | $1.85 | $0.008 | 69% → 69% |
| `batch3` | 300 easy/medium | haiku-5-5 | 299 | 196 | 66% | $3.44 | $0.018 | 68% → 69% |
| `batch4` | 2,474 easy/medium (with context.h) | haiku-5-5 | 2474 | 1465 | 59% | $27.49 | $0.019 | 69% → 71% |
| `exp0_h` | Hard tier, ladder stage 1 | haiku-5-5 | 40 | 11 | 28% | $0.79 | $0.072 | 71% → 71% |
| `exp0_s` | Hard tier, ladder stage 3 (on Haiku's failures) | sonnet-5-5 | 29 | 11 | 38% | $11.37 | $1.034 | 71% → 72% |
| `batch5n` | 673 never-tried easy/medium (incl. main) | haiku-5-5 | 671 | 302 | 45% | $8.20 | $0.027 | 72% → 74% |
| `cloud1` | cloud1 | haiku-5-5 (cloud subagent) | 136 | 112 | 82% | $0.00 | – |  |
| `batch5r` | 2,148 easy/medium second attempts | haiku-5-5 | 2148 | 1029 | 48% | $38.33 | $0.037 | 72% → 76% |
| `permute2` | permute2 | decomp-permuter | 94 | 94 | 100% | $0.00 | – |  |
| `permute3` | permute3 | decomp-permuter | 8 | 8 | 100% | $0.00 | – |  |
| `exp1_a` | exp1_a | haiku-5-5 | 60 | 4 | 7% | $1.55 | $0.389 | 79% → 79% |
| `exp1_c` | exp1_c | sonnet-5-5 | 60 | 10 | 17% | $21.89 | $2.189 | 79% → 80% |
| `reconcile1` | reconcile1 | reconcile (no model) | 695 | 320 | 46% | $0.00 | – |  |
| `exp1_b` | exp1_b | sonnet-5-5 | 56 | 12 | 21% | $26.74 | $2.228 | 80% → 81% |
| `reconcile2` | reconcile2 | reconcile (no model) | 394 | 0 | 0% | $0.00 | – |  |
| `exp2_n1` | exp2_n1 | haiku-5-5 | 56 | 4 | 7% | $1.41 | $0.353 | 82% → 82% |
| `exp2_r1` | exp2_r1 | haiku-5-5 | 56 | 4 | 7% | $1.87 | $0.467 | 82% → 82% |
| `exp2_n2` | exp2_n2 | haiku-5-5 | 56 | 2 | 4% | $1.46 | $0.732 | 82% → 82% |
| `exp2_r2` | exp2_r2 | haiku-5-5 | 52 | 0 | 0% | $1.66 | – | 82% → 82% |
| `exp2_n3` | exp2_n3 | haiku-5-5 | 56 | 1 | 2% | $1.40 | $1.399 | 82% → 82% |
| `exp2_r3` | exp2_r3 | haiku-5-5 | 52 | 1 | 2% | $1.60 | $1.604 | 82% → 82% |
| `exp3_a` | exp3_a | haiku-5-5 | 29 | 0 | 0% | $0.91 | – | 82% → 83% |
| `exp3t_n1` | exp3t_n1 | haiku-5-5 | 29 | 0 | 0% | $1.05 | – | 83% → 83% |
| `exp3t_r1` | exp3t_r1 | haiku-5-5 | 28 | 1 | 4% | $1.08 | $1.080 | 83% → 83% |
| `exp3_s` | exp3_s | sonnet-5-5 | 29 | 2 | 7% | $17.75 | $8.875 | 83% → 84% |
| `exp3t_n2` | exp3t_n2 | haiku-5-5 | 29 | 0 | 0% | $1.25 | – | 83% → 84% |
| `exp3t_r2` | exp3t_r2 | haiku-5-5 | 28 | 0 | 0% | $1.08 | – | 83% → 84% |
| `exp3t_n3` | exp3t_n3 | haiku-5-5 | 29 | 0 | 0% | $1.25 | – | 84% → 84% |
| `exp3t_r3` | exp3t_r3 | haiku-5-5 | 28 | 0 | 0% | $1.09 | – | 84% → 84% |
| `reconcile3` | reconcile3 | reconcile (no model) | 394 | 7 | 2% | $0.00 | – |  |
| `cloud2` | cloud2 | haiku-5-5 (cloud subagent) | 230 | 207 | 90% | $0.00 | – |  |
| `cloud2b` | cloud2b | haiku-5-5 (cloud subagent) | 30 | 30 | 100% | $0.00 | – |  |
| `exp4_base` | exp4_base | sonnet-5-5 (cloud, base) | 10 | 10 | 100% | $0.00 | – |  |
| `exp4_withbrief` | exp4_withbrief | sonnet-5-5 (cloud, withbrief) | 9 | 8 | 89% | $0.00 | – |  |
| `exp5_ref` | exp5_ref | haiku-5-5 | 100 | 36 | 36% | $1.65 | $0.046 | 85% → 85% |
| `exp5_noref` | exp5_noref | haiku-5-5 | 100 | 34 | 34% | $1.68 | $0.050 | 85% → 85% |
| `exp6_plain` | exp6_plain | haiku-5-5 | 100 | 14 | 14% | $2.03 | $0.145 | 85% → 86% |
| `exp6_learn` | exp6_learn | haiku-5-5 | 100 | 15 | 15% | $2.24 | $0.149 | 85% → 86% |
| `hand1` | hand1 | opus-5-5 (lead, by hand) | 1 | 1 | 100% | $0.00 | – |  |
| `exp7_a` | exp7_a | haiku-5-5 | 100 | 18 | 18% | $2.02 | $0.112 | 86% → 87% |
| `exp7_b` | exp7_b | haiku-5-5 | 100 | 24 | 24% | $2.94 | $0.122 | 86% → 87% |
| `exp8_b` | exp8_b | haiku-5-5 | 60 | 46 | 77% | $0.62 | $0.013 | 87% → 87% |
| `exp8_a` | exp8_a | haiku-5-5 | 60 | 38 | 63% | $0.86 | $0.023 | 87% → 87% |
| `kit4_h1` | kit4_h1 | cloud kit4 h1 | 46 | 32 | 70% | $0.00 | – |  |
| `kit4_h2` | kit4_h2 | cloud kit4 h2 | 31 | 17 | 55% | $0.00 | – |  |
| `kit4_s` | kit4_s | cloud kit4 s | 48 | 33 | 69% | $0.00 | – |  |
| `twin1` | twin1 | haiku-5-5 | 132 | 83 | 63% | $1.79 | $0.022 | 87% → 87% |
| `reconcile4` | reconcile4 | reconcile (no model) | 172 | 0 | 0% | $0.00 | – |  |
| `twinfix` | twinfix | haiku-5-5 | 15 | 15 | 100% | $0.27 | $0.018 | 87% → 87% |
| `kit5_s` | kit5_s | cloud kit5 sonnet+theory | 22 | 17 | 77% | $0.00 | – |  |
| `unify1` | unify1 | unify (no model) | 148 | 43 | 29% | $0.00 | – |  |
| `unify2` | unify2 | unify (no model) | 159 | 77 | 48% | $0.00 | – |  |
| `unify3` | unify3 | unify (no model) | 77 | 52 | 68% | $0.00 | – |  |
| `unify5` | unify5 | unify (no model) | 109 | 30 | 28% | $0.00 | – |  |
| `unify6` | unify6 | unify (no model) | 89 | 8 | 9% | $0.00 | – |  |
| `exp9_easy` | exp9_easy | haiku-5-5 | 60 | 12 | 20% | $0.95 | $0.079 | 90% → 91% |
| `exp9_ranked` | exp9_ranked | haiku-5-5 | 60 | 29 | 48% | $1.04 | $0.036 | 90% → 91% |
| `exp10_b` | exp10_b | haiku-5-5 | 60 | 22 | 37% | $1.16 | $0.053 | 91% → 91% |
| `exp10_a` | exp10_a | haiku-5-5 | 60 | 23 | 38% | $1.29 | $0.056 | 91% → 92% |
| `loop0001` | loop0001 | haiku-5-5 | 60 | 50 | 83% | $0.87 | $0.017 | 92% → 92% |
| `leantest_b` | leantest_b | haiku-5-5 | 1 | 0 | 0% | $0.02 | – |  |
| `leantest_a` | leantest_a | haiku-5-5 | 1 | 0 | 0% | $0.03 | – |  |
| `unify_loop0001` | unify_loop0001 | unify (no model) | 92 | 34 | 37% | $0.00 | – |  |
| `exp13_lp` | exp13_lp | haiku-5-5 | 60 | 13 | 22% | $0.83 | $0.064 | 92% → 93% |
| `exp13_ld` | exp13_ld | haiku-5-5 | 60 | 14 | 23% | $0.89 | $0.064 | 92% → 93% |
| `exp13_nd` | exp13_nd | haiku-5-5 | 60 | 10 | 17% | $1.29 | $0.129 | 92% → 93% |
| `exp13_np` | exp13_np | haiku-5-5 | 60 | 11 | 18% | $1.20 | $0.109 | 92% → 93% |
| `loop0002` | loop0002 | haiku-5-5 | 60 | 53 | 88% | $0.79 | $0.015 | 93% → 93% |
| `bigsmoke` | bigsmoke | opus-5-5 | 1 | 0 | 0% | $2.18 | – | 93% → 93% |
| `bigpilot1` | bigpilot1 | opus-5-5 | 20 | 10 | 50% | $43.48 | $4.348 | 93% → 95% |
| `bigpilot2` | bigpilot2 | opus-5-5 | 9 | 2 | 22% | $64.89 | $32.444 | 95% → 98% |
| `unify_loop0002` | unify_loop0002 | unify (no model) | 67 | 12 | 18% | $0.00 | – |  |
| `loop0003` | loop0003 | haiku-5-5 | 60 | 58 | 97% | $0.41 | $0.007 | 0% → 0% |
| `loop0003b` | loop0003b | opus-5-5 | 10 | 2 | 20% | $33.40 | $16.699 | 0% → 2% |
| `unify_loop0003` | unify_loop0003 | unify (no model) | 58 | 10 | 17% | $0.00 | – |  |
| `loop0004` | loop0004 | haiku-5-5 | 60 | 48 | 80% | $0.47 | $0.010 | 2% → 2% |
| `loop0004b` | loop0004b | opus-5-5 | 10 | 5 | 50% | $21.38 | $4.275 | 2% → 3% |
| `unify_loop0004` | unify_loop0004 | unify (no model) | 50 | 2 | 4% | $0.00 | – |  |
| `loop0005` | loop0005 | haiku-5-5 | 60 | 55 | 92% | $0.43 | $0.008 | 3% → 3% |
| `loop0005b` | loop0005b | opus-5-5 | 10 | 5 | 50% | $18.22 | $3.644 | 3% → 4% |
| `unify_loop0005` | unify_loop0005 | unify (no model) | 48 | 1 | 2% | $0.00 | – |  |
| `loop0006` | loop0006 | haiku-5-5 | 60 | 55 | 92% | $0.34 | $0.006 | 4% → 4% |
| `loop0006b` | loop0006b | opus-5-5 | 10 | 4 | 40% | $25.26 | $6.315 | 4% → 5% |
| `unify_loop0006` | unify_loop0006 | unify (no model) | 50 | 3 | 6% | $0.00 | – |  |
| `loop0007` | loop0007 | haiku-5-5 | 60 | 55 | 92% | $0.38 | $0.007 | 5% → 5% |
| `loop0007b` | loop0007b | opus-5-5 | 10 | 5 | 50% | $25.12 | $5.024 | 5% → 6% |
| `unify_loop0007` | unify_loop0007 | unify (no model) | 51 | 4 | 8% | $0.00 | – |  |
| `loop0008` | loop0008 | haiku-5-5 | 60 | 60 | 100% | $0.33 | $0.005 | 6% → 8% |
| `loop0008b` | loop0008b | opus-5-5 | 10 | 5 | 50% | $32.78 | $6.555 | 6% → 8% |
| `unify_loop0008` | unify_loop0008 | unify (no model) | 50 | 3 | 6% | $0.00 | – |  |
| `loop0009` | loop0009 | haiku-5-5 | 60 | 60 | 100% | $0.46 | $0.008 | 8% → 8% |
| `loop0009b` | loop0009b | opus-5-5 | 10 | 4 | 40% | $24.60 | $6.150 | 8% → 9% |
| `unify_loop0009` | unify_loop0009 | unify (no model) | 52 | 5 | 10% | $0.00 | – |  |
| `loop0010` | loop0010 | haiku-5-5 | 60 | 60 | 100% | $0.35 | $0.006 | 9% → 9% |
| `loop0010b` | loop0010b | opus-5-5 | 10 | 5 | 50% | $25.94 | $5.187 | 9% → 10% |
| `unify_loop0010` | unify_loop0010 | unify (no model) | 48 | 1 | 2% | $0.00 | – |  |
| `loop0011` | loop0011 | haiku-5-5 | 60 | 60 | 100% | $0.36 | $0.006 | 10% → 10% |
| `loop0011b` | loop0011b | opus-5-5 | 10 | 1 | 10% | $35.30 | $35.299 | 10% → 12% |
| `unify_loop0011` | unify_loop0011 | unify (no model) | 47 | 0 | 0% | $0.00 | – |  |
| `unify_replay12` | unify_replay12 | unify (no model) | 54 | 6 | 11% | $0.00 | – |  |
| `loop0012` | loop0012 | haiku-5-5 | 109 | 91 | 83% | $0.78 | $0.009 | 12% → 16% |
| `loop0012b` | loop0012b | opus-5-5 | 10 | 3 | 30% | $25.39 | $8.464 | 12% → 16% |
| `unify_loop0012` | unify_loop0012 | unify (no model) | 51 | 4 | 8% | $0.00 | – |  |
| `loop0013` | loop0013 | haiku-5-5 | 60 | 14 | 23% | $0.85 | $0.061 | 16% → 16% |
| `loop0013b` | loop0013b | opus-5-5 | 10 | 3 | 30% | $27.34 | $9.114 | 16% → 18% |
| `unify_loop0013` | unify_loop0013 | unify (no model) | 49 | 2 | 4% | $0.00 | – |  |
| `loop0014` | loop0014 | haiku-5-5 | 60 | 11 | 18% | $1.01 | $0.092 | 18% → 18% |
| `loop0014b` | loop0014b | opus-5-5 | 10 | 1 | 10% | $35.39 | $35.390 | 18% → 20% |
| `unify_loop0014` | unify_loop0014 | unify (no model) | 48 | 3 | 6% | $0.00 | – |  |
| `loop0015` | loop0015 | haiku-5-5 | 60 | 10 | 17% | $0.96 | $0.096 | 20% → 20% |
| `loop0015b` | loop0015b | opus-5-5 | 10 | 3 | 30% | $30.89 | $10.297 | 20% → 21% |
| `unify_loop0015` | unify_loop0015 | unify (no model) | 45 | 0 | 0% | $0.00 | – |  |
| `loop0016` | loop0016 | haiku-5-5 | 60 | 10 | 17% | $0.92 | $0.092 | 21% → 21% |
| `loop0016b` | loop0016b | opus-5-5 | 10 | 4 | 40% | $22.24 | $5.561 | 21% → 22% |
| `unify_loop0016` | unify_loop0016 | unify (no model) | 45 | 2 | 4% | $0.00 | – |  |
| `loop0017` | loop0017 | haiku-5-5 | 60 | 8 | 13% | $0.90 | $0.112 | 23% → 23% |
| `loop0017b` | loop0017b | opus-5-5 | 10 | 1 | 10% | $26.07 | $26.070 | 23% → 24% |
| `unify_loop0017` | unify_loop0017 | unify (no model) | 44 | 3 | 7% | $0.00 | – |  |
| `loop0018` | loop0018 | haiku-5-5 | 60 | 10 | 17% | $0.91 | $0.091 | 24% → 24% |
| `loop0018b` | loop0018b | opus-5-5 | 10 | 2 | 20% | $26.94 | $13.470 | 24% → 25% |
| `unify_loop0018` | unify_loop0018 | unify (no model) | 41 | 1 | 2% | $0.00 | – |  |
| `loop0019` | loop0019 | haiku-5-5 | 60 | 13 | 22% | $0.92 | $0.071 | 25% → 25% |
| `loop0019b` | loop0019b | opus-5-5 | 10 | 2 | 20% | $28.63 | $14.317 | 25% → 26% |
| `unify_loop0019` | unify_loop0019 | unify (no model) | 43 | 3 | 7% | $0.00 | – |  |
| `loop0020` | loop0020 | haiku-5-5 | 60 | 15 | 25% | $0.97 | $0.065 | 26% → 27% |
| `loop0020b` | loop0020b | opus-5-5 | 10 | 3 | 30% | $27.01 | $9.003 | 27% → 28% |
| `unify_loop0020` | unify_loop0020 | unify (no model) | 47 | 7 | 15% | $0.00 | – |  |
| `loop0021` | loop0021 | haiku-5-5 | 60 | 15 | 25% | $0.99 | $0.066 | 28% → 28% |
| `loop0021b` | loop0021b | opus-5-5 | 10 | 1 | 10% | $20.47 | $20.469 | 28% → 29% |
| `unify_loop0021` | unify_loop0021 | unify (no model) | 44 | 4 | 9% | $0.00 | – |  |
| `loop0022` | loop0022 | haiku-5-5 | 60 | 14 | 23% | $1.03 | $0.074 | 29% → 29% |
| `loop0022b` | loop0022b | opus-5-5 | 10 | 3 | 30% | $28.66 | $9.552 | 29% → 30% |
| `unify_loop0022` | unify_loop0022 | unify (no model) | 42 | 2 | 5% | $0.00 | – |  |
| `loop0023` | loop0023 | haiku-5-5 | 60 | 19 | 32% | $0.99 | $0.052 | 30% → 30% |
| `loop0023b` | loop0023b | opus-5-5 | 10 | 1 | 10% | $26.14 | $26.145 | 30% → 31% |
| `unify_loop0023` | unify_loop0023 | unify (no model) | 40 | 0 | 0% | $0.00 | – |  |
| `loop0024` | loop0024 | haiku-5-5 | 60 | 33 | 55% | $1.01 | $0.031 | 31% → 31% |
| `loop0024b` | loop0024b | opus-5-5 | 10 | 4 | 40% | $20.55 | $5.138 | 31% → 32% |
| `unify_loop0024` | unify_loop0024 | unify (no model) | 40 | 0 | 0% | $0.00 | – |  |
| `loop0025` | loop0025 | haiku-5-5 | 60 | 42 | 70% | $0.89 | $0.021 | 32% → 32% |
| `loop0025b` | loop0025b | opus-5-5 | 10 | 4 | 40% | $13.97 | $3.492 | 32% → 33% |
| `unify_loop0025` | unify_loop0025 | unify (no model) | 40 | 0 | 0% | $0.00 | – |  |
| `loop0026` | loop0026 | haiku-5-5 | 60 | 42 | 70% | $0.89 | $0.021 | 33% → 33% |
| `loop0026b` | loop0026b | opus-5-5 | 10 | 5 | 50% | $14.30 | $2.860 | 33% → 34% |
| `unify_loop0026` | unify_loop0026 | unify (no model) | 40 | 1 | 2% | $0.00 | – |  |
| `loop0027` | loop0027 | haiku-5-5 | 60 | 40 | 67% | $0.82 | $0.020 | 39% → 39% |
| `loop0027b` | loop0027b | opus-5-5 | 10 | 3 | 30% | $13.94 | $4.646 | 39% → 40% |
| `unify_loop0027` | unify_loop0027 | unify (no model) | 68 | 22 | 32% | $0.00 | – |  |
| `loop0028b` | loop0028b | opus-5-5 | 10 | 4 | 40% | $20.09 | $5.023 | 41% → 47% |
| `ocsmoke2` | ocsmoke2 | opencode/nemotron-3.5-super-vl-free | 1 | 1 | 100% | $0.00 | – |  |
| `ocsmoke` | ocsmoke | opencode/deepseek-v4.1-flash-free | 1 | 1 | 100% | $0.00 | – |  |
| `ocA_nemo` | ocA_nemo | opencode/nemotron-3.5-super-vl-free | 57 | 10 | 18% | $0.00 | – |  |
| `ocA_dsf` | ocA_dsf | opencode/deepseek-v4.1-flash-free | 60 | 17 | 28% | $0.00 | – |  |
| `ocL_nemo` | ocL_nemo | opencode/nemotron-3.5-super-vl-free | 15 | 7 | 47% | $0.00 | – |  |
| `orpilot` | orpilot | openrouter/cohere/north-mini-code:free, openrouter/poolside/laguna-s-2.1:free | 4 | 0 | 0% | $0.00 | – |  |
| `ocL_glm` | ocL_glm | opencode/glm-5.3-flash-free | 9 | 3 | 33% | $0.00 | – |  |
| `gptA_sol` | gptA_sol | openai/gpt-6.1-sol | 10 | 5 | 50% | $0.00 | – |  |
| `gptA_luna` | gptA_luna | openai/gpt-6-luna | 10 | 3 | 30% | $0.00 | – |  |
| `cxA_sol` | cxA_sol | codex/gpt-6.1-sol | 10 | 5 | 50% | $0.00 | – |  |
| `cxH_sol` | cxH_sol | codex/gpt-6.1-sol | 2 | 0 | 0% | $0.00 | – |  |
| `gptL_sol` | gptL_sol | openai/gpt-6.1-sol | 116 | 70 | 60% | $0.00 | – |  |
| `cmpH_ours` | cmpH_ours | haiku-5-5 | 29 | 4 | 14% | $0.79 | $0.196 | 83% → 83% |
| `cmpS_ours` | cmpS_ours | sonnet-5-5 | 29 | 5 | 17% | $7.33 | $1.466 | 83% → 84% |
| `gptM_sol` | gptM_sol | openai/gpt-6.1-sol | 249 | 110 | 44% | $0.00 | – |  |
| `he_import` | he_import | hybrid-engine | 17 | 13 | 76% | $0.00 | – |  |
| `fp1` | fp1 | sonnet-5-5 | 450 | 179 | 40% | $107.25 | $0.599 | 86% → 92% |
| `fp2` | fp2 | sonnet-5-5 | 349 | 125 | 36% | $85.12 | $0.681 | 93% → 98% |
| `gptN_sol` | gptN_sol | openai/gpt-6.1-sol | 300 | 111 | 37% | $0.00 | – |  |
| `loop0028` | loop0028 | haiku-5-5, sonnet-5-5 | 888 | 189 | 21% | $215.92 | $1.142 | 41% → 14% |
| `unify_loop0028` | unify_loop0028 | unify (no model) | 126 | 75 | 60% | $0.00 | – |  |
| `loop0029` | loop0029 | sonnet-5-5 | 273 | 103 | 38% | $53.54 | $0.520 | 14% → 19% |
| `unify_loop0029` | unify_loop0029 | unify (no model) | 240 | 135 | 56% | $0.00 | – |  |
| `fixH` | fixH | haiku-5-5 | 28 | 12 | 43% | $0.39 | $0.032 | 20% → 21% |
| `unify_loop0030` | unify_loop0030 | unify (no model) | 108 | 2 | 2% | $0.00 | – |  |
| `weak594` | weak594 | sonnet-5-5 | 333 | 97 | 29% | $50.88 | $0.525 | 14% → 28% |
| `nearS` | nearS | sonnet-5-5 | 788 | 127 | 16% | $187.88 | $1.479 | 20% → 32% |
| `unify_loop0031` | unify_loop0031 | unify (no model) | 134 | 23 | 17% | $0.00 | – |  |
| `nearS2` | nearS2 | sonnet-5-5 | 189 | 18 | 10% | $40.19 | $2.233 | 32% → 34% |
| `addrS` | addrS | sonnet-5-5 | 65 | 5 | 8% | $18.10 | $3.619 | 34% → 35% |
| `unify_loop0032` | unify_loop0032 | unify (no model) | 132 | 10 | 8% | $0.00 | – |  |
| `unify_loop0033` | unify_loop0033 | unify (no model) | 121 | 6 | 5% | $0.00 | – |  |
| `unify_loop0034` | unify_loop0034 | unify (no model) | 130 | 3 | 2% | $0.00 | – |  |
| `opusN` | opusN | opus-5-5 | 470 | 267 | 57% | $342.06 | $1.281 | 36% → 51% |
| `unify_loop0035` | unify_loop0035 | unify (no model) | 120 | 40 | 33% | $0.00 | – |  |
| `unify_loop0036` | unify_loop0036 | unify (no model) | 97 | 4 | 4% | $0.00 | – |  |
| `unify_loop0037` | unify_loop0037 | unify (no model) | 94 | 1 | 1% | $0.00 | – |  |
| `unify_loop0038` | unify_loop0038 | unify (no model) | 101 | 18 | 18% | $0.00 | – |  |
| `addrfix` | addrfix | addrfix | 10 | 10 | 100% | $0.00 | – |  |
| `unify_loop0039` | unify_loop0039 | unify (no model) | 112 | 22 | 20% | $0.00 | – |  |
| `opusN2` | opusN2 | opus-5-5 | 823 | 413 | 50% | $1082.26 | $2.620 | 51% → 8% |
| `gptO_sol` | gptO_sol | openai/gpt-6.1-sol | 400 | 68 | 17% | $0.00 | – |  |
| `permsweep` | permsweep | decomp-permuter | 1585 | 82 | 5% | $0.00 | – |  |
| `unify_loop0040` | unify_loop0040 | unify (no model) | 49 | 5 | 10% | $0.00 | – |  |
| `unify_loop0041` | unify_loop0041 | unify (no model) | 60 | 3 | 5% | $0.00 | – |  |
| `opusN3` | opusN3 | opus-5-5 | 863 | 324 | 38% | $899.32 | $2.776 | 8% → 54% |
| `sday1` | sday1 | sonnet-5-5 | 364 | 63 | 17% | $79.55 | $1.263 | 55% → 60% |
| `abSol` | abSol | openai/gpt-6.1-sol | 40 | 1 | 2% | $0.00 | – |  |
| `abOpus` | abOpus | opus-5-5 | 40 | 11 | 28% | $66.23 | $6.021 | 64% → 73% |
| `gptP_sol` | gptP_sol | openai/gpt-6.1-sol | 358 | 59 | 16% | $0.00 | – |  |
| `opusW1` | opusW1 | opus-5-5 | 658 | 199 | 30% | $739.69 | $3.717 | 60% → 95% |
| `abSol_high` | abSol_high | openai/gpt-6.1-sol | 39 | 2 | 5% | $0.00 | – |  |
| `abSol_max` | abSol_max | openai/gpt-6.1-sol | 38 | 4 | 11% | $0.00 | – |  |
| `unify_loop0042` | unify_loop0042 | unify (no model) | 89 | 9 | 10% | $0.00 | – |  |
| `unify_loop0043` | unify_loop0043 | unify (no model) | 80 | 0 | 0% | $0.00 | – |  |
| `unify_loop0044` | unify_loop0044 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0045` | unify_loop0045 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0046` | unify_loop0046 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0047` | unify_loop0047 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0048` | unify_loop0048 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0049` | unify_loop0049 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0050` | unify_loop0050 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0051` | unify_loop0051 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0052` | unify_loop0052 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0053` | unify_loop0053 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0054` | unify_loop0054 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0055` | unify_loop0055 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0056` | unify_loop0056 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0057` | unify_loop0057 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0058` | unify_loop0058 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0059` | unify_loop0059 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0060` | unify_loop0060 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0061` | unify_loop0061 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0062` | unify_loop0062 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0063` | unify_loop0063 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0064` | unify_loop0064 | unify (no model) | 79 | 0 | 0% | $0.00 | – |  |
| `unify_loop0065` | unify_loop0065 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0066` | unify_loop0066 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0067` | unify_loop0067 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0068` | unify_loop0068 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0069` | unify_loop0069 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `abTerra` | abTerra | openai/gpt-6.1-terra | 40 | 4 | 10% | $0.00 | – |  |
| `abTerra_max` | abTerra_max | openai/gpt-6.1-terra | 40 | 6 | 15% | $0.00 | – |  |
| `unify_loop0070` | unify_loop0070 | unify (no model) | 13 | 0 | 0% | $0.00 | – |  |
| `unify_loop0071` | unify_loop0071 | unify (no model) | 13 | 0 | 0% | $0.00 | – |  |
| `unify_loop0072` | unify_loop0072 | unify (no model) | 13 | 0 | 0% | $0.00 | – |  |
| `unify_loop0073` | unify_loop0073 | unify (no model) | 13 | 0 | 0% | $0.00 | – |  |
| `unify_loop0074` | unify_loop0074 | unify (no model) | 13 | 0 | 0% | $0.00 | – |  |
| `unify_loop0075` | unify_loop0075 | unify (no model) | 13 | 0 | 0% | $0.00 | – |  |
| `opusMax1` | opusMax1 | opus-5-5 | 9 | 2 | 22% | $28.19 | $14.095 |  |
| `abSonnet` | abSonnet | sonnet-5-5 | 40 | 10 | 25% | $24.72 | $2.472 |  |
| `unify_loop0076` | unify_loop0076 | unify (no model) | 15 | 1 | 7% | $0.00 | – |  |
| `unify_loop0077` | unify_loop0077 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0078` | unify_loop0078 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0079` | unify_loop0079 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0080` | unify_loop0080 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0081` | unify_loop0081 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0082` | unify_loop0082 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0083` | unify_loop0083 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0084` | unify_loop0084 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0085` | unify_loop0085 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `localA` | localA | strata/qwen3.8-flash-next | 15 | 7 | 47% | $0.00 | – |  |
| `unify_loop0086` | unify_loop0086 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0087` | unify_loop0087 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0088` | unify_loop0088 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0089` | unify_loop0089 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0090` | unify_loop0090 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0091` | unify_loop0091 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0092` | unify_loop0092 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0093` | unify_loop0093 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0094` | unify_loop0094 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0095` | unify_loop0095 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `localC` | localC | strata/qwen3.8-flash-next | 15 | 5 | 33% | $0.00 | – |  |
| `unify_loop0096` | unify_loop0096 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0097` | unify_loop0097 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0098` | unify_loop0098 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0099` | unify_loop0099 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0100` | unify_loop0100 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0101` | unify_loop0101 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0102` | unify_loop0102 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0103` | unify_loop0103 | unify (no model) | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0104` | unify_loop0104 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0105` | unify_loop0105 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0106` | unify_loop0106 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0107` | unify_loop0107 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0108` | unify_loop0108 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0109` | unify_loop0109 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0110` | unify_loop0110 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0111` | unify_loop0111 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `abWallB.aborted` | abWallB.aborted | sonnet-5-5 | 3 | 1 | 33% | $0.45 | $0.446 |  |
| `abWallA.aborted` | abWallA.aborted | sonnet-5-5 | 4 | 1 | 25% | $0.47 | $0.475 |  |
| `terraL1.aborted` | terraL1.aborted | openai/gpt-6.1-terra | 3 | 0 | 0% | $0.00 | – |  |
| `abWallA` | abWallA | sonnet-5-5 | 24 | 2 | 8% | $8.76 | $4.381 |  |
| `abWallB` | abWallB | sonnet-5-5 | 24 | 1 | 4% | $10.62 | $10.616 |  |
| `abWallC` | abWallC | sonnet-5-5 | 20 | 2 | 10% | $8.55 | $4.274 |  |
| `unify_loop0112` | unify_loop0112 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0113` | unify_loop0113 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0114` | unify_loop0114 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0115` | unify_loop0115 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0116` | unify_loop0116 | unify (no model) | 7 | 1 | 14% | $0.00 | – |  |
| `terraL1` | terraL1 | openai/gpt-6.1-terra | 100 | 22 | 22% | $0.00 | – |  |
| `unify_loop0117` | unify_loop0117 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0118` | unify_loop0118 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0119` | unify_loop0119 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `abWallT` | abWallT | openai/gpt-6.1-terra | 20 | 2 | 10% | $0.00 | – |  |
| `terraL2` | terraL2 | openai/gpt-6.1-terra | 83 | 21 | 25% | $0.00 | – |  |
| `unify_loop0120` | unify_loop0120 | unify (no model) | 11 | 0 | 0% | $0.00 | – |  |
| `unify_loop0121` | unify_loop0121 | unify (no model) | 11 | 0 | 0% | $0.00 | – |  |
| `sonnetN1` | sonnetN1 | sonnet-5-5 | 54 | 0 | 0% | $33.22 | – |  |
| `unify_loop0122` | unify_loop0122 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0123` | unify_loop0123 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0124` | unify_loop0124 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0125` | unify_loop0125 | unify (no model) | 7 | 1 | 14% | $0.00 | – |  |
| `unify_loop0126` | unify_loop0126 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0127` | unify_loop0127 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `symfixS1` | symfixS1 | sonnet-5-5 | 10 | 0 | 0% | $1.90 | – |  |
| `unify_loop0128` | unify_loop0128 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0129` | unify_loop0129 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0130` | unify_loop0130 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0131` | unify_loop0131 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `terraL3` | terraL3 | openai/gpt-6.1-terra | 116 | 16 | 14% | $0.00 | – |  |
| `armC1` | armC1 | opus-5-5 | 2 | 0 | 0% | $6.08 | – |  |
| `unify_loop0133` | unify_loop0133 | unify (no model) | 2 | 2 | 100% | $0.00 | – |  |
| `terraOS` | terraOS | openai/gpt-6.1-terra | 75 | 13 | 17% | $0.00 | – |  |
| `unify_loop0153` | unify_loop0153 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0154` | unify_loop0154 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0155` | unify_loop0155 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0156` | unify_loop0156 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0157` | unify_loop0157 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0158` | unify_loop0158 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `opusWE2` | opusWE2 | opus-5-5 | 17 | 4 | 24% | $55.71 | $13.928 |  |
| `unify_loop0159` | unify_loop0159 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `opusWE3` | opusWE3 | opus-5-5 | 16 | 7 | 44% | $50.69 | $7.242 |  |
| `opusWE1` | opusWE1 | opus-5-5 | 15 | 4 | 27% | $60.73 | $15.182 |  |
| `unify_loop0160` | unify_loop0160 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `unify_loop0161` | unify_loop0161 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `bigC2.aborted` | bigC2.aborted | opus-5-5 | 1 | 0 | 0% | $0.42 | – |  |
| `bigB2` | bigB2 | sonnet-5-5 | 3 | 0 | 0% | $1.92 | – |  |
| `bigB1` | bigB1 | sonnet-5-5 | 3 | 0 | 0% | $3.66 | – |  |
| `bigC2` | bigC2 | opus-5-5 | 3 | 2 | 67% | $8.56 | $4.282 |  |
| `bigA1` | bigA1 | opus-5-5 | 3 | 0 | 0% | $11.04 | – |  |
| `bigC1` | bigC1 | opus-5-5 | 3 | 0 | 0% | $10.13 | – |  |
| `unify_loop0162` | unify_loop0162 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `bigA2` | bigA2 | opus-5-5 | 3 | 2 | 67% | $8.46 | $4.228 |  |
| `unify_loop0163` | unify_loop0163 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `unify_loop0164` | unify_loop0164 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `unify_loop0165` | unify_loop0165 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `bigC4` | bigC4 | opus-5-5 | 8 | 1 | 12% | $52.84 | $52.838 |  |
| `stitch1_land` | stitch1_land | stitch.py (region-complete saved attempt, queue/bigA4/work/func_80229CE0/attempt.c), stitch.py (region-complete saved attempt, queue/bigC3/work/func_80243880/attempt.c), stitch.py (region-complete saved attempt, queue/bigC3/work/func_80379904/attempt.c) | 3 | 3 | 100% | $0.00 | – |  |
| `bigA3` | bigA3 | opus-5-5 | 8 | 0 | 0% | $48.66 | – |  |
| `bigA4` | bigA4 | opus-5-5 | 8 | 0 | 0% | $44.85 | – |  |
| `bigC3` | bigC3 | opus-5-5 | 8 | 2 | 25% | $43.52 | $21.758 |  |
| `hidden1_land` | hidden1_land | hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/abWallA.aborted/work/func_801C039C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/bigA3/work/func_80241FE0/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/bigC3/work/func_801DE7EC/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/bigC4/work/func_80125968/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/bigC4/work/func_801C4A5C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/bigC4/work/func_802432CC/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/kit4_s/work/func_8035D9FC/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801F540C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801D3060/match_probe.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801DB480/match_s32_probe.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_803698D0/probe_common.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_8001518C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_801EC278/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_801EF944/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_801E3070/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/terraL2/work/func_8024C5B4@file017/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/terraL2/work/func_80256650/.attempts/17.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/terraL2/work/func_80381C08/.attempts/19.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/bigA4/work/func_8037BE10/attempt.c) | 19 | 19 | 100% | $0.00 | – |  |
| `task23_starts` | task23_starts | propagate.borrow_bss over saved attempt queue/opusN2/work/func_801CED5C/attempt.c (Task 23), propagate.borrow_bss over saved attempt queue/opusN2/work/func_801CF4B0/attempt.c (Task 23), propagate.borrow_bss over saved attempt queue/opusN2/work/func_801D1258/attempt.c (Task 23), propagate.borrow_bss over saved attempt queue/opusN2/work/func_801D7044/attempt.c (Task 23), propagate.borrow_bss over saved attempt queue/opusN3/work/func_801CF450/attempt.c (Task 23), propagate.borrow_bss over saved attempt queue/opusN3/work/func_801D0B04/attempt.c (Task 23), propagate.borrow_bss over saved attempt queue/opusN3/work/func_801D637C/attempt.c (Task 23) | 7 | 7 | 100% | $0.00 | – |  |
| `task23_bss` | task23_bss | propagate copy of file025/func_801CED5C with BSS placed by hand (Task 23), propagate copy of file025/func_801CEF20 with BSS placed by hand (Task 23), propagate copy of file025/func_801D637C (re-borrowed) with BSS placed by hand (Task 23), propagate copy of file025/func_801D6514 with BSS placed by hand (Task 23) | 11 | 11 | 100% | $0.00 | – |  |
| `unify_loop0179` | unify_loop0179 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0180` | unify_loop0180 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `bigC5` | bigC5 | opus-5-5 | 15 | 2 | 13% | $161.60 | $80.799 |  |
| `unify_loop0181` | unify_loop0181 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0182` | unify_loop0182 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `sgO1` | sgO1 | opus-5-5 | 15 | 1 | 7% | $15.99 | $15.992 |  |
| `unify_loop0183` | unify_loop0183 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0184` | unify_loop0184 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0185` | unify_loop0185 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `bigC6` | bigC6 | opus-5-5 | 15 | 2 | 13% | $132.03 | $66.014 |  |
| `unify_loop0186` | unify_loop0186 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0187` | unify_loop0187 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0188` | unify_loop0188 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0189` | unify_loop0189 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0190` | unify_loop0190 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `bigC7` | bigC7 | opus-5-5 | 15 | 2 | 13% | $161.61 | $80.806 |  |
| `unify_loop0191` | unify_loop0191 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0192` | unify_loop0192 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0193` | unify_loop0193 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0194` | unify_loop0194 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0195` | unify_loop0195 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `ocL_dsf` | ocL_dsf | opencode/deepseek-v4.1-flash-free | 265 | 115 | 43% | $0.00 | – |  |
| `task24_regsweep` | task24_regsweep | tools/hh/regsweep.py over queue/opusN3/work/func_8036A134/attempt.c (Task 24): swap stmts 36/37, tools/hh/regsweep.py over queue/sday1/work/func_801C3F48/attempt.c (Task 24): ref alpha after line 5 (`if (alpha) {}`) | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0208` | unify_loop0208 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `task25_gga` | task25_gga | Task 25 (Opus): GGA __amMain adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA amCreateAudioMgr adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA fileLoad adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA heapInit adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA mathMtxFToL adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA mathSinCos adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA plVecDist adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA sndCmdInstrumentSetup adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA sndRequest adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA sndServeRequests adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA sndStartSe adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA sndStartSlide adapted from the Goemon's Great Adventure decomp (CC0), Task 25 (Opus): GGA trkUpdate adapted from the Goemon's Great Adventure decomp (CC0) | 13 | 8 | 62% | $0.00 | – |  |
| `regO1` | regO1 | opus-5-5 | 38 | 5 | 13% | $49.45 | $9.890 |  |
| `unify_loop0209` | unify_loop0209 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `task26_r4300` | task26_r4300 | Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_80007DE4/.attempts/18.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_80008B9C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_80223B2C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_80373D14/.attempts/2.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_8002DD00/previous.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_8012FFDC/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_80130038/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801476E0/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801E354C/.attempts/8.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801E5644@file051/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_80241910/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_80367CE8/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801311F8/.attempts/7.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801C0DE4/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801C82A4/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801C89DC/.attempts/5.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801E3858/.attempts/5.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_801E4A44/.attempts/6.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN/work/func_80225930/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_80014990/.attempts/12.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_80031E30/.attempts/2.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_8010B634/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_80117650/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801C47E0/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801CB71C/.attempts/20.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801D2C28/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801E397C@file051/.attempts/26.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801F152C/.attempts/13.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_80223D0C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_802257F4/.attempts/27.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_8035DB6C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_80372D9C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_80373634/.attempts/20.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_8037CFE8/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_800082C4/.attempts/6.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_8000AFE0/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_8000B5AC/.attempts/15.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_80014E14/.attempts/3.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_80014F10/.attempts/17.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_8012A564/.attempts/19.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_80131074/probe_s32_best.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_801475C8/probe_common.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_8002A010/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_801E3660@file051/.attempts/5.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_801FD97C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_80225CB4/.attempts/24.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_8023011C/attempt.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_8036C358/.attempts/9.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hh-sol2/queue/terraOS/work/func_80029D30/.attempts/10.c), Task 26 -Wab,-r4300_mul recheck (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/regO1/work/func_801F2438/attempt.c) | 50 | 50 | 100% | $0.00 | – |  |
| `unify_loop0210` | unify_loop0210 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `task27_padding` | task27_padding | hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/gptN_sol/work/func_801E527C@file049/.attempts/2.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/gptO_sol/work/func_801E57CC/.attempts/1.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/gptO_sol/work/func_801E5AC4/.attempts/1.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/gptO_sol/work/func_801E6CF8@file034/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_801E7324/previous.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_801E8D6C/.attempts/4.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/localU1/work/func_801E8F98/previous.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801E2E38@file053/previous.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801E5550/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801E691C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_801E6B88/previous.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/nearS/work/func_80249704/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_801E2F84@file035/.attempts/1.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN2/work/func_8024564C/.attempts/15.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusN3/work/func_801E90F8@file048/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/opusW1/work/func_802423B4/.attempts/10.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/permsweep/work/func_801E1DD8@file046/start.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/permsweep/work/func_801E21F0@file038/start.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/permsweep/work/func_801E2624@file038/start.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/regO1/work/func_801E2D2C@file044/.attempts/11.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/regO1/work/func_801F3AF8/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/regO1/work/func_80216550/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/regO1/work/func_80383BCC/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hh-sol2/queue/sday1/work/func_801E5204@file039/.attempts/5.c) | 24 | 24 | 100% | $0.00 | – |  |
| `unify_loop0211` | unify_loop0211 | unify (no model) | 1 | 0 | 0% | $0.00 | – |  |
| `regO2` | regO2 | opus-5-5 | 55 | 23 | 42% | $90.09 | $3.917 |  |
| `unify_loop0212` | unify_loop0212 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `task29_followup` | task29_followup |  | 1 | 1 | 100% | $0.00 | – |  |
| `task29_matches` | task29_matches |  | 4 | 4 | 100% | $0.00 | – |  |
| `unify_loop0213` | unify_loop0213 | unify (no model) | 6 | 1 | 17% | $0.00 | – |  |
| `typB` | typB | opus-5-5 | 20 | 4 | 20% | $42.50 | $10.624 |  |
| `typA` | typA | opus-5-5 | 20 | 8 | 40% | $43.52 | $5.440 |  |
| `allC2` | allC2 | opus-5-5 | 2 | 0 | 0% | $28.58 | – |  |
| `allO1` | allO1 | opus-5-5 | 99 | 36 | 36% | $163.09 | $4.530 |  |
| `allC1` | allC1 | opus-5-5 | 2 | 0 | 0% | $21.12 | – |  |
| `unify_loop0214` | unify_loop0214 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0215` | unify_loop0215 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0216` | unify_loop0216 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0217` | unify_loop0217 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `localD1` | localD1 | strata/deepseek-v4.1-flash | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0218` | unify_loop0218 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0219` | unify_loop0219 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0220` | unify_loop0220 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0221` | unify_loop0221 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0222` | unify_loop0222 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0223` | unify_loop0223 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0224` | unify_loop0224 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0225` | unify_loop0225 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0226` | unify_loop0226 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0227` | unify_loop0227 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0228` | unify_loop0228 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0229` | unify_loop0229 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0230` | unify_loop0230 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0231` | unify_loop0231 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0232` | unify_loop0232 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `terraL4` | terraL4 | openai/gpt-6.1-terra | 21 | 5 | 24% | $0.00 | – |  |
| `unify_loop0233` | unify_loop0233 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0234` | unify_loop0234 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0235` | unify_loop0235 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0236` | unify_loop0236 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0237` | unify_loop0237 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0238` | unify_loop0238 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0239` | unify_loop0239 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0240` | unify_loop0240 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0241` | unify_loop0241 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0242` | unify_loop0242 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0243` | unify_loop0243 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0244` | unify_loop0244 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0245` | unify_loop0245 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0246` | unify_loop0246 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0247` | unify_loop0247 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0248` | unify_loop0248 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0249` | unify_loop0249 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0250` | unify_loop0250 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0251` | unify_loop0251 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `terraW0` | terraW0 | openai/gpt-6.1-terra | 260 | 51 | 20% | $0.00 | – |  |
| `unify_loop0252` | unify_loop0252 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0253` | unify_loop0253 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0254` | unify_loop0254 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0255` | unify_loop0255 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0256` | unify_loop0256 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0257` | unify_loop0257 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0258` | unify_loop0258 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0259` | unify_loop0259 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0260` | unify_loop0260 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0261` | unify_loop0261 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0262` | unify_loop0262 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0263` | unify_loop0263 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0264` | unify_loop0264 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0265` | unify_loop0265 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0266` | unify_loop0266 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0267` | unify_loop0267 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `task35` | task35 |  | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0268` | unify_loop0268 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0269` | unify_loop0269 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0270` | unify_loop0270 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `terraW3` | terraW3 | openai/gpt-6.1-terra | 70 | 8 | 11% | $0.00 | – |  |
| `unify_loop0271` | unify_loop0271 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `ocAB` | ocAB | strata/qwen3.8-flash-next | 20 | 4 | 20% | $0.00 | – |  |
| `piAB` | piAB | pi/strata/qwen3.8-flash-next-iq3_xxs | 19 | 6 | 32% | $0.00 | – |  |
| `unify_loop0272` | unify_loop0272 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0273` | unify_loop0273 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0274` | unify_loop0274 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0275` | unify_loop0275 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0276` | unify_loop0276 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0277` | unify_loop0277 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0278` | unify_loop0278 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `hidden35` | hidden35 | hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/allO1/work/func_801256C4/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/allO1/work/func_801CBEF8/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/allO1/work/func_801CC078/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/localU1/work/func_80229524/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/localU1/work/func_8022ABD8/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/localU1/work/func_8022AF94/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/localU1/work/func_8024CA4C/.attempts/11.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/localU1/work/func_8038D33C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/ocM_dsf/work/func_80378E3C/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/rampC1/work/func_801C8E84/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/rampO1/work/func_80239048/.attempts/17.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/rampO1/work/func_80248F7C/.attempts/2.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/rampO2/work/func_802393F8/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/terraL2/work/func_801EBE68/.attempts/25.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/terraL2/work/func_801F2458/.attempts/31.c) | 15 | 15 | 100% | $0.00 | – |  |
| `unify_loop0279` | unify_loop0279 | unify (no model) | 9 | 2 | 22% | $0.00 | – |  |
| `unify_loop0280` | unify_loop0280 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `hidden35b` | hidden35b | hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/allO1/work/func_801251BC/attempt.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/permsweep/work/func_801E2FEC@file043/start.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/permsweep/work/func_801F5574@file028/start.c), hidden_matches.py (saved attempt /home/claude/work/hybrid-heaven-decomp/queue/permsweep/work/func_801FB144/start.c) | 4 | 4 | 100% | $0.00 | – |  |
| `unify_loop0281` | unify_loop0281 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0282` | unify_loop0282 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0283` | unify_loop0283 | unify (no model) | 9 | 1 | 11% | $0.00 | – |  |
| `unify_loop0284` | unify_loop0284 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0285` | unify_loop0285 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0286` | unify_loop0286 | unify (no model) | 10 | 1 | 10% | $0.00 | – |  |
| `rampO1` | rampO1 | opus-5-5, sonnet-5-5 | 87 | 24 | 28% | $112.82 | $4.701 |  |
| `unify_loop0287` | unify_loop0287 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0288` | unify_loop0288 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `pimAB` | pimAB | pimod/strata/qwen3.8-flash-next-iq3_xxs | 18 | 11 | 61% | $0.00 | – |  |
| `unify_loop0289` | unify_loop0289 | unify (no model) | 10 | 0 | 0% | $0.00 | – |  |
| `unify_loop0290` | unify_loop0290 | unify (no model) | 11 | 0 | 0% | $0.00 | – |  |
| `unify_loop0291` | unify_loop0291 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0292` | unify_loop0292 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0293` | unify_loop0293 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0294` | unify_loop0294 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0295` | unify_loop0295 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0296` | unify_loop0296 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0297` | unify_loop0297 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0298` | unify_loop0298 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0299` | unify_loop0299 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0300` | unify_loop0300 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0301` | unify_loop0301 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0302` | unify_loop0302 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0303` | unify_loop0303 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0304` | unify_loop0304 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `armE1h` | armE1h | openai/gpt-6.1-sol (Arm E lead + Terra helpers) | 1 | 1 | 100% | $0.00 | – |  |
| `armE1` | armE1 | openai/gpt-6.1-sol | 4 | 0 | 0% | $0.00 | – |  |
| `armE2` | armE2 | openai/gpt-6.1-sol | 4 | 0 | 0% | $0.00 | – |  |
| `armE3` | armE3 | openai/gpt-6.1-sol | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0305` | unify_loop0305 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `armE5` | armE5 | openai/gpt-6.1-sol | 12 | 0 | 0% | $0.00 | – |  |
| `unify_loop0306` | unify_loop0306 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `armE4` | armE4 | openai/gpt-6.1-sol | 16 | 1 | 6% | $0.00 | – |  |
| `armE6` | armE6 | openai/gpt-6.1-sol | 13 | 1 | 8% | $0.00 | – |  |
| `unify_loop0307` | unify_loop0307 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0308` | unify_loop0308 | unify (no model) | 10 | 0 | 0% | $0.00 | – |  |
| `unify_loop0309` | unify_loop0309 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `armE7` | armE7 | openai/gpt-6.1-sol | 30 | 3 | 10% | $0.00 | – |  |
| `unify_loop0310` | unify_loop0310 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `terraP2` | terraP2 | openai/gpt-6.1-terra | 199 | 55 | 28% | $0.00 | – |  |
| `armE8` | armE8 | openai/gpt-6.1-sol | 16 | 2 | 12% | $0.00 | – |  |
| `unify_loop0311` | unify_loop0311 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `ocM_dsf` | ocM_dsf | opencode/deepseek-v4.1-flash-free | 133 | 18 | 14% | $0.00 | – |  |
| `unify_loop0312` | unify_loop0312 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0313` | unify_loop0313 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0314` | unify_loop0314 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0315` | unify_loop0315 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `armT_E` | armT_E | openai/gpt-6.1-sol | 8 | 0 | 0% | $0.00 | – |  |
| `armT_A` | armT_A | openai/gpt-6.1-terra | 8 | 1 | 12% | $0.00 | – |  |
| `unify_loop0316` | unify_loop0316 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0317` | unify_loop0317 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `unify_loop0318` | unify_loop0318 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0319` | unify_loop0319 | unify (no model) | 8 | 1 | 12% | $0.00 | – |  |
| `unify_loop0320` | unify_loop0320 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0321` | unify_loop0321 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `terraN1` | terraN1 | openai/gpt-6.1-terra | 41 | 7 | 17% | $0.00 | – |  |
| `unify_loop0322` | unify_loop0322 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0323` | unify_loop0323 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `rampO2` | rampO2 | opus-5-5, sonnet-5-5 | 86 | 21 | 24% | $96.50 | $4.595 |  |
| `armT_C` | armT_C | opus-5-5 | 8 | 1 | 12% | $49.46 | $49.456 |  |
| `armT_D` | armT_D | opus-5-5 | 8 | 1 | 12% | $43.21 | $43.207 |  |
| `unify_loop0324` | unify_loop0324 | unify (no model) | 7 | 1 | 14% | $0.00 | – |  |
| `unify_loop0325` | unify_loop0325 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `armT_D2` | armT_D2 | opus-5-5 | 7 | 0 | 0% | $28.85 | – |  |
| `unify_loop0326` | unify_loop0326 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0327` | unify_loop0327 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0328` | unify_loop0328 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0329` | unify_loop0329 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0330` | unify_loop0330 | unify (no model) | 8 | 1 | 12% | $0.00 | – |  |
| `rampC1` | rampC1 | opus-5-5, sonnet-5-5 | 56 | 17 | 30% | $410.36 | $24.139 |  |
| `unify_loop0331` | unify_loop0331 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0332` | unify_loop0332 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `rampO3` | rampO3 | opus-5-5, sonnet-5-5 | 74 | 18 | 24% | $166.97 | $9.276 |  |
| `unify_loop0333` | unify_loop0333 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0334` | unify_loop0334 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `task37` | task37 |  | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0335` | unify_loop0335 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0336` | unify_loop0336 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0337` | unify_loop0337 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0338` | unify_loop0338 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `opusX1` | opusX1 | opus-5-5 | 11 | 2 | 18% | $40.55 | $20.275 |  |
| `unify_loop0339` | unify_loop0339 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `localU1` | localU1 | pi/strata/qwen3.8-flash-next-iq3_xxs, strata/qwen3.8-flash-next | 323 | 45 | 14% | $0.00 | – |  |
| `giantO3` | giantO3 | opus-5-5 | 2 | 0 | 0% | $9.26 | – |  |
| `giantT3` | giantT3 | openai/gpt-6.1-terra | 2 | 1 | 50% | $0.00 | – |  |
| `giantO3h` | giantO3h | opus-5-5 | 1 | 1 | 100% | $0.00 | – |  |
| `giantT4fix` | giantT4fix | openai/gpt-6.1-terra | 1 | 1 | 100% | $0.00 | – |  |
| `giantO4` | giantO4 | opus-5-5 | 2 | 1 | 50% | $13.88 | $13.879 |  |
| `scoreM` | scoreM | saved attempt (score_attempts) | 41 | 41 | 100% | $0.00 | – |  |
| `giantT4` | giantT4 | openai/gpt-6.1-terra | 2 | 1 | 50% | $0.00 | – |  |
| `unify_loop0340` | unify_loop0340 | unify (no model) | 21 | 0 | 0% | $0.00 | – |  |
| `terraP5` | terraP5 | openai/gpt-6.1-terra | 25 | 1 | 4% | $0.00 | – |  |
| `terraNear1` | terraNear1 | openai/gpt-6.1-terra | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0341` | unify_loop0341 | unify (no model) | 19 | 0 | 0% | $0.00 | – |  |
| `unify_loop0342` | unify_loop0342 | unify (no model) | 20 | 0 | 0% | $0.00 | – |  |
| `unify_loop0343` | unify_loop0343 | unify (no model) | 22 | 3 | 14% | $0.00 | – |  |
| `terraIf0` | terraIf0 | openai/gpt-6.1-terra | 11 | 10 | 91% | $0.00 | – |  |
| `unify_loop0344` | unify_loop0344 | unify (no model) | 19 | 0 | 0% | $0.00 | – |  |
| `unify_loop0345` | unify_loop0345 | unify (no model) | 19 | 0 | 0% | $0.00 | – |  |
| `terraNear2` | terraNear2 | openai/gpt-6.1-terra | 36 | 9 | 25% | $0.00 | – |  |
| `unify_loop0346` | unify_loop0346 | unify (no model) | 20 | 0 | 0% | $0.00 | – |  |
| `opusre` | opusre | sol-6.2 (Task 40, re-added under guardrails) | 4 | 4 | 100% | $0.00 | – |  |
| `unify_loop0347` | unify_loop0347 | unify (no model) | 16 | 2 | 12% | $0.00 | – |  |
| `unify_loop0348` | unify_loop0348 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0349` | unify_loop0349 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0350` | unify_loop0350 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0351` | unify_loop0351 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `terraNear3` | terraNear3 | openai/gpt-6.1-terra | 34 | 6 | 18% | $0.00 | – |  |
| `unify_loop0352` | unify_loop0352 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0353` | unify_loop0353 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `terraNear4` | terraNear4 | openai/gpt-6.1-terra | 45 | 6 | 13% | $0.00 | – |  |
| `unify_loop0354` | unify_loop0354 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `terraNear5` | terraNear5 | openai/gpt-6.1-terra | 18 | 2 | 11% | $0.00 | – |  |
| `unify_loop0355` | unify_loop0355 | unify (no model) | 14 | 0 | 0% | $0.00 | – |  |
| `unify_loop0356` | unify_loop0356 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `unify_loop0357` | unify_loop0357 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `terraHonest` | terraHonest | openai/gpt-6.1-terra | 61 | 34 | 56% | $0.00 | – |  |
| `unify_loop0358` | unify_loop0358 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `sonnetHonest` | sonnetHonest | sonnet-5-5 | 466 | 266 | 57% | $137.69 | $0.518 |  |
| `unify_loop0359` | unify_loop0359 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `unify_loop0360` | unify_loop0360 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `terraHonest2` | terraHonest2 | openai/gpt-6.1-terra | 176 | 105 | 60% | $0.00 | – |  |
| `terraHonest3` | terraHonest3 | openai/gpt-6.1-terra | 116 | 64 | 55% | $0.00 | – |  |
| `giantS1` | giantS1 | openai/gpt-6.2-sol | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0361` | unify_loop0361 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `unify_loop0362` | unify_loop0362 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `giantS2` | giantS2 | openai/gpt-6.2-sol | 1 | 0 | 0% | $0.00 | – |  |
| `giantS3` | giantS3 | openai/gpt-6.2-sol | 2 | 0 | 0% | $0.00 | – |  |
| `fableM0` | fableM0 | saved attempt (Fable wall study: in-file match today) | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0363` | unify_loop0363 | unify (no model) | 15 | 0 | 0% | $0.00 | – |  |
| `opus_stubs` | opus_stubs | saved-attempt | 22 | 22 | 100% | $0.00 | – |  |
| `unify_loop0364` | unify_loop0364 | unify (no model) | 18 | 0 | 0% | $0.00 | – |  |
| `opus_ro2` | opus_ro2 | saved-attempt | 8 | 8 | 100% | $0.00 | – |  |
| `giantA1` | giantA1 | openai/gpt-6.2-astra | 2 | 0 | 0% | $0.00 | – |  |
| `giantA2` | giantA2 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `giantA3` | giantA3 | openai/gpt-6.2-astra | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0365` | unify_loop0365 | unify (no model) | 11 | 3 | 27% | $0.00 | – |  |
| `unify_loop0366` | unify_loop0366 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0367` | unify_loop0367 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0368` | unify_loop0368 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0369` | unify_loop0369 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0370` | unify_loop0370 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0371` | unify_loop0371 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0372` | unify_loop0372 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0373` | unify_loop0373 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0374` | unify_loop0374 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0375` | unify_loop0375 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0376` | unify_loop0376 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0377` | unify_loop0377 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0378` | unify_loop0378 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `sonnetHonest2` | sonnetHonest2 | sonnet-5-5 | 176 | 66 | 38% | $60.76 | $0.921 |  |
| `unify_loop0379` | unify_loop0379 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `opusGiants1` | opusGiants1 | opus-5-5 | 2 | 0 | 0% | $27.59 | – |  |
| `unify_loop0380` | unify_loop0380 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `opusPartial1` | opusPartial1 | opus-5-5 | 32 | 3 | 9% | $100.72 | $33.573 |  |
| `unify_loop0381` | unify_loop0381 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0382` | unify_loop0382 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0383` | unify_loop0383 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0384` | unify_loop0384 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0385` | unify_loop0385 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0386` | unify_loop0386 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0387` | unify_loop0387 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0388` | unify_loop0388 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `fableGiants1` | fableGiants1 | fable-5-2 | 2 | 1 | 50% | $78.88 | $78.883 |  |
| `unify_loop0389` | unify_loop0389 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `sonnetHonest3` | sonnetHonest3 | sonnet-5-5 | 145 | 50 | 34% | $58.22 | $1.164 |  |
| `unify_loop0390` | unify_loop0390 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `terraAstra1` | terraAstra1 | openai/gpt-6.2-astra | 69 | 24 | 35% | $0.00 | – |  |
| `unify_loop0391` | unify_loop0391 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `giantA4` | giantA4 | openai/gpt-6.2-astra | 1 | 0 | 0% | $0.00 | – |  |
| `unify_loop0392` | unify_loop0392 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `fableGiants2` | fableGiants2 | fable-5-2 | 1 | 0 | 0% | $21.57 | – |  |
| `unify_loop0393` | unify_loop0393 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `fableR1` | fableR1 | fable-5-2 | 1 | 0 | 0% | $35.52 | – |  |
| `sonnetGGA1` | sonnetGGA1 | sonnet-5-5 | 4 | 0 | 0% | $2.03 | – |  |
| `unify_loop0394` | unify_loop0394 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `fableR2` | fableR2 | fable-5-2 | 1 | 0 | 0% | $42.84 | – |  |
| `fableR3` | fableR3 | fable-5-2 | 1 | 0 | 0% | $23.44 | – |  |
| `unify_loop0395` | unify_loop0395 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `localU2` | localU2 | pi/strata/qwen3.8-flash-next-iq3_xxs | 87 | 10 | 11% | $0.00 | – |  |
| `giantA5` | giantA5 | fable-5-2 relay + openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0396` | unify_loop0396 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0397` | unify_loop0397 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0398` | unify_loop0398 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `rampC2` | rampC2 | opus-5-5 | 7 | 1 | 14% | $55.01 | $55.015 |  |
| `unify_loop0399` | unify_loop0399 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0400` | unify_loop0400 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0401` | unify_loop0401 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0402` | unify_loop0402 | unify (no model) | 6 | 1 | 17% | $0.00 | – |  |
| `rampO4` | rampO4 | opus-5-5 | 77 | 22 | 29% | $140.84 | $6.402 |  |
| `unify_loop0403` | unify_loop0403 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `unify_loop0404` | unify_loop0404 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `terraHonest4` | terraHonest4 | openai/gpt-6.1-terra | 30 | 12 | 40% | $0.00 | – |  |
| `sonnetBlast1` | sonnetBlast1 | sonnet-5-5 | 47 | 1 | 2% | $27.40 | $27.403 |  |
| `unify_loop0405` | unify_loop0405 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `orphans1` | orphans1 | orphan (saved standalone match, never integrated) | 3 | 3 | 100% | $0.00 | – |  |
| `sonnetOrphan1` | sonnetOrphan1 | sonnet-5-5 | 4 | 2 | 50% | $0.83 | $0.416 |  |
| `unify_loop0406` | unify_loop0406 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `auditWins1` | auditWins1 | easy-wins audit (saved attempt; /home/claude/work/hybrid-heaven-decomp/queue/zarch_armE6/work/func_8020D5DC/atte), easy-wins audit (saved attempt; /home/claude/work/hybrid-heaven-decomp/queue/zarch_terraP2/work/func_8035A3D8/at), easy-wins audit (saved attempt; /tmp/1000/-home-work/f5d3bce6-4627-5f77-a2a1-1ce125bf2da0/scratchp) | 7 | 7 | 100% | $0.00 | – |  |
| `sonnetAudit1` | sonnetAudit1 | sonnet-5-5 | 12 | 3 | 25% | $5.79 | $1.931 |  |
| `opuseasy1` | opuseasy1 | orphan honest repair (Opus 5.5, from a saved standalone match) | 4 | 4 | 100% | $0.00 | – |  |
| `unify_loop0407` | unify_loop0407 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0408` | unify_loop0408 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0409` | unify_loop0409 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0410` | unify_loop0410 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `terraAstraEasy1` | terraAstraEasy1 | openai/gpt-6.2-astra | 19 | 4 | 21% | $0.00 | – |  |
| `unify_loop0411` | unify_loop0411 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0412` | unify_loop0412 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0413` | unify_loop0413 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0414` | unify_loop0414 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `opusSmall1` | opusSmall1 | opus-5-5 | 19 | 7 | 37% | $22.71 | $3.244 |  |
| `unify_loop0415` | unify_loop0415 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0416` | unify_loop0416 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0417` | unify_loop0417 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `terraAstraHonest1` | terraAstraHonest1 | openai/gpt-6.2-astra | 9 | 2 | 22% | $0.00 | – |  |
| `unify_loop0418` | unify_loop0418 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0419` | unify_loop0419 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0420` | unify_loop0420 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `opusLand1` | opusLand1 | opus-5-5 | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0421` | unify_loop0421 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0422` | unify_loop0422 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0423` | unify_loop0423 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0424` | unify_loop0424 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0425` | unify_loop0425 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0426` | unify_loop0426 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0427` | unify_loop0427 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0428` | unify_loop0428 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0429` | unify_loop0429 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `stray1` | stray1 | opus-5-5 | 1 | 1 | 100% | $1.97 | $1.975 |  |
| `unify_loop0430` | unify_loop0430 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `stray2` | stray2 | opus-5-5 | 1 | 1 | 100% | $0.83 | $0.832 |  |
| `unify_loop0431` | unify_loop0431 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `opusRelay1` | opusRelay1 | opus-5-5 | 43 | 6 | 14% | $164.06 | $27.343 |  |
| `blastSmokeO` | blastSmokeO | openai/gpt-6.1-terra | 1 | 0 | 0% | $0.00 | – |  |
| `blastSmokeC` | blastSmokeC | sonnet-5-5 | 1 | 0 | 0% | $0.22 | – |  |
| `unify_loop0432` | unify_loop0432 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `unify_loop0433` | unify_loop0433 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `stray6` | stray6 | openai/gpt-6.2-astra | 3 | 3 | 100% | $0.00 | – |  |
| `terraAstraBig1` | terraAstraBig1 | openai/gpt-6.2-astra | 39 | 11 | 28% | $0.00 | – |  |
| `unify_loop0434` | unify_loop0434 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray7` | stray7 | openai/gpt-6.2-astra | 4 | 4 | 100% | $0.00 | – |  |
| `unify_loop0435` | unify_loop0435 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray8` | stray8 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0436` | unify_loop0436 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray9` | stray9 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0437` | unify_loop0437 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray10` | stray10 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0438` | unify_loop0438 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray11` | stray11 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0439` | unify_loop0439 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray12` | stray12 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0440` | unify_loop0440 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray13` | stray13 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0441` | unify_loop0441 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray14` | stray14 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0442` | unify_loop0442 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray15` | stray15 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0443` | unify_loop0443 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray16` | stray16 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0444` | unify_loop0444 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray17` | stray17 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0445` | unify_loop0445 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray18` | stray18 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0446` | unify_loop0446 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray19` | stray19 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0447` | unify_loop0447 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray20` | stray20 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0448` | unify_loop0448 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray21` | stray21 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0449` | unify_loop0449 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray22` | stray22 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0450` | unify_loop0450 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray23` | stray23 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0451` | unify_loop0451 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray24` | stray24 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0452` | unify_loop0452 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray25` | stray25 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0453` | unify_loop0453 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray26` | stray26 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0454` | unify_loop0454 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray27` | stray27 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0455` | unify_loop0455 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray28` | stray28 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0456` | unify_loop0456 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray29` | stray29 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `blastLand1` | blastLand1 | fable-5-2 | 1 | 1 | 100% | $7.75 | $7.748 |  |
| `unify_loop0457` | unify_loop0457 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray30` | stray30 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0458` | unify_loop0458 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray31` | stray31 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `blastLand2` | blastLand2 | fable-5-2 | 1 | 1 | 100% | $0.75 | $0.753 |  |
| `unify_loop0459` | unify_loop0459 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray32` | stray32 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `blastLand3` | blastLand3 | fable-5-2 | 1 | 1 | 100% | $0.75 | $0.753 |  |
| `unify_loop0460` | unify_loop0460 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray33` | stray33 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0461` | unify_loop0461 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray34` | stray34 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0462` | unify_loop0462 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `stray35` | stray35 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `blastLand4` | blastLand4 | fable-5-2 | 1 | 1 | 100% | $0.75 | $0.753 |  |
| `unify_loop0463` | unify_loop0463 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0464` | unify_loop0464 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0465` | unify_loop0465 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0466` | unify_loop0466 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `blastLand5` | blastLand5 | fable-5-2, opus-5-5 | 2 | 2 | 100% | $9.71 | $4.854 |  |
| `unify_loop0467` | unify_loop0467 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0468` | unify_loop0468 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0469` | unify_loop0469 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `blastLand6` | blastLand6 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0470` | unify_loop0470 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0471` | unify_loop0471 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `blastLand7` | blastLand7 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0472` | unify_loop0472 | unify (no model) | 5 | 1 | 20% | $0.00 | – |  |
| `unify_loop0473` | unify_loop0473 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `blastLand8` | blastLand8 | opus-5-5 | 1 | 1 | 100% | $1.02 | $1.019 |  |
| `unify_loop0474` | unify_loop0474 | unify (no model) | 5 | 1 | 20% | $0.00 | – |  |
| `unify_loop0475` | unify_loop0475 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `blastLand9` | blastLand9 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `blastLand10` | blastLand10 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0476` | unify_loop0476 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `blastLand11` | blastLand11 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `opusCoreData` | opusCoreData | core-study attempt (astra2) | 5 | 5 | 100% | $0.00 | – |  |
| `opusCoreSplit` | opusCoreSplit | core-study attempt (astra2) | 8 | 8 | 100% | $0.00 | – |  |
| `rebaseLand1` | rebaseLand1 | honest re-baseline (Fable 5.2: best saved attempt, tricks stripped) | 3 | 3 | 100% | $0.00 | – |  |
| `unify_loop0477` | unify_loop0477 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0478` | unify_loop0478 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0479` | unify_loop0479 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0480` | unify_loop0480 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `blastAstraBig` | blastAstraBig | openai/gpt-6.2-astra | 55 | 8 | 15% | $0.00 | – |  |
| `blastLand12` | blastLand12 | openai/gpt-6.2-astra | 4 | 4 | 100% | $0.00 | – |  |
| `unify_loop0481` | unify_loop0481 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0482` | unify_loop0482 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `blastLand13` | blastLand13 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0483` | unify_loop0483 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastLand14` | blastLand14 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `unify_loop0484` | unify_loop0484 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastLand15` | blastLand15 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `permute` | decomp-permuter on near-misses | , decomp-permuter | 2274 | 295 | 13% | $0.00 | – |  |
| `unify_loop0485` | unify_loop0485 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0486` | unify_loop0486 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0487` | unify_loop0487 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0488` | unify_loop0488 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0489` | unify_loop0489 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastLand16` | blastLand16 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0490` | unify_loop0490 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0491` | unify_loop0491 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0492` | unify_loop0492 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0493` | unify_loop0493 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0494` | unify_loop0494 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastOpusRelay` | blastOpusRelay | opus-5-5 | 64 | 9 | 14% | $199.38 | $22.153 |  |
| `unify_loop0495` | unify_loop0495 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0496` | unify_loop0496 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0497` | unify_loop0497 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0498` | unify_loop0498 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0499` | unify_loop0499 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastAstraHonest` | blastAstraHonest | openai/gpt-6.2-astra | 96 | 10 | 10% | $0.00 | – |  |
| `unify_loop0500` | unify_loop0500 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastFableStruct` | blastFableStruct | fable-5-2 | 19 | 11 | 58% | $205.09 | $18.645 |  |
| `unify_loop0501` | unify_loop0501 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0502` | unify_loop0502 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastLand17` | blastLand17 | fable-5-2 | 1 | 1 | 100% | $11.32 | $11.321 |  |
| `unify_loop0503` | unify_loop0503 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0504` | unify_loop0504 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0505` | unify_loop0505 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0506` | unify_loop0506 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0507` | unify_loop0507 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0508` | unify_loop0508 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `blastLand18` | blastLand18 | fable-5-2 | 1 | 1 | 100% | $5.96 | $5.965 |  |
| `unify_loop0509` | unify_loop0509 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0510` | unify_loop0510 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0511` | unify_loop0511 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `opusRolayout` | opusRolayout | fable-5-2 | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0512` | unify_loop0512 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0513` | unify_loop0513 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0514` | unify_loop0514 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0515` | unify_loop0515 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0516` | unify_loop0516 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0517` | unify_loop0517 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0518` | unify_loop0518 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0519` | unify_loop0519 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0520` | unify_loop0520 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0521` | unify_loop0521 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0522` | unify_loop0522 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0523` | unify_loop0523 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `unify_loop0524` | unify_loop0524 | unify (no model) | 7 | 0 | 0% | $0.00 | – |  |
| `blastLand19` | blastLand19 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0525` | unify_loop0525 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0526` | unify_loop0526 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0527` | unify_loop0527 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0528` | unify_loop0528 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0529` | unify_loop0529 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0530` | unify_loop0530 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0531` | unify_loop0531 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0532` | unify_loop0532 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0533` | unify_loop0533 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0534` | unify_loop0534 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0535` | unify_loop0535 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0536` | unify_loop0536 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0537` | unify_loop0537 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0538` | unify_loop0538 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0539` | unify_loop0539 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0540` | unify_loop0540 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `unify_loop0541` | unify_loop0541 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `blastLand20` | blastLand20 | fable-5-2 | 2 | 2 | 100% | $34.21 | $17.106 |  |
| `unify_loop0542` | unify_loop0542 | unify (no model) | 9 | 0 | 0% | $0.00 | – |  |
| `blastFableRelay` | blastFableRelay | fable-5-2 | 29 | 10 | 34% | $359.65 | $35.965 |  |
| `opusAs1land` | opusAs1land | fable-5-2 | 1 | 1 | 100% | $0.00 | – |  |
| `opusAs1landHit` | opusAs1landHit | fable-5-2 | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0543` | unify_loop0543 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `opusHoldouts1` | opusHoldouts1 | opus-5-5 | 3 | 3 | 100% | $0.00 | – |  |
| `opusHoldouts2` | opusHoldouts2 | opus-5-5 | 1 | 1 | 100% | $0.00 | – |  |
| `opusHoldouts5` | opusHoldouts5 | opus-5-5 | 1 | 1 | 100% | $0.00 | – |  |
| `opusHoldouts6` | opusHoldouts6 | opus-5-5 | 2 | 2 | 100% | $0.00 | – |  |
| `sonnetRepair3` | sonnetRepair3 | sonnet-5-5 | 17 | 16 | 94% | $5.33 | $0.333 |  |
| `unify_loop0544` | unify_loop0544 | unify (no model) | 8 | 0 | 0% | $0.00 | – |  |
| `opusPlace2a` | opusPlace2a | opus-5-5 | 4 | 4 | 100% | $0.00 | – |  |
| `opusPlace2b` | opusPlace2b | opus-5-5 | 2 | 2 | 100% | $0.00 | – |  |
| `opusPlace2c` | opusPlace2c | opus-5-5 | 2 | 2 | 100% | $0.00 | – |  |
| `blastLand21` | blastLand21 | openai/gpt-6.2-astra | 2 | 2 | 100% | $0.00 | – |  |
| `blastLand22` | blastLand22 | fable-5-2 | 1 | 1 | 100% | $4.81 | $4.813 |  |
| `blastLand23` | blastLand23 | opus-5-5 | 1 | 1 | 100% | $1.18 | $1.176 |  |
| `blastLand24` | blastLand24 | fable-5-2 | 1 | 1 | 100% | $4.24 | $4.237 |  |
| `blastFableWalls` | blastFableWalls | fable-5-2 | 12 | 2 | 17% | $97.33 | $48.663 |  |
| `blastLand25` | blastLand25 | opus-5-5 | 1 | 1 | 100% | $0.46 | $0.464 |  |
| `blastOpusWalls` | blastOpusWalls | opus-5-5 | 19 | 3 | 16% | $56.11 | $18.704 |  |
| `blastLand26` | blastLand26 | opus-5-5 | 1 | 1 | 100% | $1.56 | $1.558 |  |
| `blastAstraMid` | blastAstraMid | openai/gpt-6.2-astra | 49 | 5 | 10% | $0.00 | – |  |
| `unify_loop0545` | unify_loop0545 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0546` | unify_loop0546 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `blastLand27` | blastLand27 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0547` | unify_loop0547 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `blastLand28` | blastLand28 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0548` | unify_loop0548 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0549` | unify_loop0549 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0550` | unify_loop0550 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0551` | unify_loop0551 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `blastFableBne` | blastFableBne | fable-5-2 | 6 | 4 | 67% | $35.35 | $8.836 |  |
| `blastOpusFrame` | blastOpusFrame | opus-5-5 | 3 | 1 | 33% | $3.65 | $3.650 |  |
| `unify_loop0552` | unify_loop0552 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0553` | unify_loop0553 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0554` | unify_loop0554 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0555` | unify_loop0555 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `unify_loop0556` | unify_loop0556 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `opusLeft1` | opusLeft1 | opus-5-5 | 1 | 1 | 100% | $0.00 | – |  |
| `opusLeft2` | opusLeft2 | opus-5-5 | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0557` | unify_loop0557 | unify (no model) | 6 | 0 | 0% | $0.00 | – |  |
| `qwen4q4` | qwen4q4 | strata/qwen3.8-flash-next | 7 | 2 | 29% | $0.00 | – |  |
| `qwen4q6` | qwen4q6 | strata/qwen3.8-flash-next | 1 | 1 | 100% | $0.00 | – |  |
| `blastWkFableOpen` | blastWkFableOpen | fable-5-2 | 12 | 1 | 8% | $21.63 | $21.629 |  |
| `blastLand29` | blastLand29 | fable-5-2 | 1 | 1 | 100% | $1.54 | $1.538 |  |
| `unify_loop0558` | unify_loop0558 | unify (no model) | 5 | 1 | 20% | $0.00 | – |  |
| `pitest` | pitest | pi/qwen4-35b-a3b | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0559` | unify_loop0559 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `q4s-compact` | q4s-compact | strata/qwen4-35b-a3b-compact | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0560` | unify_loop0560 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `blastLand30` | blastLand30 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0561` | unify_loop0561 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `blastOpusFinal` | blastOpusFinal | opus-5-5 | 5 | 1 | 20% | $1.76 | $1.757 |  |
| `blastAstraWalls` | blastAstraWalls | openai/gpt-6.2-astra | 36 | 2 | 6% | $0.00 | – |  |
| `unify_loop0562` | unify_loop0562 | unify (no model) | 5 | 0 | 0% | $0.00 | – |  |
| `blastAstraTricks` | blastAstraTricks | openai/gpt-6.2-astra | 6 | 2 | 33% | $0.00 | – |  |
| `blastWkAstraOpen` | blastWkAstraOpen | openai/gpt-6.2-astra | 10 | 3 | 30% | $0.00 | – |  |
| `blastWkAstraAll` | blastWkAstraAll | openai/gpt-6.2-astra | 18 | 0 | 0% | $0.00 | – |  |
| `blastLand31` | blastLand31 | fable-5-2 | 2 | 2 | 100% | $15.18 | $7.591 |  |
| `blastAstraOpen` | blastAstraOpen | openai/gpt-6.2-astra | 37 | 4 | 11% | $0.00 | – |  |
| `unify_loop0563` | unify_loop0563 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `blastFableFinal` | blastFableFinal | fable-5-2 | 19 | 3 | 16% | $37.33 | $12.442 |  |
| `blastWkAstraTricks` | blastWkAstraTricks | openai/gpt-6.2-astra | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0564` | unify_loop0564 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0565` | unify_loop0565 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0566` | unify_loop0566 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0567` | unify_loop0567 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0568` | unify_loop0568 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0569` | unify_loop0569 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0570` | unify_loop0570 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `blastAstraRelay` | blastAstraRelay | openai/gpt-6.2-astra | 60 | 4 | 7% | $0.00 | – |  |
| `unify_loop0571` | unify_loop0571 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `unify_loop0572` | unify_loop0572 | unify (no model) | 4 | 0 | 0% | $0.00 | – |  |
| `opusP2` | opusP2 | openai/gpt-6.2-astra | 1 | 1 | 100% | $0.00 | – |  |
| `opusP5` | opusP5 | fable-5-2 | 2 | 2 | 100% | $0.00 | – |  |
| `opusP6` | opusP6 | fable-5-2 | 1 | 1 | 100% | $0.00 | – |  |
| `ruling1205` | ruling1205 | fable-5-2 (lastopen study) | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0573` | unify_loop0573 | unify (no model) | 3 | 0 | 0% | $0.00 | – |  |
| `blastFableFFA8` | blastFableFFA8 | fable-5-2 | 1 | 1 | 100% | $2.72 | $2.716 |  |
| `unify_loop0574` | unify_loop0574 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `opusUnpark` | opusUnpark | fable-5-2 | 3 | 3 | 100% | $0.00 | – |  |
| `opusUnpark2F0C` | opusUnpark2F0C | fable-5-2 | 1 | 1 | 100% | $0.00 | – |  |
| `unify_loop0575` | unify_loop0575 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `blastLand32` | blastLand32 | fable-5-2 | 1 | 1 | 100% | $2.72 | $2.716 |  |
| `unify_loop0576` | unify_loop0576 | unify (no model) | 2 | 0 | 0% | $0.00 | – |  |
| `opusLastTwo` | opusLastTwo | opus-5-5 | 2 | 2 | 100% | $0.00 | – |  |
| `finaleLand` | finaleLand | finale (saved 12-06, verified) | 4 | 4 | 100% | $0.00 | – |  |
| `blastTerraRepair` | blastTerraRepair | openai/gpt-6.1-terra | 240 | 97 | 40% | $0.00 | – |  |
| `blastOpusSix` | blastOpusSix | opus-5-5 | 4 | 3 | 75% | $2.68 | $0.892 |  |
| `blastAstraSix` | blastAstraSix | openai/gpt-6.2-astra | 10 | 5 | 50% | $0.00 | – |  |
| `blastAstraRepair` | blastAstraRepair | openai/gpt-6.2-astra | 215 | 44 | 20% | $0.00 | – |  |
| `blastSonnetRepair` | blastSonnetRepair | sonnet-5-5 | 377 | 246 | 65% | $168.45 | $0.685 |  |
| `blastOpusRepair` | blastOpusRepair | opus-5-5 | 299 | 236 | 79% | $191.94 | $0.813 |  |
| `blastFableSix` | blastFableSix | fable-5-2 | 29 | 29 | 100% | $85.62 | $2.953 |  |

Every match counted here passed the independent exact check (instructions and resolved addresses). `Weekly usage` is the Claude subscription's weekly meter at the start and end of each batch; batches overlapped, so readings are shared. Raw per-run data: `queue/<batch>/results.jsonl`.
