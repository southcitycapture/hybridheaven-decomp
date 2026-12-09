"""Recipes for kept late-rodata blocks: src carries references to original asm, never generated asm bytes.

An asm neighbour supplies asm-processor's instruction budget for named late constants. Recipes let make setup
recreate these mixed blocks even when the neighbour is later split or another repaired function becomes C.
"""
import hashlib, json, os, re
from pathlib import Path
import symnames      # given names count as their address names did (docs/NAMING.md)
FUNC, SYM, DATA = symnames.FUNC, symnames.SYM, symnames.DATA

BYTE_RANGE = re.compile(r'^# hh-rodata-range ([0-9A-F]+) ([0-9A-F]+) ([0-9A-F]+)$', re.M)

RECIPE = re.compile(r'^/\* hh-block (\S+) (.*) \*/\n?', re.M)

def custom(path):
    name = os.path.basename(path)
    return name.startswith(('_ro_', '_lr_')) or '_mrg_keep_' in name

def catalog(S, seg, cfile):
    out = {}
    paths = [e[1] for e in S.entries(seg, cfile)] + [p for _, p in S.rodata_blocks(seg, cfile)]
    for p in paths:
        for _, _, lines in S._ro_items(S._rd(p)):
            for n in re.findall(r'dlabel (\w+)', '\n'.join(lines)): out[n] = (p, lines)
    return out


def exact_raw_range(S, block, address, offset, size):
    """Check whether the readonly payload is exactly the recorded raw range."""
    words = []
    section = '.text'
    for line in block.splitlines():
        if line.startswith('.section '):
            section = line.split()[1]
            continue
        if section == '.text' or not line.strip():
            continue
        if section not in ('.rodata', '.late_rodata'):
            return False
        match = re.fullmatch(r'/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/\s*\.word 0x([0-9A-F]{8})', line)
        if match:
            rom, vram, bits, value = match.groups()
            if bits != value or int(rom, 16) != offset + len(words) * 4 or int(vram, 16) != address + len(words) * 4:
                return False
            words.append(bytes.fromhex(bits))
        elif not re.fullmatch(r'(?:nonmatching|dlabel|\.late_rodata_alignment)\s+\w+\s*', line.strip()):
            return False
    return len(words) * 4 == size and b''.join(words) == S.IMG[offset:offset + size]


def data_only(S, text):
    """Stage orphaned late objects as regular readonly input for a layout plan.

    These objects retain their GNU as labels and relocations. The plan places
    them in the late extent after compilation; no dummy text is needed.
    """
    def stage(m):
        path = m[1]
        raw = S._rd(path)
        items = S._ro_items(raw)
        if not any(sec == '.late_rodata' for sec, _, _ in items) or S.asm_weights(path)[0]:
            return m[0]
        if any(sec not in ('.late_rodata', '.rodata') for sec, _, _ in items):
            return m[0]
        recipe = BYTE_RANGE.search(raw)
        block = (recipe[0] + '\n' if recipe else '') + '.section .rodata\n' + '\n'.join(l for _, _, ls in items for l in ls
            if not l.startswith('.late_rodata_alignment')) + '\n.section .text\n'
        out = Path(path).with_name('_ro_regular_' + hashlib.sha1(block.encode()).hexdigest()[:16] + '.s')
        out.write_text(block)
        return '#pragma GLOBAL_ASM("%s")' % out
    return re.sub(r'^#pragma GLOBAL_ASM\("([^"]+)"\)', stage, text, flags=re.M)

