# Related work

## Work from other teams we use

- **[Goemon's Great Adventure decomp](https://github.com/PandaPandel/Goemons-Great-Adventure-Decomp)** (CC0): the
  sister codebase (same studio). Its type definitions (adapted in `include/gga/`), names for 165 of our functions (as
  comments; our symbols are not renamed), C that matched 8 of our functions as templates, and the original compiler
  flag `-Wab,-r4300_mul`. Details in [CREDITS.md](CREDITS.md).
- **[ultralib](https://github.com/decompals/ultralib)**: the libultra SDK sources we build the game's library from.
- **[HybridHeaven-Decomp](https://github.com/ogdanimal/HybridHeaven-Decomp)** (CC0): our libultra names were
  cross-checked against it. Its companion [HybridHeaven-Recomp](https://github.com/ogdanimal/HybridHeaven-Recomp) is a
  separate static-recompilation port (Windows, Linux, Android) if you want to play the game natively.
- The N64 decomp community's tools: see the credits in the [README](../README.md#more).

## Our tools in other projects

The [Nagano Winter Olympics '98 decomp](https://github.com/TheGh0stShip/Nagano-Winter-Olympics-98-N64) (another
Konami N64 game, matched to 100% in about nine days) names this repository as its closest studio and toolchain
analogue. Its [upstream research](https://github.com/TheGh0stShip/Nagano-Winter-Olympics-98-N64/blob/main/analysis/upstream_research.md)
reviewed 13 of our tools and adapted ideas from several:

- `similar.py`: token similarity, 3-gram prefiltering and sequence scoring, applied in its function-family finder.
- `propagate.py`: copying proven source shapes, kept only behind independent byte verification.
- `protofix.py`: prototype consistency as a register-allocation check.
- `features.py`, `pick.py`: feature-based work ordering rather than size alone.
- `check_recompress.py`: decode and re-encode identity as a test gate for compressed files.
