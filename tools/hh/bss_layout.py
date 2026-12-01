"""Explicit source-owned BSS spans, shared by splat and the in-file linker."""
import json
import os
from pathlib import Path
import re


def placements():
    return json.loads(Path('tools/hh/bss_splits.json').read_text())


def owners():
    layout = {tuple(key.split('/')): tuple(int(v, 16) for v in (value['span'] if isinstance(value, dict) else value))
              for key, value in placements().items()}
    if not os.path.exists('tools/hh/libultra.json'):
        return layout  # isolated layouts can have no library build configured
    for unit, entry in json.load(open('tools/hh/libultra.json')).items():
        span = entry.get('storage', {}).get('.bss')
        if span:
            layout[tuple(unit.split('/'))] = tuple(int(v, 16) for v in span)
    return layout


def explicit_owners():
    """Opt-in list of genuine compiler objects, keyed by their original address names."""
    return {tuple(unit.split('/')): {name: int(size, 16) for name, size in entry['symbols'].items()}
            for unit, entry in placements().items() if isinstance(entry, dict) and 'symbols' in entry}


# A unit's .bss holds its file-scope objects and its functions' local statics, in source order (IDO places each
# object at the next 8-byte boundary). An entry can name both halves:
#   "storage": "tools/hh/bss_storage/SEG/FILE.c"  the file-scope definitions (uninitialized, in address order), which
#                srcbuild renders right after `#include "common.h"` (as data_layout's .data storage) so every function
#                of the unit, C or still GLOBAL_ASM, sees the same definitions;
#   "function": "func_X"   the function whose C definition brings the rest of the span (its local statics). While it
#                is still GLOBAL_ASM the unit's .bss is only its storage, at the span's start (landing_pending): the
#                in-file checks accept that, but the full link asserts the span's end, so declare the span in the
#                same change that lands the function.
# Local statics have no symbols: "symbols" lists the file-scope objects only (check_symbols).
STORAGE_BEGIN = '/* hh-bss-storage begin (tools/hh/bss_splits.json) */'
STORAGE_END = '/* hh-bss-storage end */'


def claimants():
    """{(seg, cfile): function} for the spans whose last objects come with one function's C definition."""
    return {tuple(unit.split('/')): entry['function'] for unit, entry in placements().items()
            if isinstance(entry, dict) and entry.get('function')}


def storage_blocks(root='.'):
    """{(seg, cfile): the storage definitions' text (stripped)}."""
    out = {}
    for unit, entry in placements().items():
        if isinstance(entry, dict) and entry.get('storage'):
            block = (Path(root) / entry['storage']).read_text().strip()
            if '=' in block:
                raise ValueError('.bss storage must be uninitialized: ' + unit)
            out[tuple(unit.split('/'))] = block
    return out


def storage_lines(block):
    return [STORAGE_BEGIN] + block.splitlines() + [STORAGE_END]


# Objects IDO placed after a function's local statics come from definitions after that function in the source (IDO
# lays out .bss in order of appearance: file-scope objects and each function's statics where they occur). An entry's
#   "after": {"func_X": "tools/hh/bss_storage/SEG/FILE.after_X.c"}
# holds those definitions; srcbuild renders each right after func_X's entry (C or GLOBAL_ASM). Such a span is only
# right once func_X is C (its statics come first), so it is declared in the change that lands func_X, which is
# also the entry's "function" (the claimant). file025/801D3300: func_801D38B4's static at 0x801E14D4, then
# D_801E14D8 (0x128) which only it uses.
AFTER_BEGIN = '/* hh-bss-storage after %s begin (tools/hh/bss_splits.json) */'
AFTER_END = '/* hh-bss-storage after %s end */'


def after_blocks(root='.'):
    """{(seg, cfile): {function: the definitions placed right after it (stripped)}}."""
    out = {}
    for unit, entry in placements().items():
        if isinstance(entry, dict) and entry.get('after'):
            for function, path in entry['after'].items():
                block = (Path(root) / path).read_text().strip()
                if '=' in block:
                    raise ValueError('.bss storage must be uninitialized: ' + unit)
                out.setdefault(tuple(unit.split('/')), {})[function] = block
    return out


def after_lines(function, block):
    return [AFTER_BEGIN % function] + block.splitlines() + [AFTER_END % function]


def after_problem(text, function, block):
    """None if `text` holds the storage that follows `function` verbatim, once, after the function's definition."""
    want = '\n'.join(after_lines(function, block))
    if text.count(want) != 1:
        return "source lacks the .bss storage that follows %s (tools/hh/bss_splits.json)" % function
    at = text.index(want)
    if not re.search(r'(?m)^[A-Za-z_][\w\s\*]*\b%s\s*\(' % re.escape(function), text[:at]) or \
            re.search(r'(?m)^#pragma GLOBAL_ASM\("[^"]*/%s\.s"\)' % re.escape(function), text[at:]):
        return "the .bss storage that follows %s is not after its definition" % function
    return None


