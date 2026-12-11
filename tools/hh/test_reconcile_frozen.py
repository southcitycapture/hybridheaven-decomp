"""Renderer regressions; run with `. ./env.sh; python -m unittest discover -s tools/hh -p test_reconcile_frozen.py`."""
import io, json, os, sys, tempfile, unittest
from unittest.mock import patch

import reconcile_frozen as R
S = R.S


class ContextTests(unittest.TestCase):
    def test_readonly_gap_finds_shared_unmigrated_scalars(self):
        import rodata_owned
        scalar = ['dlabel D_80000010', '/* 10 80000010 3F99999A */ .float 1.2']
        text = ('extern f32 D_80000010;\n'
                'void func_80000000(void) {\n use(D_80000010);\n}\n')
        with patch.object(S, 'entries', return_value=[('func_80000000', 'unused.s', 0, 4, 0x80000000)]), \
             patch.object(S, '_rd', return_value='.section .text\n'), \
             patch('kept_blocks.catalog', return_value={'D_80000010': ('shared.s', scalar)}):
            changed, functions = rodata_owned.fill_named_gap(S, 'test', '80000000', text,
                                                           0x80000010, 0x80000014)
            self.assertEqual(functions, ['func_80000000'])
            self.assertIn('use((1.2000000476837158f))', changed)
            self.assertIn('extern f32 D_80000010;', changed)
            self.assertIsNone(rodata_owned.fill_named_gap(S, 'test', '80000000', text,
                                                        0x80000014, 0x80000018))
            with patch.object(S, 'link_blocked', return_value={('test', 'func_80000000')}):
                self.assertIsNone(rodata_owned.fill_named_gap(S, 'test', '80000000', text,
                                                            0x80000010, 0x80000014))

    def test_readonly_planner_uses_layout_address_for_named_entry_point(self):
        import rodata_owned
        with patch.object(S, 'defined_functions', return_value={'main'}), \
             patch.object(S, 'compile_file', return_value=('unused.o', '')), \
             patch.object(S, 'entries', return_value=[('main', 'unused.s', 0, 4, 0x80000000)]), \
             patch.object(S, '_rd', return_value=''), \
             patch.object(S, '_ro_items', return_value=[]), \
             patch('addrfix.mine_refs_many', return_value={}), \
             patch('addrfix.target_refs', return_value={}) as target:
            self.assertIsNone(rodata_owned.repartition(S, 'test', '80000000', ''))
        target.assert_called_once_with('unused.s', 0x80000000)

    def test_wrapped_definition_keeps_the_complete_forward_prototype(self):
        sc = R.Scan('void func_80000004(float *a,\n float *b) {\n *a = *b;\n}\n')
        self.assertEqual(sc.file_defs['func_80000004'], 'void func_80000004(float *a, float *b);')

    def test_preprocessed_primitives_do_not_redeclare_common_types(self):
        text = ('typedef signed char s8; typedef unsigned char u8;\n'
                'typedef float f32; typedef unsigned int Custom;\n'
                'void func_80000000(void) { Custom x; }\n')
        normalized = R.normalize(text)
        self.assertNotIn('char s8', normalized)
        self.assertNotIn('char u8', normalized)
        self.assertNotIn('float f32', normalized)
        self.assertIn('typedef unsigned int Custom;', normalized)

    def test_inline_aggregate_member_does_not_import_unrelated_global(self):
        context = 'extern struct { unsigned char pad[12]; void *p; } D_80000004;\n'
        snippet = '#include "context.h"\nvoid func_80000000(void) { void *p; }\n'
        self.assertEqual(R.context_dependencies('test', 'file', 'func_80000000', snippet,
                                               R.Scan(''), 0, context), snippet)

    def test_orphan_tail_can_promote_before_borrowing_tiny_neighbour(self):
        data = ('.section .late_rodata\nnonmatching D_80000010\ndlabel D_80000010\n'
                '/* 10 80000010 3F800000 */ .word 0x3F800000\n'
                '/* 14 80000014 40000000 */ .word 0x40000000\n.section .text\n')
        with tempfile.TemporaryDirectory(dir='build') as td:
            tail = os.path.join(td, '_ro_tail.s')
            neighbour = os.path.join(td, 'func_80000004.s')
            with open(tail, 'w') as fh: fh.write(data)
            with open(neighbour, 'w') as fh:
                fh.write('.section .text\nglabel func_80000004\n jr $ra\n nop\n')
            candidate = ('void func_80000000(void) {}\n'
                         '#pragma GLOBAL_ASM("%s")\n#pragma GLOBAL_ASM("%s")\n' % (tail, neighbour))
            with patch.object(R, 'locate', return_value=(0, [], [])), \
                 patch.object(S, '_rd', side_effect=lambda p: data if p == tail else '.section .text\nglabel func_80000004\n jr $ra\n nop\n'), \
                 patch.object(R, 'context_dependencies', side_effect=lambda s,c,n,t,*a:t), \
                 patch.object(R, '_insert_variants', return_value=[('isolate', candidate)]), \
                 patch.object(R, 'merge_kept_lates', side_effect=lambda s,c,t,b:t), \
                 patch.object(R, '_annotate', side_effect=lambda s,c,t:t), \
                 patch('rodata_owned.repartition', return_value=None):
                variants = dict(R.insert_variants('test', 'file', '', 'func_80000000',
                                                 'void func_80000000(void) {}', _file_alias=True))
            promoted = variants['isolate-orphan-lates']
            self.assertIn('static const u32 D_80000010__rodata[]', promoted)
            self.assertNotIn('#pragma GLOBAL_ASM("%s")' % tail, promoted)
            self.assertIn('#pragma GLOBAL_ASM("%s")' % neighbour, promoted)

    def test_merged_raw_range_recipe_survives_fresh_block_generation(self):
        import kept_blocks
        data = ('# hh-rodata-range 80000010 10 4\n.section .late_rodata\n'
                'nonmatching D_80000010\ndlabel D_80000010\n'
                '/* 10 80000010 3F800000 */ .word 0x3F800000\n'
                'nonmatching D_80000014\ndlabel D_80000014\n'
                '/* 14 80000014 40000000 */ .word 0x40000000\n'
                '.section .text\nglabel func_80000000\n/* 0 80000000 00000000 */ .word 0x00000000\n')
        with tempfile.TemporaryDirectory(dir='build') as td:
            path = os.path.join(td, '_mrg_keep_fixture.s')
            with open(path, 'w') as fh: fh.write(data)
            with patch.object(kept_blocks, 'catalog', return_value={}):
                annotated = kept_blocks.annotate(S, 'test', '80000000', '#pragma GLOBAL_ASM("%s")\n' % path)
                recipe = json.loads(kept_blocks.RECIPE.search(annotated)[2])
                self.assertEqual(recipe['rodata_bytes'], [0x80000010, 0x10, 8])
                with patch.object(S, 'FILE_RODATA', {('test', '80000000'): 0x80000010}), \
                     patch.object(S, 'file_span', return_value=(0, 0x10)), \
                     patch.object(S, 'file_rodata_size', return_value=8), \
                     patch.object(S, 'IMG', b'\0' * 16 + bytes.fromhex('3F80000040000000')), \
                     patch.object(S, '_rd', return_value='.section .text\nglabel func_80000000\n nop\n'):
                    kept_blocks.rebuild(S, 'test', '80000000', path, recipe)
            with open(path) as fh: regenerated = fh.read()
        self.assertIn('# hh-rodata-range 80000010 10 8', regenerated)
        self.assertIn('.word 0x40000000', regenerated)

    def test_literal_and_file_alias_paths_try_previous_budget_and_layout(self):
        with patch.object(R, 'locate', return_value=(0, [], [])), \
             patch.object(R, 'context_dependencies', side_effect=lambda s,c,n,t,*a:t), \
             patch.object(S, '_rd', return_value='.section .text\n'), \
             patch.object(R, '_insert_variants', return_value=[('isolate', 'candidate')]), \
             patch.object(R, 'merge_kept_lates', side_effect=lambda s,c,t,b: 'before' if b else 'after'), \
             patch.object(R, '_annotate', side_effect=lambda s,c,t:t), \
             patch.object(R, 'orphan_lates', side_effect=lambda t:'promoted-' + t), \
             patch('rodata_owned.repartition', side_effect=lambda S,s,c,t:'planned-' + t):
            variants = dict(R.insert_variants('test', 'file', '', 'func_80000000',
                                             'void func_80000000(void) {}', _file_alias=True))
        self.assertIn('isolate-before', variants)
        self.assertEqual(variants['owned-layout-isolate-before'], 'planned-promoted-before')

    def test_worker_private_alias_is_regenerated_not_nested(self):
        snippet = ('#define func_80000004 func_80000004__func_80000000\n'
                   'extern float func_80000004(float);\n'
                   'void func_80000000(void) { func_80000004(1.0f); }\n'
                   '#undef func_80000004\n')
        normalized = R.normalize(snippet)
        self.assertNotIn('#define', normalized)
        self.assertNotIn('#undef', normalized)
        self.assertIn('extern float func_80000004(float);', normalized)
        self.assertEqual(R.normalize(normalized), normalized)

    def test_raw_readonly_twin_can_compile_without_instruction_budget(self):
        data = ('.section .late_rodata\nnonmatching D_80000010\ndlabel D_80000010\n'
                '/* 10 80000010 3FC99999 */ .word 0x3FC99999\n'
                '/* 14 80000014 9999999A */ .word 0x9999999A\n.section .text\n')
        with tempfile.TemporaryDirectory(dir='build') as td:
            path = os.path.join(td, '_ro_named_test.s')
            with open(path, 'w') as fh: fh.write(data)
            promoted = R.orphan_lates('#pragma GLOBAL_ASM("%s")\n' % path)
        self.assertNotIn('GLOBAL_ASM', promoted)
        self.assertIn('static const u32 D_80000010__rodata[] = {0x3FC99999, 0x9999999A};', promoted)

    def test_split_text_only_donor_does_not_resurrect_original_rodata(self):
        original = ('.section .late_rodata\nnonmatching D_80000010\ndlabel D_80000010\n'
                    '/* 10 80000010 3F800000 */ .float 1.0\n.section .text\n'
                    'glabel func_80000000\n/* 0 80000000 00000000 */ nop\n')
        with tempfile.TemporaryDirectory(dir='build') as td:
            block = os.path.join(td, '_mrg_test.s')
            with open(block, 'w') as fh: fh.write('.section .text\nglabel func_80000000\n')
            # Production paths remain under asm/nonmatchings; mock only the
            # writer so this fixture never creates a real segment directory.
            def rebuilt(S, seg, cf, path, recipe):
                self.assertEqual(recipe, {'functions': ['func_80000000'], 'rodata': []})
            with patch.object(R, 'open', side_effect=lambda p, *a: io.StringIO(
                    '.section .text\nglabel func_80000000\n'), create=True), \
                 patch.object(R.kept_blocks, 'rebuild', side_effect=rebuilt), \
                 patch.object(S, '_rd', return_value=original):
                paths = R.merged_paths('asm/nonmatchings/test/file/_mrg_test.s')
        self.assertEqual(paths, ['asm/nonmatchings/test/file/_mrg_keep_text_func_80000000.s'])

    def test_b_address_alias_prototype_is_private_like_func_and_data_aliases(self):
        sc = R.Scan('extern void B_80000004(int, float, float);\n')
        snippet = 'extern int B_80000004(void *, float, int);\nvoid func_80000000(void) { B_80000004(0, 1.0f, 0x3F800000); }\n'
        with patch.object(S, 'late_literals', side_effect=lambda p,t:t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]):
            body, private = R.body_for('test', 'file', 'func_80000000', snippet, sc, 1, 'isolate')
        self.assertIn('B_80000004', private)
        self.assertIn('#define B_80000004 B_80000004__func_80000000', body)
        self.assertEqual(body[-1], '#undef B_80000004')

    def test_last_donor_keeps_string_position_and_promotes_scalar_late(self):
        regular = '.section .rodata\nnonmatching D_80000010\ndlabel D_80000010\n/* 10 80000010 */ .asciz "message"\nenddlabel D_80000010\n'
        late = '.section .late_rodata\nnonmatching D_80000018\ndlabel D_80000018\n/* 18 80000018 3F800000 */ .float 1.0\nenddlabel D_80000018\n'
        with tempfile.TemporaryDirectory(dir='build') as td:
            path = os.path.join(td, '_ro_named_test.s')
            with open(path, 'w') as fh: fh.write(regular + late)
            source = '#pragma GLOBAL_ASM("%s")\nvoid func_80000000(void) {}\n' % path
            promoted = R.orphan_lates(source)
            self.assertNotIn(path, promoted)
            self.assertIn('static const f32 D_80000018__rodata[] = {1.0f};', promoted)
            retained = R.PRAGMA.match(promoted.splitlines()[0])[1]
            with open(retained) as fh: data = fh.read()
            self.assertIn('message', data)
            self.assertNotIn('late_rodata', data)
            self.assertLess(promoted.index(retained), promoted.index('void func_80000000'))
            self.assertEqual(R.orphan_lates(promoted), promoted)

    def test_orphan_promotion_does_not_consume_jump_tables_or_asm_functions(self):
        table = '.section .late_rodata\nnonmatching jtbl_80000010\ndlabel jtbl_80000010\n/* 10 80000010 80000004 */ .word .L80000004\nenddlabel jtbl_80000010\n'
        with tempfile.TemporaryDirectory(dir='build') as td:
            path = os.path.join(td, '_ro_named_test.s')
            with open(path, 'w') as fh: fh.write(table)
            source = '#pragma GLOBAL_ASM("%s")\n' % path
            self.assertEqual(R.orphan_lates(source), source)
            with patch.object(S, 'asm_weights', return_value=(4, 0)):
                self.assertEqual(R.orphan_lates(source), source)

    def test_archived_snapshot_exposes_used_hidden_callback_alias(self):
        with tempfile.TemporaryDirectory(dir='build') as td:
            os.mkdir(os.path.join(td, '.attempts'))
            with open(os.path.join(td, 'context.h'), 'w') as fh:
                fh.write('extern unsigned char func_80000000[];\nextern int UNUSED;\n')
            path = os.path.join(td, '.attempts', '1.c')
            with open(path, 'w') as fh:
                fh.write('#define func_80000000 D_80000000\n#include "context.h"\n#undef func_80000000\nvoid func_80000000(void) { void *p = D_80000000; }\n')
            with patch.object(S, 'file_of', return_value='file'):
                snippet = R.read_attempt('test', 'func_80000000', path)
            self.assertIn('extern unsigned char D_80000000[];', snippet)
            self.assertNotIn('extern unsigned char func_80000000', snippet)
            self.assertNotIn('UNUSED', snippet)
            self.assertNotIn('context.h', snippet)
            self.assertNotIn('#define', snippet)

    def test_borrowed_late_budget_does_not_move_regular_strings(self):
        regular = '.section .rodata\nnonmatching D_80000010\ndlabel D_80000010\n/* 10 80000010 41000000 */ .word 0x41000000\nenddlabel D_80000010\n'
        late = '.section .late_rodata\nnonmatching D_80000014\ndlabel D_80000014\n/* 14 80000014 3F800000 */ .float 1.0\nenddlabel D_80000014\n'
        named = 'asm/nonmatchings/test/file/_ro_named_test.s'
        donor = 'asm/nonmatchings/test/file/func_80000004.s'
        files = {named: regular + late, donor: 'glabel func_80000004\n nop\n'}
        class Output(io.StringIO):
            def close(self):
                files[self.path] = self.getvalue()
                super().close()
        def opened(path, mode='r'):
            if mode == 'w':
                stream = Output(); stream.path = path; return stream
            return io.StringIO(files[path])
        source = '#pragma GLOBAL_ASM("%s")\nvoid func_80000000(void) {}\n#pragma GLOBAL_ASM("%s")\n' % (named, donor)
        with patch.object(R, 'open', side_effect=opened, create=True), patch.object(S, 'asm_weights', return_value=(8, 0)):
            result = R.merge_kept_lates('test', 'file', source)
        regular_path = next(p for p in files if '/_ro_regular_' in p)
        mixed_path = next(p for p in files if '/_mrg_keep_' in p)
        self.assertLess(result.index(regular_path), result.index('void func_80000000'))
        self.assertNotIn('D_80000010', files[mixed_path])
        self.assertIn('D_80000014', files[mixed_path])

    def test_c_owned_prefix_is_not_reintroduced_by_insertion(self):
        late = '.section .late_rodata\nnonmatching D_80000014\ndlabel D_80000014\n/* 14 80000014 3F800000 */ .float 1.0\nenddlabel D_80000014\n'
        with tempfile.TemporaryDirectory(dir='build') as td:
            block = os.path.join(td, '_ro_named_test.s')
            with open(block, 'w') as fh: fh.write(late)
            sc = R.Scan('static const f32 D_80000014__rodata[] = {1.0f};\n')
            with patch.object(S, 'late_literals', side_effect=lambda p,t:t), \
                 patch.object(S, 'kept_rodata_block', return_value=block), \
                 patch.object(S, 'missing_decls', return_value=[]):
                lines, _ = R.body_for('test', 'file', 'func_80000000', 'void func_80000000(void) {}', sc, 1, 'isolate')
            self.assertFalse(any('#pragma GLOBAL_ASM' in line for line in lines))
            with open(block) as fh: self.assertEqual(fh.read(), late)

    def test_nested_members_are_not_type_dependencies(self):
        text = 'struct Obj {\n union {\n int x;\n } value;\n};\ntypedef struct {\n struct { int x; } member;\n} Alias;\n'
        sc = R.Scan(text)
        self.assertEqual([ns for _, _, ns in sc.types], [{'Obj'}, {'Alias'}])
        imported = self.dependencies('void func_80000000(void) { int value; }', text)
        self.assertNotIn('struct Obj', imported)

    def test_insertion_retains_only_data_outside_explicit_byte_storage(self):
        def item(addr):
            n = 'D_%08X' % addr
            return 'nonmatching %s\ndlabel %s\n/* 0 %08X 3F800000 */ .float 1.0\nenddlabel %s\n' % (n,n,addr,n)
        late = '.section .late_rodata\n' + item(0x80000010) + item(0x80000014)
        with tempfile.TemporaryDirectory(dir='build') as td:
            block = os.path.join(td, '_ro_named_test.s')
            with open(block, 'w') as fh: fh.write(late)
            sc = R.Scan('static const unsigned char rodata_file[] = {0x3F,0x80,0x00,0x00};\n')
            with patch.object(S, 'FILE_RODATA', {('test', 'file'): 0x80000010}), \
                 patch.object(S, 'late_literals', side_effect=lambda p,t:t), \
                 patch.object(S, 'kept_rodata_block', return_value=block), \
                 patch.object(S, 'missing_decls', return_value=[]), \
                 patch.object(R, 'open', wraps=open) as opened:
                # The generated remainder path need not exist in this unit test.
                real_open = open
                def redirected(path, *args, **kwargs):
                    if '/_ro_named_' in path and path != block:
                        path = os.path.join(td, 'remainder.s')
                    return real_open(path, *args, **kwargs)
                opened.side_effect = redirected
                lines, _ = R.body_for('test', 'file', 'func_80000000', 'void func_80000000(void) {}', sc, 1, 'isolate')
            with open(os.path.join(td, 'remainder.s')) as fh: remainder = fh.read()
            self.assertNotIn('D_80000010', remainder)
            self.assertIn('D_80000014', remainder)

    def test_regular_only_kept_block_recipe_does_not_reintroduce_late_literals(self):
        regular = '.section .rodata\nnonmatching D_80000010\ndlabel D_80000010\n/* 10 80000010 00000000 */ .word 0\nenddlabel D_80000010\n'
        late = '.section .late_rodata\nnonmatching D_80000014\ndlabel D_80000014\n/* 14 80000014 3F800000 */ .float 1.0\nenddlabel D_80000014\n'
        with tempfile.TemporaryDirectory() as td:
            source = os.path.join(td, 'original.s')
            block = os.path.join(td, '_ro_func_80000000.s')
            with open(source, 'w') as fh: fh.write(regular + late)
            with open(block, 'w') as fh: fh.write(regular)
            with patch.object(S, 'entries', return_value=[('func_80000000', source, 0, 8, 0x80000000)]), \
                 patch.object(S, 'rodata_blocks', return_value=[]), \
                 patch.object(S, '_rd', side_effect=lambda p: regular + late):
                annotated = R.kept_blocks.annotate(S, 'test', 'file', '#pragma GLOBAL_ASM("%s")\n' % block)
                self.assertEqual(R.kept_blocks.annotate(S, 'test', 'file', annotated), annotated)
                recipe = json.loads(R.kept_blocks.RECIPE.findall(annotated)[0][1])
                with open(block, 'w') as fh: fh.write(regular + late)
                R.kept_blocks.rebuild(S, 'test', 'file', block, recipe)
            with open(block) as fh: rebuilt = fh.read()
            self.assertIn('D_80000010', rebuilt)
            self.assertNotIn('D_80000014', rebuilt)

    def test_recipe_survives_standalone_data_migrating_into_function(self):
        lines = ['nonmatching D_80000014', 'dlabel D_80000014',
                 '/* 14 80000014 3F800000 */ .float 1.0', 'enddlabel D_80000014']
        recipe = {'functions': [], 'rodata': [['.late_rodata', 'old-standalone.s', 'D_80000014']]}
        with tempfile.TemporaryDirectory(dir='build') as td:
            path = os.path.join(td, '_ro_rebuilt.s')
            with patch.object(S, '_rd', side_effect=FileNotFoundError), \
                 patch.object(R.kept_blocks, 'catalog', return_value={'D_80000014': ('current-function.s', lines)}) as catalog:
                R.kept_blocks.rebuild(S, 'test', 'original_file', path, recipe)
            catalog.assert_called_once_with(S, 'test', 'original_file')
            with open(path) as fh: rebuilt = fh.read()
            self.assertIn('.section .late_rodata', rebuilt)
            self.assertIn('.float 1.0', rebuilt)

    def test_snapshot_hiding_macros_are_removed_before_import(self):
        text = R.normalize('#define func_80000000 D_80000000\n#define D_80000004 JOIN(old_, __LINE__)\n#include "context.h"\n#undef func_80000000\n#undef D_80000004\nvoid func_80000000(void) {}\n')
        self.assertNotIn("#define", text)
        self.assertNotIn("#undef", text)

    def test_identical_prototype_can_need_alias_after_private_type_expansion(self):
        lines = ['extern void func_80000000(struct Obj *arg0);', '#pragma GLOBAL_ASM("a.s")']
        snippet = 'void func_80000000(struct Obj *arg0) {}'
        self.assertIn("alias-later", dict(R.own_decl_fixes(lines, 'func_80000000', snippet, 1)))

    def test_anonymous_typedef_is_available_and_isolated(self):
        text = "typedef struct {\n int x;\n} Obj;\n"
        sc = R.Scan(text)
        self.assertIn("Obj", sc.declared_at[-1])
        self.assertIn("Obj", sc.decl_text)
        snippet = text + "extern Obj D_80000004;\nvoid func_80000000(void) { D_80000004.x = 1; }\n"
        with patch.object(S, 'late_literals', side_effect=lambda p, t: t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]):
            body, private = R.body_for('test', 'file', 'func_80000000', snippet, sc, len(sc.lines), 'isolate')
        self.assertIn("Obj", private)
        self.assertEqual("\n".join(body).count("typedef struct"), 1)

    def dependencies(self, snippet, context):
        with patch.object(S, "registry", return_value={}):
            return R.context_dependencies("test", "file", "func_80000000", snippet, R.Scan(""), 0, context)

    def test_snapshot_types_are_transitive_and_private_standins_are_ignored(self):
        context = """typedef struct Vec { int x; } Vec;
typedef struct Obj { Vec v; } Obj;
extern Obj D_80000004;
#define Obj Obj__neighbour
typedef struct Obj { int dummy; } Obj;
#undef Obj
extern int D_80000008;
"""
        text = self.dependencies('#include "context.h"\nvoid func_80000000(void) { D_80000004.v.x = 1; }', context)
        self.assertLess(text.index("struct Vec"), text.index("struct Obj"))
        self.assertLess(text.index("struct Obj"), text.index("extern Obj"))
        self.assertNotIn("dummy", text)
        self.assertNotIn("D_80000008", text)

    def test_prerequisite_before_include_stays_before_imported_prototype(self):
        text = self.dependencies('typedef int Own;\n#include "context.h"\nvoid func_80000000(void) { func_80000004((Own)1); }',
                                 'extern void func_80000004(Own);')
        self.assertLess(text.index("typedef int Own"), text.index("extern void"))

    def test_leaked_macro_uses_last_live_definition(self):
        text = self.dependencies('#include "context.h"\nvoid func_80000000(void) { int x = OBJ; }',
                                 '#define OBJ(i) (i)\n#define OBJ 42\n#define UNUSED 1\n#undef UNUSED\n')
        self.assertIn("#define OBJ 42", text)
        self.assertNotIn("OBJ(i)", text)
        self.assertNotIn("UNUSED", text)

    # 12-04 (opus-weekend): honest swaps of trick recipes into frozen files
    def test_function_pointer_declarators_name_the_object_not_its_return_type(self):
        self.assertEqual(S.decl_name('extern s32 (*gDoorApproachProcs[])(T *, s32);', 0), 'gDoorApproachProcs')
        self.assertEqual(S.decl_name('extern void (*D_80000000)(void);', 0), 'D_80000000')
        self.assertEqual(S.decl_name('extern void (*func_80000000(s32))(void);', 0), 'func_80000000')
        self.assertEqual(S.decl_name('extern s32 func_80000000(s32 (*)(void));', 0), 'func_80000000')
        self.assertIsNone(S.decl_name('typedef s32 (*Fn)(s32, s32);', 0))

    def test_function_pointer_and_array_typedefs_are_types(self):
        name = lambda l: (lambda m: m and (m.group(1) or m.group(2)))(S.TYPEDEF.search(l))
        self.assertEqual(name('typedef s32 (*func_801C0464_Fn)(s32, s32);'), 'func_801C0464_Fn')
        self.assertEqual(name('typedef s32 (*G[3])(void);'), 'G')
        self.assertEqual(name('typedef f32 Mtx3[3][3];'), 'Mtx3')
        self.assertEqual(name('typedef struct X X;'), 'X')
        self.assertEqual(name('} Y;'), 'Y')
        self.assertIn('Fn', R.Scan('typedef s32 (*Fn)(s32);\n').decl_text)

    def test_function_pointer_extern_does_not_privatize_its_return_type(self):
        sc = R.Scan('typedef struct T { int a; } T;\n')
        snippet = ('typedef struct T { int a; } T;\nextern s32 (*D_80000008[])(T *, s32);\n'
                   's32 func_80000000(void) { return D_80000008[0](0, 1); }\n')
        with patch.object(S, 'late_literals', side_effect=lambda p, t: t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]):
            body, private = R.body_for('test', 'file', 'func_80000000', snippet, sc, len(sc.lines), 'isolate')
        self.assertIn('T', private)
        self.assertNotIn('s32', private)

    def test_leaked_private_alias_names_are_restored_unless_declared(self):
        text = ('extern T *D_80000004__func_80000008;\n'
                'void func_80000000(void) { f(*(S__func_80000010 *)&D_8000000C, D_80000004__func_80000008); }\n')
        out = R.without_leaked_aliases(text)
        self.assertIn('(S *)&D_8000000C', out)
        self.assertIn('D_80000004__func_80000008)', out)

    def test_neighbour_snippet_macros_are_not_context(self):
        neighbour = '#define arg0 ((T *)a0)\nvoid func_80000004(s32 a0) { use(arg0); }\n'
        with patch.object(S, 'registry', return_value={('test', 'func_80000004'): neighbour}), \
             patch.object(S, 'entries', return_value=[('func_80000004', 'x.s', 0, 4, 0x80000004)]):
            text = R.context_dependencies('test', 'file', 'func_80000000',
                                          'void func_80000000(s32 arg0) { use(arg0); }\n', R.Scan('#define g 1\n'), 1)
        self.assertNotIn('#define', text)

    def test_tag_used_as_typedef_name_brings_a_forward_typedef(self):
        text = self.dependencies('#include "context.h"\nstruct Obj { int x; };\nvoid func_80000000(Obj *a) { a->x = 1; }',
                                 'typedef struct Obj { int y; } Obj;\n')
        self.assertIn('typedef struct Obj Obj;', text)
        self.assertNotIn('int y', text)

    def test_attempt_without_context_include_imports_nothing(self):
        with tempfile.TemporaryDirectory() as td:
            open(os.path.join(td, 'context.h'), 'w').write('#define arg0 ((T *)a0)\n')
            a = os.path.join(td, 'attempt.c')
            open(a, 'w').write('void func_80000000(s32 arg0) { use(arg0); }\n')
            with patch.object(S, 'file_of', return_value='file'):
                self.assertNotIn('#define', R.read_attempt('test', 'func_80000000', a))

    def test_body_swap_replaces_only_the_definition(self):
        lines = ['#include "common.h"', 'typedef struct T { int a; } T;', 'extern T D_80000004;',
                 'void func_80000000(void) {', '    T *p; p = &D_80000004; if (p) {} p->a = 1;', '}', 'void func_80000008(void) {}']
        snippet = ('#include "common.h"\ntypedef struct T { int a; } T;\nextern T D_80000004;\nextern s32 D_8000000C;\n'
                   'void func_80000000(void) {\n    D_80000004.a = D_8000000C;\n}\n')
        out = R.body_swap(lines, 'func_80000000', snippet)
        self.assertIn('extern s32 D_8000000C;\nvoid func_80000000(void) {\n    D_80000004.a = D_8000000C;\n}', out)
        self.assertNotIn('if (p)', out)
        self.assertIn('void func_80000008(void) {}', out)
        # a type of the same name with other members is another type: no swap
        self.assertIsNone(R.body_swap(lines, 'func_80000000', snippet.replace('int a;', 'short a;')))

    def test_one_line_definition_is_located(self):
        # 12-06, file057 battleGetStrikeEntry: a frozen K&R definition with its whole body on one line was invisible to
        # _definition_span, so no candidate could replace it and integration fell back to a registry re-render
        lines = ['extern s32 func_80000004(s32);', 'void *func_80000000(arg0) void *arg0; { if (arg0) {} return arg0; }',
                 'void func_80000008(void) {}', 'void func_8000000C(void) { func_80000004(1); }']
        self.assertEqual(R._definition_span(lines, 'func_80000000'), (1, 1))
        self.assertEqual(R._definition_span(lines, 'func_8000000C'), (3, 3))
        self.assertIsNone(R._definition_span(lines, 'func_80000004'))       # a declaration, not a definition
        out = R.body_swap(lines, 'func_80000000', 'void *func_80000000(void *arg0) {\n    return arg0;\n}\n')
        self.assertIn('void *func_80000000(void *arg0) {\n    return arg0;\n}\nvoid func_80000008(void) {}', out)
        self.assertNotIn('if (arg0)', out)

    def test_multiline_extern_is_not_a_definition(self):
        text = R.normalize('extern void func_80000004(int a,\n float b);\nvoid func_80000000(void) {\n}\n')
        self.assertEqual([m.group(1) for l in text.splitlines() for m in [S.DEFN.match(l)] if m], ["func_80000000"])
        self.assertIn("extern void func_80000004(int a, float b);", text)

    def test_small_double_can_be_emitted_at_its_original_late_position(self):
        asm = '.section .late_rodata\ndlabel D_8025BE08\n    /* 66E5B8 8025BE08 3F0A36E2EB1C432D */ .double 0.00005\n.section .text\n'
        with patch.object(S, '_rd', return_value=asm):
            text = S._late_literals('test.s', 'extern f64 D_8025BE08;\nf64 func_80000000(void) { return D_8025BE08; }\n')
        self.assertNotIn('D_8025BE08', text)
        self.assertIn('return 5e-05;', text)

    def test_data_using_a_private_typedef_gets_its_own_alias(self):
        sc = R.Scan('typedef struct Vec { int x; } Vec;\nextern Vec D_80000004;\n')
        snippet = 'typedef struct Vec { int x; } Vec;\nextern Vec D_80000004;\nvoid func_80000000(void) { D_80000004.x = 1; }\n'
        with patch.object(S, 'late_literals', side_effect=lambda p, t: t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]):
            _, private = R.body_for('test', 'file', 'func_80000000', snippet, sc, len(sc.lines), 'isolate')
        self.assertIn('Vec', private)
        self.assertIn('D_80000004', private)

    def _isolate_body(self, declared, snippet, alias='isolate'):
        sc = R.Scan(declared)
        with patch.object(S, 'late_literals', side_effect=lambda p, t: t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]):
            return R.body_for('test', 'file', 'func_80000000', snippet, sc, len(sc.lines), alias)

    def test_same_type_data_definition_stays_public_under_isolate(self):
        # file025 func_801C1D60 defines the u64 its unit owns (data_splits.json); later neighbours that store both
        # halves with one lui must see that definition, so a private alias would cost them their match
        snippet = 'u64 D_80000010 = 0;\nvoid func_80000000(void) { D_80000010 = 0; }\n'
        body, private = self._isolate_body('extern u64 D_80000010;\n', snippet)
        self.assertNotIn('D_80000010', private)
        self.assertIn('u64 D_80000010 = 0;', body)
        _, private = self._isolate_body('extern u64 D_80000010;\n', snippet, 'isolate-own')
        self.assertIn('D_80000010', private)

    def test_other_type_data_definition_stays_private_under_isolate(self):
        _, private = self._isolate_body('extern s32 D_80000010;\n',
                                        'u64 D_80000010 = 0;\nvoid func_80000000(void) { D_80000010 = 0; }\n')
        self.assertIn('D_80000010', private)

    def test_unit_storage_type_and_object_are_the_snippets_own(self):
        # file009 func_801C1B38: the unit's storage defines the struct and D_801E0B00; the snippet carries the same
        # typedef and an extern (from its context.h). Both name the unit's object: no private alias (as1 shares one
        # %hi between its stores only for a symbol defined in the same object)
        storage = (R.STORAGE_BEGIN + '\ntypedef struct T {\n    s32 unk0;\n    f32 unk8;\n} T;\n'
                   'T D_80000010 = { 1, 2.0f };\n' + R.STORAGE_END + '\n')
        snippet = ('typedef struct T {\n    s32 unk0;\n    f32 unk8;\n} T;\nextern T D_80000010;\n'
                   'void func_80000000(void) { T *p = &D_80000010; p->unk0 = 0; }\n')
        for alias in ('isolate', True):
            body, private = self._isolate_body(storage, snippet, alias)
            self.assertNotIn('D_80000010', private)
            self.assertNotIn('T', private)
            self.assertNotIn('typedef struct T {', body)
        # a type that differs from the file's is still a private copy, and so is the object declared with it
        other = snippet.replace('f32 unk8;', 's32 unk8;')
        body, private = self._isolate_body(storage, other)
        self.assertIn('T', private)
        self.assertIn('D_80000010', private)
        # an extern of another type than the definition stays private
        _, private = self._isolate_body(storage, 'extern s32 D_80000010;\nvoid func_80000000(void) { D_80000010 = 0; }\n')
        self.assertIn('D_80000010', private)
        # the same definitions outside the storage block (a neighbour's) keep today's private copies
        bare = storage.replace(R.STORAGE_BEGIN + '\n', '').replace(R.STORAGE_END + '\n', '')
        _, private = self._isolate_body(bare, snippet)
        self.assertIn('T', private)
        self.assertIn('D_80000010', private)

    def test_unit_bss_storage_object_is_the_snippets_own(self):
        # file025 func_801D7798: the unit's .bss storage defines s32 D_801E17B0 and f32 D_801E17D8[3]; the snippet's
        # externs of exactly those types name the unit's objects (no private alias), as for the .data storage block
        storage = (R.bss_layout.STORAGE_BEGIN + '\ns32 D_80000010;\nf32 D_80000018[3];\n' + R.bss_layout.STORAGE_END + '\n')
        snippet = ('extern s32 D_80000010;\nextern f32 D_80000018[3];\n'
                   'void func_80000000(void) { D_80000010 = 0; D_80000018[0] = 0; }\n')
        for alias in ('isolate', True):
            _, private = self._isolate_body(storage, snippet, alias)
            self.assertNotIn('D_80000010', private)
            self.assertNotIn('D_80000018', private)
        # an extern of another type than the definition stays private
        _, private = self._isolate_body(storage, 'extern u8 D_80000010;\nvoid func_80000000(void) { D_80000010 = 0; }\n')
        self.assertIn('D_80000010', private)
        # the same definitions outside the storage block keep today's private copies under isolate
        bare = storage.replace(R.bss_layout.STORAGE_BEGIN + '\n', '').replace(R.bss_layout.STORAGE_END + '\n', '')
        _, private = self._isolate_body(bare, snippet)
        self.assertIn('D_80000010', private)

    def test_landing_function_own_readonly_leaves_the_kept_twin(self):
        # file025 func_801C9E80: its kept block also carried the late float of a C neighbour; once it lands, the twin
        # must hold only that float (its own jump table comes from its C switch), so the twin can become C data
        block_text = ('.section .late_rodata\nnonmatching jtbl_80000020\ndlabel jtbl_80000020\n'
                      '/* 20 80000020 80000004 */ .word .L80000004\nenddlabel jtbl_80000020\n'
                      '.section .late_rodata\nnonmatching D_80000024\ndlabel D_80000024\n'
                      '/* 24 80000024 3C23D70A */ .float 0.01\nenddlabel D_80000024\n'
                      '.section .text\nglabel func_80000000\n/* 0 80000000 00000000 */ nop\n')
        own = '.section .late_rodata\ndlabel jtbl_80000020\n.section .text\nglabel func_80000000\n'
        written = {}
        class Sink(io.StringIO):
            def __init__(self, path): super().__init__(); self.path = path
            def close(self): written[self.path] = self.getvalue(); super().close()
        def fake_open(path, mode='r', *a):
            return Sink(path) if 'w' in mode else io.StringIO(block_text)
        with patch.object(R, 'open', side_effect=fake_open, create=True), \
             patch.object(R.kept_blocks, 'rebuild'), \
             patch.object(R.os.path, 'exists', return_value=True), \
             patch.object(S, '_rd', return_value=own):
            kept = R.merged_paths('asm/nonmatchings/test/file/_mrg_test.s')
            landed = R.merged_paths('asm/nonmatchings/test/file/_mrg_test.s', 'func_80000000')
        twins = sorted(written.values(), key=len)
        self.assertEqual(len(kept), 2); self.assertEqual(len(landed), 2)
        self.assertNotIn('jtbl_80000020', twins[0])
        self.assertIn('D_80000024', twins[0])
        self.assertIn('jtbl_80000020', twins[1])

    def test_earlier_reference_gets_an_old_style_declaration(self):
        # file057 battleItemUseSelf / file008 obj024Main: a neighbour takes the address before the definition, with a
        # declaration of another type; the definition's head names types the file defines only later
        lines = ['extern u8 func_80000010[];', 'void func_80000000(void) { use(func_80000010); }',
                 '#pragma GLOBAL_ASM("asm/nonmatchings/test/file/func_80000010.s")']
        snippet = 'void func_80000010(Later *arg0, void *arg1) {\n}\n'
        fixes = dict(R.own_decl_fixes(lines, 'func_80000010', snippet, 2))
        self.assertEqual(fixes['kr-decl'][0], 'extern void func_80000010();')
        self.assertEqual(fixes['fix-decl'][0], 'extern void func_80000010(Later *arg0, void *arg1);')

    def test_macro_defined_after_a_type_is_not_its_dependency(self):
        # file057 battleGrappleStep: a neighbour's `#define b31 u30.w.b31` follows the struct whose bit-field is b31
        context = ('typedef struct Entry { unsigned b31 : 1; } Entry;\n'
                   'void func_80000004(void);\n#define b31 u30.w.b31\n')
        text = self.dependencies('#include "context.h"\nvoid func_80000000(Entry *e) { use(e); }', context)
        self.assertIn('typedef struct Entry', text)
        self.assertNotIn('#define b31', text)
        # a snippet that uses the macro itself still gets it, after the type (as in context.h)
        text = self.dependencies('#include "context.h"\nvoid func_80000000(Entry *e) { e->b31 = 1; }', context)
        self.assertLess(text.index('typedef struct Entry'), text.index('#define b31'))

    def test_snippet_data_definition_is_not_imported_from_context(self):
        # file009 func_801C2580 defines D_801E0B10 itself; context.h declares it as another type
        text = self.dependencies('#include "context.h"\nT D_80000010[1] = { { 0 } };\n'
                                 'void func_80000000(void) { D_80000010[0].x = 1; }',
                                 'struct S { int a; };\nextern struct S D_80000010;\n')
        self.assertNotIn('extern struct S D_80000010', text)
        self.assertEqual(R.data_definitions('T D_80000010[1] = { { 0 } };\nu64 D_80000020, D_80000028;\n'
                                            'extern u64 D_80000030;\nvoid f(void) {\n s32 D_80000040;\n}\n'),
                         {'D_80000010', 'D_80000020', 'D_80000028'})

    def test_definition_a_later_neighbour_declares_stays_private_without_that_declaration(self):
        sc = R.Scan('#pragma GLOBAL_ASM("x.s")\nstruct S { int a; };\nextern struct S D_80000010;\n')
        snippet = 'T D_80000010[1] = { { 0 } };\nvoid func_80000000(void) { D_80000010[0].x = 1; }\n'
        with patch.object(S, 'late_literals', side_effect=lambda p, t: t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]):
            body, private = R.body_for('test', 'file', 'func_80000000', snippet, sc, 0, 'isolate')
        self.assertIn('D_80000010', private)
        self.assertNotIn('extern struct S D_80000010;', body)
        self.assertNotIn('struct S { int a; };', body)

    def test_storage_after_a_function_lands_right_after_its_entry(self):
        import bss_layout
        lines = bss_layout.after_lines('func_80000010', 'u8 D_80000048[0x18];')
        asm = ('#include "common.h"\nextern u8 D_80000048[];\nvoid func_80000000(void) { use(D_80000048); }\n'
               '#pragma GLOBAL_ASM("asm/nonmatchings/fx/80000000/func_80000010.s")\nvoid func_80000020(void) {}\n')
        out = R.adopt_after(asm, 'fx', '80000000', 'func_80000010', lines)
        self.assertLess(out.index('func_80000010.s'), out.index('u8 D_80000048[0x18];'))
        self.assertLess(out.index('u8 D_80000048[0x18];'), out.index('void func_80000020'))
        # the earlier declaration of another type keeps its own symbol up to the definition
        self.assertLess(out.index('#define D_80000048 D_80000048__unit'), out.index('extern u8 D_80000048[];'))
        self.assertLess(out.index('#undef D_80000048'), out.index('u8 D_80000048[0x18];'))
        self.assertEqual(R.adopt_after(out, 'fx', '80000000', 'func_80000010', lines), out)
        c = ('#define func_X func_X__merge\n#include "common.h"\nvoid func_80000010(void) {\n    static s32 n;\n}\n'
             'void func_80000020(void) {}\n')
        out = R.adopt_after(c, 'fx', '80000000', 'func_80000010', lines)
        self.assertLess(out.index('static s32 n;'), out.index('u8 D_80000048[0x18];'))
        self.assertLess(out.index('u8 D_80000048[0x18];'), out.index('void func_80000020'))
        self.assertIsNone(bss_layout.after_problem(out, 'func_80000010', 'u8 D_80000048[0x18];'))
        with self.assertRaises(ValueError):
            R.adopt_after(c, 'fx', '80000000', 'func_80000030', lines)

    def test_render_places_storage_after_its_function_c_or_asm(self):
        ents = [('func_80000000', 'a.s', 0, 8, 0x80000000), ('func_80000010', 'b.s', 8, 8, 0x80000008),
                ('func_80000020', 'c.s', 16, 8, 0x80000010)]
        snips = {'func_80000010': 'void func_80000010(void) {\n    static s32 n;\n}\n'}
        with patch.object(S, 'entries', return_value=ents), \
             patch.object(S, 'rodata_blocks', return_value=[]), \
             patch.object(S, 'late_orphans', return_value={}), \
             patch.object(S, 'early_lates', return_value=set()), \
             patch.object(S, 'late_literals', side_effect=lambda p, t: t), \
             patch.object(S, 'kept_rodata_block', return_value=None), \
             patch.object(S, 'missing_decls', return_value=[]), \
             patch.object(S, 'is_stub', return_value=False), \
             patch.object(S, 'asm_weights', return_value=(10, 0)), \
             patch.object(S, 'merged_block', side_effect=lambda seg, cf, paths: '+'.join(paths)), \
             patch.dict(S.BSS_AFTER, {('fx', '80000000'): {'func_80000010': 'u8 D_80000048[8];',
                                                           'func_80000020': 'u8 D_80000050[8];'}}):
            text, _ = S.render('fx', '80000000', snips)
        order = [text.index(x) for x in ('GLOBAL_ASM("a.s")', 'static s32 n;', 'u8 D_80000048[8];',
                                         'GLOBAL_ASM("c.s")', 'u8 D_80000050[8];')]
        self.assertEqual(order, sorted(order))

    def test_unit_storage_goes_after_the_include_even_behind_frozen_aliases(self):
        text = '#define func_X func_X__merge_frozen\n#include "common.h"\nextern s32 D_80000040;\n'
        out = R.adopt_storage(text, 'u8 D_80000040[8];', ['/* b */', 'u8 D_80000040[8];', '/* e */'])
        self.assertTrue(out.startswith('#define func_X func_X__merge_frozen\n#include "common.h"\n/* b */'))
        self.assertIn('#define D_80000040 D_80000040__unit', out)

    def test_hoist_drops_redeclarations_of_names_the_file_already_declares(self):
        body = ['extern f32 D_80000010;', 'extern s32 D_80000020;', 'u64 D_80000030;',
                'void func_80000000(void) {', '    D_80000020 = D_80000010;', '}']
        decls, rest = R.hoist_split(body, {'D_80000010', 'D_80000030'}, set(), 'func_80000000')
        self.assertEqual(decls, ['extern s32 D_80000020;'])
        self.assertNotIn('extern f32 D_80000010;', rest)
        self.assertIn('u64 D_80000030;', rest)          # a definition stays
        self.assertIn('void func_80000000(void) {', rest)

    def test_mixed_block_is_recreated_without_generated_asm(self):
        asm = '.section .late_rodata\nnonmatching D_80000008\ndlabel D_80000008\n/* 000008 80000008 3F800000 */ .float 1.0\nenddlabel D_80000008\n.section .text\nglabel func_80000004\n    nop\n'
        recipe = dict(functions=['func_80000004'], rodata=[['.late_rodata', 'original.s', 'D_80000008']])
        with tempfile.TemporaryDirectory() as td, patch.object(S, '_rd', return_value=asm):
            p = os.path.join(td, 'fresh', '_lr_test.s')
            R.kept_blocks.rebuild(S, 'test', 'file', p, recipe)
            with open(p) as fh: rebuilt = fh.read()
        self.assertEqual(rebuilt.count('dlabel D_80000008\n'), 2)  # dlabel and enddlabel
        self.assertEqual(rebuilt.count('glabel func_80000004'), 1)
        self.assertLess(rebuilt.index('dlabel D_80000008'), rebuilt.index('glabel func_80000004'))
        self.assertTrue(R.kept_blocks.custom(p))

    def test_integration_protects_present_registry_entries_only(self):
        source = 'void func_80000004(void) {\n}\n'
        reg = {('test', 'func_80000004'): source, ('test', 'func_80000008'): 'absent'}
        with patch.object(S, "registry", return_value=reg), \
             patch.object(S, "entries", return_value=[('func_80000004',), ('func_80000008',)]), \
             patch.object(R, "reconcile_file", return_value=(source, {}, {})) as reconcile:
            R.integrate('test', 'file', source, {'func_80000008': 'new'})
        self.assertEqual(set(reconcile.call_args.args[3]), {'func_80000004'})
        self.assertEqual(set(reconcile.call_args.args[4]), {'func_80000008'})


