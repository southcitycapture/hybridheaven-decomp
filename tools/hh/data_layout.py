"""Explicit source-owned .data spans of code-segment C units, shared by splat (gen_splat.py), the linker script and
the in-file checks (srcbuild.func_ok, reconcile_frozen.verify). The .data analogue of bss_layout.py.

A C unit whose functions define initialized storage the original linked inside a segment's data blob (function
statics, file-scope objects) owns that span: tools/hh/data_splits.json maps "SEG/FILE" to
{"span": ["0xVRAM", "0xSIZE"], "function": "func_X"} (or just the span). `function` is the one whose C definition
brings the storage: while it is still GLOBAL_ASM the unit's .data must be empty (the span is declared but not
taken yet, so the checks of the unit as it stands before the landing still pass; the ROM links only after it).
gen_splat.py splits the segment's generic `[rom, data]` subsegment around it, so the unit's own .data links at
VRAM between two generic data units (tools/hh/data_to_c.py generates both). Every span is 16-aligned at both ends:
IDO gives .data 16-byte alignment and rounds the section size up to it.

A unit whose span is shared by several of its functions (file-scope objects that more than one function reads or
writes) names a storage file instead of one function: {"span": [...], "storage": "tools/hh/data_storage/SEG/FILE.c"}.
That file holds the span's C definitions (initialized file-scope objects, in address order); srcbuild renders it at the
top of the unit, right after `#include "common.h"`, so every function of the unit, C or still GLOBAL_ASM, references
the same defined storage, and IDO compiles each C function against a definition rather than an `extern` (u64 stores
share one %hi, for instance). The span is taken from the start (asm functions link against the C symbols by name),
and the unit's source must contain the storage block verbatim (storage_problem).

The checks never trust the C: the unit's .data must have exactly SIZE bytes and, linked at VRAM, equal the original
image byte for byte (relocated pointers included); the linker script asserts the start and end addresses.
"""
import json
import os
import re
from pathlib import Path

SPLITS = 'tools/hh/data_splits.json'


def placements(path=SPLITS):
    return json.loads(Path(path).read_text()) if os.path.exists(path) else {}


def owners(path=SPLITS):
    """{(seg, cfile): (vram, size)}"""
    out = {}
    for key, value in placements(path).items():
        address, size = (int(v, 16) for v in (value['span'] if isinstance(value, dict) else value))
        if address % 16 or size % 16 or size <= 0:
            raise ValueError('source-owned .data must be 16-aligned at both ends: ' + key)
        out[tuple(key.split('/'))] = (address, size)
    return out


def segment_spans(segment, layout, exclude=()):
    """[(vram, size, 'SEG/FILE')] of one segment's units in an owners() layout (.data or .bss), leaving out units
    named in `exclude` (main's library storage, placed from libultra.json). gen_splat splits main's generic data and
    BSS around these, as it does every other code segment's (main/80001060 owns .data 0x80037730+0x40)."""
    return sorted((address, size, '/'.join(unit)) for unit, (address, size) in layout.items()
                  if unit[0] == segment and '/'.join(unit) not in exclude)


def claimants(path=SPLITS):
    """{(seg, cfile): function} for the spans that name the function bringing their storage."""
    return {tuple(key.split('/')): value['function'] for key, value in placements(path).items()
            if isinstance(value, dict) and value.get('function')}


def storage(path=SPLITS):
    """{(seg, cfile): storage file} for the spans whose definitions are unit-level (shared by several functions)."""
    out = {}
    for key, value in placements(path).items():
        if isinstance(value, dict) and value.get('storage'):
            # storage + function: the span is [storage][the function's statics][after ...] ("after" optional: 12-06,
            # file009/801CBC70 is [D_801E0D10..D_801E0D88][func_801CCA44's static counter]). Before the claimant is C the
            # unit's .data is storage only and must lie inside the span; once it is C, the whole span is checked byte
            # for byte at its address (srcbuild.data_problem), as for every other span
            out[tuple(key.split('/'))] = value['storage']
    return out


# Objects IDO placed after a function's local statics come from definitions after that function in the source (IDO
# lays out .data in order of appearance, as .bss: file-scope objects and each function's statics where they occur).
# The .data twin of bss_layout's "after" storage (12-04):
#   "after": {"func_Y": "tools/hh/data_storage/SEG/FILE.after_Y.c"}
# holds those (initialized) definitions; srcbuild renders each right after func_Y's entry (C or GLOBAL_ASM). Such a
# span is only right once its claimant ("function", whose static comes before the block) is C, so it is declared in
# the change that lands the claimant. file027/801E1BE0: func_801EAB64's `static f32 phase = 0.0f` at 0x801F4620,
# then the function-pointer table D_801F4624 (naming func_801EAA9C..func_801EACEC) and D_801F4638, defined after
# func_801EACEC, the last function the table names.
AFTER_BEGIN = '/* hh-data-storage after %s begin (tools/hh/data_splits.json) */'
AFTER_END = '/* hh-data-storage after %s end */'


def after_blocks(path=SPLITS, root='.'):
    """{(seg, cfile): {function: the definitions placed right after it (stripped)}}."""
    out = {}
    for key, value in placements(path).items():
        if isinstance(value, dict) and value.get('after'):
            if not value.get('function'):
                raise ValueError('.data storage after a function needs the span\'s claimant ("function"): ' + key)
            for function, f in value['after'].items():
                out.setdefault(tuple(key.split('/')), {})[function] = (Path(root) / f).read_text().strip()
    return out


