"""try_func.py's standalone check reproduces the real unit's earlier reference to the function's address (as1 schedules
a function whose address the unit took earlier differently), and only then (opus-holdouts, 2026-12-01).
Run with `. ./env.sh; python -m unittest discover -s tools/hh -p test_unit_refs.py`."""
import json, os, shutil, subprocess, tempfile, unittest
from pathlib import Path

import try_func as T
import reconcile_frozen as R

HEAD = '.section .text\n\nnonmatching %s, 0x10\n\nglabel %s\n'

def text_fn(name, vram, body):
    lines = [HEAD % (name, name)]
    for k, ins in enumerate(body):
        lines.append('    /* %X %08X 00000000 */  %s\n' % (0x1000 + vram - 0x80000000 + 4 * k, vram + 4 * k, ins))
    return ''.join(lines) + 'endlabel %s\n' % name


class Tree:
    """A synthetic repository root: asm/nonmatchings/fileT/80000000/ plus an optional data blob and data span."""
    def __init__(self, td, files, data=None, span=None):
        self.root = Path(td)
        unit = self.root / 'asm/nonmatchings/fileT/80000000'
        unit.mkdir(parents=True)
        for n, t in files.items(): (unit / n).write_text(t)
        self.asm = str(unit / 'func_80000040.s')
        if data is not None:
            d = self.root / 'asm/data/data/fileT'; d.mkdir(parents=True)
            (d / 'data_80000100.data.s').write_text(data)
        if span is not None:
            (self.root / 'tools/hh').mkdir(parents=True)
            (self.root / 'tools/hh/data_splits.json').write_text(json.dumps({'fileT/80000000': {'span': span}}))

    def refs(self):
        return T.unit_refs('func_80000040', self.asm, 0x80000040, root=str(self.root))

TARGET = text_fn('func_80000040', 0x80000040, ['jr $ra', 'nop'])


class UnitRefsTests(unittest.TestCase):
    def tree(self, files, **kw):
        td = tempfile.mkdtemp(); self.addCleanup(shutil.rmtree, td)
        return Tree(td, dict(files, **{'func_80000040.s': TARGET}), **kw)

    def test_earlier_function_forming_the_address(self):
        t = self.tree({'func_80000000.s': text_fn('func_80000000', 0x80000000,
                       ['lui $a1, %hi(func_80000040)', 'addiu $a1, $a1, %lo(func_80000040)'])})
        self.assertEqual(t.refs(), {'text'})

    def test_a_call_is_not_a_reference(self):
        t = self.tree({'func_80000000.s': text_fn('func_80000000', 0x80000000, ['jal func_80000040', 'nop'])})
        self.assertEqual(t.refs(), set())

    def test_a_later_function_is_not_earlier(self):
        t = self.tree({'func_80000080.s': text_fn('func_80000080', 0x80000080,
                       ['lui $a1, %hi(func_80000040)', 'addiu $a1, $a1, %lo(func_80000040)'])})
        self.assertEqual(t.refs(), set())

    def test_a_similar_name_is_not_the_function(self):
        t = self.tree({'func_80000000.s': text_fn('func_80000000', 0x80000000, ['lui $a1, %hi(func_80000040_2)'])})
        self.assertEqual(t.refs(), set())

    def test_unit_rodata_table(self):
        ro = '.section .rodata\n\ndlabel jtbl_80000200\n    /* 1200 80000200 80000040 */ .word func_80000040\n'
        t = self.tree({'jtbl_80000200.s': ro})
        self.assertEqual(t.refs(), {'data'})

    def test_owned_data_span_only(self):
        data = ('.section .data\n\ndlabel D_80000100\n    /* 1100 80000100 80000040 */ .word func_80000040\n'
                '    /* 1104 80000104 00000000 */ .word 0x00000000\n')
        self.assertEqual(self.tree({}, data=data, span=['0x80000100', '0x10']).refs(), {'data'})
        self.assertEqual(self.tree({}, data=data, span=['0x80000110', '0x10']).refs(), set())
        self.assertEqual(self.tree({}, data=data).refs(), set())     # the table exists, the unit doesn't own it