def annotate(S, seg, cfile, text):
    text = RECIPE.sub('', text)
    items = None
    def one(m):
        nonlocal items
        path = m.group(1)
        if not custom(path): return m.group()
        if items is None: items = catalog(S, seg, cfile)
        with open(path) as fh: block = fh.read()
        raw = BYTE_RANGE.search(block)
        ro = []
        for section, _, lines in ([] if raw else S._ro_items(block)):
            label = re.search(r'dlabel (\w+)', '\n'.join(lines)).group(1)
            ro.append([section, items[label][0], label])
        recipe = dict(functions=re.findall((r'^glabel (' + FUNC + r')'), block, re.M), rodata=ro)
        if raw:
            address, offset, size = (int(x, 16) for x in raw.groups())
            # Merging two donors can append more readonly words than the first
            # range header describes. Record the complete actual block, or a
            # fresh gen_blocks silently truncates the added twin's constants.
            readonly, section = [], '.text'
            for line in block.splitlines():
                if line.startswith('.section'): section = line.split()[1]
                if section in ('.rodata', '.late_rodata'): readonly.append(line)
            spans = [(int(a, 16), len(bits) // 2) for a, bits in re.findall(
                r'/\* [0-9A-F]+ ([0-9A-F]{8}) ([0-9A-F]+) \*/\s*\.(?:word|float|double)\b', '\n'.join(readonly))]
            lo = min([address] + [a for a, _ in spans])
            hi = max([address + size] + [a + n for a, n in spans])
            recipe['rodata_bytes'] = [lo, offset + lo - address, hi - lo]
            if '.section .late_rodata' not in block:
                recipe['rodata_section'] = '.rodata'
        return '/* hh-block %s %s */\n%s' % (path, json.dumps(recipe, separators=(',', ':')), m.group())
    return re.sub(r'^#pragma GLOBAL_ASM\("([^"]+)"\)', one, text, flags=re.M)

def rebuild(S, seg, cfile, path, recipe):
    out = []
    if 'rodata_bytes' in recipe:
        address, offset, size = recipe['rodata_bytes']
        # Original readonly bytes, never instruction bytes. The recipe survives
        # fresh splat and records both image and VRAM coordinates explicitly.
        base = S.FILE_RODATA[(seg, cfile)]
        start, _ = S.file_span(seg, cfile)
        assert offset == start + address - int(cfile, 16)
        assert base <= address and address + size <= base + S.file_rodata_size(seg, cfile)
        assert size % 4 == 0
        section = recipe.get('rodata_section', '.late_rodata')
        assert section in ('.rodata', '.late_rodata')
        out += ['# hh-rodata-range %X %X %X' % (address, offset, size), '.section ' + section]
        if section == '.late_rodata':
            out.append('.late_rodata_alignment %d' % (4 if address % 8 else 8))
        labels = {int(n.rsplit('_', 1)[-1], 16): n for n in catalog(S, seg, cfile)
                  if re.match(r'^(D|jtbl)_[0-9A-F]{8}$', n)}
        for i in range(0, size, 4):
            addr = address + i
            if i == 0 or addr in labels:
                label = labels.get(addr, 'D_%08X' % addr)
                out += ['nonmatching ' + label, 'dlabel ' + label]
            bits = S.IMG[offset + i:offset + i + 4].hex().upper()
            out += ['/* %X %08X %s */ .word 0x%s' % (offset + i, addr, bits, bits)]
    for section, source, label in recipe['rodata']:
        try:
            lines = next(ls for _, _, ls in S._ro_items(S._rd(source)) if re.search(r'\bdlabel %s\b' % label, '\n'.join(ls)))
        except (FileNotFoundError, StopIteration):
            # A fresh splat may migrate a formerly standalone readonly object
            # into its sole function user. Recipes identify original labels;
            # resolve that label in this exact text unit, never another overlay.
            current = catalog(S, seg, cfile)
            if label not in current:
                raise ValueError('cannot find readonly recipe label %s in %s/%s' % (label, seg, cfile))
            _, lines = current[label]
        out += ['.section ' + section] + [l for l in lines if section == '.late_rodata' or
                                         not l.startswith('.late_rodata_alignment')]
    out += ['.section .text']
    for n in recipe['functions']:
        section = '.text'
        for l in S._rd('asm/nonmatchings/%s/%s/%s.s' % (seg, cfile, n)).splitlines():
            if l.startswith('.section'): section = l.split()[1]; continue
            if section == '.text': out.append(l)
    text = '\n'.join(out) + '\n'
    old = None
    if os.path.exists(path):
        with open(path) as fh: old = fh.read()
    if old != text:
        os.makedirs(os.path.dirname(path) or '.', exist_ok=True)
        with open(path, 'w') as fh: fh.write(text)