class LinkedSizeTests(unittest.TestCase):
    """Task 27: verify compares what the linked ROM depends on: .text up to IDO's 16-byte padding over original zeros
    (S.text_problem) and both 16-aligned sizes equal to the committed file's object (S.committed_layout)."""
    def check(self, text_data, got_ro, ref, problem=None):
        with patch.object(S, 'text_problem', return_value=problem), patch.object(S, 'committed_layout', return_value=ref):
            return R.linked_size_problem('test', 'file', text_data, got_ro)

    def test_committed_sizes_pass(self):
        self.assertIsNone(self.check(b"\0" * 0x6880, 0x20, (0x6880, 0x20)))

    def test_rodata_owned_by_a_neighbour_is_a_linked_size_change(self):
        # file010/80205720.c + obj169Glow: rodata 0x60 fits the yaml extent, but the committed object has 0x20
        # because 80203830.c emits the strings; the ROM grew by 64 bytes
        self.assertIn("linked size changes", self.check(b"\0" * 0xA70, 0x60, (0xA70, 0x20)))

    def test_text_growing_into_the_next_16_bytes_is_a_linked_size_change(self):
        self.assertIn("linked size changes", self.check(b"\0" * 0x6890, 0x20, (0x6880, 0x20)))

    def test_text_problem_is_reported_first(self):
        self.assertEqual(self.check(b"", 0, (0, 0), problem="file .text is 0x0, original 0x4"), "file .text is 0x0, original 0x4")

    def test_without_a_committed_file_only_the_extent_is_checked(self):
        self.assertIsNone(self.check(b"\0" * 0x10, 0x30, None))


if __name__ == "__main__":
    unittest.main()