ATTEMPT = '''#include "common.h"

typedef int T;

s32 func_80000040(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}
'''

class AddUnitRefsTests(unittest.TestCase):
    def test_nothing_to_add(self):
        self.assertEqual(T.add_unit_refs(ATTEMPT, 'func_80000040', set()), (ATTEMPT, []))

    def test_text_standin_before_the_definition(self):
        out, notes = T.add_unit_refs(ATTEMPT, 'func_80000040', {'text'})
        self.assertEqual(notes, ['text'])
        lines = out.splitlines()
        at = lines.index('s32 func_80000040(s32 arg0, s32 arg1) {')
        self.assertEqual(lines[at - 4:at], ['void *func_80000040_standin_text(void) {', '    s32 func_80000040(s32 arg0, s32 arg1);',
                                            '    return (void *)func_80000040;', '}'])

    def test_old_style_definition_gets_a_plain_declaration(self):
        kr = ATTEMPT.replace('s32 func_80000040(s32 arg0, s32 arg1) {', 's32 func_80000040(arg0, arg1) s32 arg0; s32 arg1; {')
        out, _ = T.add_unit_refs(kr, 'func_80000040', {'text'})
        self.assertIn('    s32 func_80000040();\n', out)

    def test_static_definition_declared_at_file_scope(self):
        out, _ = T.add_unit_refs(ATTEMPT.replace('s32 func_80000040(s32 arg0', 'static s32 func_80000040(s32 arg0'),
                                 'func_80000040', {'text'})
        self.assertIn('\nstatic s32 func_80000040(s32 arg0, s32 arg1);\n/* try_func', out)

    def test_data_standin_at_the_end(self):
        out, notes = T.add_unit_refs(ATTEMPT, 'func_80000040', {'data'})
        self.assertEqual(notes, ['data'])
        self.assertTrue(out.rstrip().endswith('void *func_80000040_standin_data[] = { (void *)func_80000040 };'))

    def test_worker_standin_dropped_when_the_unit_has_none(self):
        worker = ATTEMPT.replace('s32 func_80000040(s32 arg0, s32 arg1) {',
                                 's32 func_80000040(s32, s32);\nvoid *func_80000040_Ref(void) {\n    return func_80000040;\n}\n\n'
                                 's32 func_80000040(s32 arg0, s32 arg1) {')
        out, notes = T.add_unit_refs(worker, 'func_80000040', set())
        self.assertNotIn('_Ref', out); self.assertEqual(notes, [])

    def test_standins_never_survive_into_a_snippet(self):
        out, _ = T.add_unit_refs(ATTEMPT, 'func_80000040', {'text', 'data'})
        dropped = R.drop_standins(out, 'func_80000040')
        self.assertNotIn('standin', dropped)
        self.assertNotIn('try_func stand-in', dropped)
        self.assertIn('return arg0 + arg1;', dropped)

    @unittest.skipUnless(os.path.exists(os.path.join(T.HH, 'tools/ido/7.1/cc')), 'IDO 7.1 required')
    def test_staged_text_compiles(self):
        out, _ = T.add_unit_refs(ATTEMPT, 'func_80000040', {'text', 'data'})
        with tempfile.TemporaryDirectory() as td:
            src = os.path.join(td, 'a.c'); Path(src).write_text(out)
            T.compile_c(src, '7.1', '-O2', os.path.join(td, 'a.o'))
            code, _ = T.func_bytes(os.path.join(td, 'a.o'), 'func_80000040')
            self.assertEqual(len(code), 8)       # addu + jr (delay slot): the stand-ins are separate symbols


if __name__ == '__main__':
    unittest.main()
