This function matches today only with a compiler trick (see the flagged rule). Replace the trick with the natural C it
stands in for; keep the match, inside the real file (INFILE check). What we know about these patterns:
- Frame padding (unused/pad locals): IDO gives every declared local a stack slot in declaration order. A pad stands in
  for a real temporary the original declared before the spilled local: an index, `self = arg0`, a hoisted constant or
  pointer, sometimes a real small buffer (pads of 0x10+). Add such a named temporary that the code plausibly had and USE
  it; do not add arrays indexed only at [0]. try_func.py --diagnose shows the frame-slot diff.
- One-element arrays: usually an out-parameter (address passed to a callee), a small struct, or (main, SDK-looking
  code) the SDK source's own form.
- `bne` operand order (no-op bit op / * 1 / cast): the trick only swaps the operands of one comparison. Try writing the
  comparison the other way round, a different condition shape, or the value computed into a temporary first.
- Dead-read steering: try if/else in place of gotos, or a flag-guarded debug print the original likely had.
Honest C only: the gate refuses if (0), empty ifs, pad locals, register/volatile steering, x*1, x&0, cast chains,
one-element arrays.