def after_lines(function, block):
    return [AFTER_BEGIN % function] + block.splitlines() + [AFTER_END % function]


def after_problem(text, function, block):
    """None if `text` holds the .data storage that follows `function` verbatim, once, after its C definition."""
    want = '\n'.join(after_lines(function, block))
    if text.count(want) != 1:
        return "source lacks the .data storage that follows %s (tools/hh/data_splits.json)" % function
    at = text.index(want)
    if not re.search(r'(?m)^[A-Za-z_][\w\s\*]*\b%s\s*\(' % re.escape(function), text[:at]) or \
            re.search(r'(?m)^#pragma GLOBAL_ASM\("[^"]*/%s\.s"\)' % re.escape(function), text[at:]):
        return "the .data storage that follows %s is not after its definition" % function
    return None


def storage_blocks(path=SPLITS, root='.'):
    """{(seg, cfile): the storage definitions' text (stripped)}."""
    return {unit: (Path(root) / f).read_text().strip() for unit, f in storage(path).items()}


def storage_lines(block):
    """The storage block as source lines, wrapped in markers so a frozen source can be checked for it."""
    return ['/* hh-data-storage begin (tools/hh/data_splits.json) */'] + block.splitlines() + ['/* hh-data-storage end */']


def storage_problem(text, block):
    """None if `text` (a unit's source) holds the storage block verbatim, once, before its first function."""
    want = '\n'.join(storage_lines(block))
    if text.count(want) != 1:
        return "source lacks the unit's .data storage block (tools/hh/data_splits.json)"
    return None


def subsegments(segment, start_rom, vram, data_rom, layout, data_end=None):
    """splat lines for a code segment's data blob starting at ROM data_rom: generic `data` spans around each unit's
    own `.data` span (in address order). A blob with no owner stays one generic line. data_end: ROM where the
    segment's .data ends (its per-file .rodata starts, gen_splat.py); a unit span reaching it leaves no empty generic
    line behind (12-07, single-file overlays whose one C unit owns all of the segment's .data)."""
    rom = lambda address: start_rom + address - vram
    spans = sorted((a, n, cf) for (seg, cf), (a, n) in layout.items() if seg == segment)
    out, cursor = [], data_rom
    for address, size, cf in spans:
        if rom(address) < cursor:
            raise ValueError('invalid/overlapping .data ownership in ' + segment)
        if cursor < rom(address):
            out.append('      - [0x%X, data]' % cursor)
        out.append('      - [0x%X, .data, %s/%s]' % (rom(address), segment, cf))
        cursor = rom(address + size)
    if data_end is None or cursor < data_end:
        out.append('      - [0x%X, data]' % cursor)
    elif cursor > data_end:
        raise ValueError('.data ownership runs into the readonly data of ' + segment)
    return out


def linker_layout(text, layout):
    """Assert each source-owned .data input section's start and end address in the generated linker script."""
    for unit in sorted(layout):
        address, size = layout[unit]
        name = '/'.join(unit)
        line = f'        build/src/{name}.o(.data);'
        if text.count(line) != 1:
            raise ValueError('missing .data input section for ' + name)
        text = text.replace(line, '\n'.join([
            f'        ASSERT(ABSOLUTE(.) == 0x{address:X}, "{name}: wrong .data start");',
            line,
            f'        ASSERT(ABSOLUTE(.) == 0x{address + size:X}, "{name}: wrong .data end");',
        ]))
    return text


def asm_inputs(layout=None):
    """splat's dump of each owned span (asm/data/SEG/FILE.data.s): a comparison input, never a linked definition."""
    return {'asm/data/%s/%s.data.s' % unit for unit in (owners() if layout is None else layout)}


ADDRESSED = re.compile(r'^[A-Z]_([0-9A-F]{8})(?:__\w+)?$')   # D_80000060, or its private alias D_80000060__func_X


def span_hint(symbols, size, blob=None):
    """For a candidate unit with no owned span whose .data is not empty: the span it would claim, or None.
    symbols: [(name, st_value)] of the object's .data symbols; size: the section size. Only when every symbol is an
    address name (D_80000060) at the same distance from its .data offset, the first one 16-aligned at offset 0, and
    (blob = (lo, hi) vram, optional) the whole span inside the segment's generic data blob. Diagnosis only: an owned
    span still goes through data_problem's size and byte-for-byte linked comparison."""
    if not symbols or size <= 0:
        return None
    starts = set()
    for name, value in symbols:
        m = ADDRESSED.match(name)
        if not m:
            return None
        starts.add(int(m[1], 16) - value)
    if len(starts) != 1:
        return None
    start = starts.pop()
    length = -(-size // 16) * 16
    if start % 16 or not any(value == 0 for _, value in symbols):
        return None
    if blob is not None and not (blob[0] <= start and start + length <= blob[1]):
        return None
    return start, length


def check_section(elf, span):
    """The unit's .data section has exactly the owned size (the bytes are compared after linking)."""
    sec = elf.get_section_by_name('.data')
    got = sec['sh_size'] if sec is not None else 0
    if got != span[1]:
        raise ValueError('source-owned .data is 0x%X bytes, its span 0x%X' % (got, span[1]))


if __name__ == '__main__':
    import sys
    args = sys.argv[1:]
    if args == ['--linker']:
        path = Path('hybridheaven.ld')
        path.write_text(linker_layout(path.read_text(), owners()))
    else:
        sys.exit('expected --linker')