def storage_problem(text, block):
    """None if `text` (a unit's source) holds the .bss storage block verbatim, once."""
    if text.count('\n'.join(storage_lines(block))) != 1:
        return "source lacks the unit's .bss storage block (tools/hh/bss_splits.json)"
    return None


def landing_pending(claimant, defined):
    """True while the span's claiming function is not defined in the unit (`defined`: the C functions it defines)."""
    return bool(claimant) and claimant not in defined


def packed_segments(layout, explicit):
    packed = {unit[0] for unit, (addr, size) in layout.items() if addr % 16 or size % 16}
    for unit, (addr, size) in layout.items():
        if (addr % 16 or size % 16) and (unit not in explicit or addr % 8 or size % 8):
            raise ValueError('unaligned BSS owner without a valid symbol map: ' + '/'.join(unit))
    return packed


def subsegments(segment, start, end, layout):
    spans = sorted((addr, size, cf) for (seg, cf), (addr, size) in layout.items() if seg == segment)
    if not spans:
        return ['      - { type: bss, vram: 0x%08X }' % start]
    align = 8 if segment in packed_segments(layout, explicit_owners()) else 16
    out, cursor = [], start
    for address, size, cf in spans:
        if not start <= cursor <= address < address + size <= end or address % align or size % align:
            raise ValueError('invalid/overlapping BSS ownership in ' + segment)
        if cursor < address:
            # Reuse the old generic name for the head, avoiding a stale assembly
            # input when regenerating an existing checkout without deleting asm/.
            if cursor == start:
                out.append('      - { type: bss, vram: 0x%08X }' % cursor)
            else:
                out.append('      - { type: bss, vram: 0x%08X, name: %s_bss_%08X }' % (cursor, segment, cursor))
        out.append('      - { type: .bss, vram: 0x%08X, name: %s/%s }' % (address, segment, cf))
        cursor = address + size
    if cursor < end:
        out.append('      - { type: bss, vram: 0x%08X, name: %s_bss_%08X }' % (cursor, segment, cursor))
    return out


def check_symbols(elf, span, expected):
    """Reject missing, shifted, overlapping and unlisted objects (including C padding objects)."""
    start, size = span
    idx = elf.get_section_index('.bss')
    if idx is None or elf.get_section(idx)['sh_size'] != size:
        raise ValueError('source-owned .bss size differs')
    syms = elf.get_section_by_name('.symtab')
    if any(s['st_shndx'] == 'SHN_COMMON' for s in syms.iter_symbols()):
        raise ValueError('source-owned .bss has unplaced common storage')
    objects = {s.name: (s['st_value'], s['st_size']) for s in syms.iter_symbols()
               if s['st_shndx'] == idx and s['st_info']['type'] == 'STT_OBJECT'}
    if set(objects) != set(expected):
        raise ValueError('source-owned .bss objects differ: ' + ', '.join(sorted(set(objects) ^ set(expected))))
    cursor = start
    for name, length in sorted(expected.items(), key=lambda item: item[0][2:]):
        m = re.fullmatch(r'[DB]_([0-9A-F]{8})', name)
        addr = int(m[1], 16) if m else -1
        if not cursor <= addr < addr + length <= start + size or objects[name] != (addr - start, length):
            raise ValueError('source-owned .bss object is misplaced: ' + name)
        cursor = addr + length


def check_object(unit, path):
    from elftools.elf.elffile import ELFFile
    with open(path, 'rb') as f:
        check_symbols(ELFFile(f), owners()[unit], explicit_owners()[unit])


def linker_layout(text, layout, explicit):
    """Allow natural 8-byte BSS boundaries without changing text/data alignment."""
    for seg in sorted(packed_segments(layout, explicit)):
        marker = f'.{seg}_bss (NOLOAD) : SUBALIGN(16)'
        if text.count(marker) != 1:
            raise ValueError('missing BSS output section for ' + seg)
        text = text.replace(marker, marker.replace('(16)', '(8)'))
    for unit in sorted(explicit):
        address, size = layout[unit]
        name = '/'.join(unit)
        line = f'        build/src/{name}.o(.bss);'
        if text.count(line) != 1:
            raise ValueError('missing BSS input section for ' + name)
        text = text.replace(line, '\n'.join([
            f'        ASSERT(ABSOLUTE(.) == 0x{address:X}, "{name}: wrong BSS start");',
            line,
            f'        ASSERT(ABSOLUTE(.) == 0x{address + size:X}, "{name}: wrong BSS end");',
        ]))
    return text


if __name__ == '__main__':
    import sys
    args = sys.argv[1:]
    if args == ['--linker']:
        path = Path('hybridheaven.ld')
        path.write_text(linker_layout(path.read_text(), owners(), explicit_owners()))
    elif args == ['--packed-segments']:
        print(' '.join(sorted(packed_segments(owners(), explicit_owners()))))
    elif args == ['--explicit-units']:
        print(' '.join('/'.join(unit) for unit in sorted(explicit_owners())))
    elif len(args) == 3 and args[0] == '--verify':
        check_object(tuple(args[1].split('/')), args[2])
    else:
        sys.exit('expected --linker, --packed-segments, --explicit-units, or --verify SEG/FILE OBJ')
