"""Registry preservation regressions. Run after sourcing env.sh: .venv/bin/python tools/hh/test_srcbuild.py"""
import hashlib, io, os, subprocess, sys, tempfile, unittest
from pathlib import Path
from unittest.mock import MagicMock, patch
import srcbuild as S


def blob(text):
    data = text.encode()
    return hashlib.sha1(b"blob %d\0" % len(data) + data).hexdigest()


class PreservationTests(unittest.TestCase):
    def test_worker_context_omits_self_data_and_preserves_wrapped_prototype(self):
        rendered = ('extern u8 func_80000000[];\n'
                    'void func_80000004(float *a,\n float *b) {\n *a = *b;\n}\n')
        with patch.object(S, 'file_of', return_value='80000000'), \
             patch.object(S, 'registry', return_value={}), \
             patch.object(S, 'entries', return_value=[]), \
             patch.object(S, 'render', return_value=(rendered, {})):
            context = S.context_for('test', 'func_80000000')
        self.assertNotIn('func_80000000[]', context)
        self.assertIn('void func_80000004(float *a, float *b);', context)
        self.assertNotIn('*a = *b', context)
        with patch.object(S, 'context_for', return_value=context), \
             patch('types_db.context_types', return_value='extern u8 func_80000000[];\n'):
            self.assertNotIn('func_80000000[]', S.typed_context('test', 'func_80000000'))

    def test_declaration_typed_by_a_private_tag_is_private(self):
        # 12-06, file057: a snippet repeating a neighbour's struct (renamed, private) and its prototype (same text, so
        # dropped) passed the renamed struct to the neighbour's prototype; the prototype must be renamed with it
        lines = ['typedef struct T { int a; } T;', 'extern void func_80000000(s32, T);', 'extern T *D_80000010;',
                 'extern s32 D_80000014;', 'void func_80000004(s32 a, T *p) {', '    extern void func_80000020(T);', '}']
        self.assertEqual(S.typed_by_private(lines, {'T'}, 'func_80000004'), {'T', 'func_80000000', 'D_80000010'})
        self.assertEqual(S.typed_by_private(lines, set(), 'func_80000004'), set())

    def test_inline_extern_aggregate_names_the_object_not_a_member(self):
        self.assertEqual(S.decl_name('extern struct { u8 pad[12]; void *p; } D_80000000;', 0),
                         'D_80000000')
        self.assertIsNone(S.decl_name('extern struct { u8 pad[12];', 0))

    def test_context_does_not_declare_callback_itself_as_data(self):
        text = ('extern u8 func_80000000[];\n'
                'extern u8 D_80000000[];\n'
                'extern void func_80000000(void *);\n'
                'extern u8 D_80000004[], func_80000000[];\n'
                'extern s32 func_80000000, D_80000008;\n'
                'extern void (*func_80000000)(s32, s32);\n')
        clean = S.without_self_data(text, 'func_80000000')
        self.assertNotIn('func_80000000[]', clean)
        self.assertIn('extern u8 D_80000000[];', clean)
        self.assertIn('extern void func_80000000(void *);', clean)
        self.assertIn('extern u8 D_80000004[];', clean)
        self.assertIn('extern s32  D_80000008;', clean)
        self.assertNotIn('(*func_80000000)', clean)

    def test_split_bss_bounds_rodata_at_first_block(self):
        config = ('  - name: test\n'
                  '      - { type: bss, vram: 0x80000040 }\n'
                  '      - { type: .bss, vram: 0x80000060, name: test/80000000 }\n'
                  '      - { type: bss, vram: 0x80000080 }\n'
                  '  - name: owned\n'
                  '      - { type: .bss, vram: 0x80000020, name: owned/80000000 }\n')
        def fake_open(path):
            return io.StringIO(config if path == 'hybridheaven.yaml' else '{"files": []}')
        with patch.object(S, 'open', side_effect=fake_open, create=True):
            self.assertEqual(S._seg_bss(), {'test': 0x80000040, 'owned': 0x80000020})

    def test_all_uses_configured_code_units_not_generated_scratch_dirs(self):
        config = ('      - [0x100, c, main/80000000]\n'
                  '      - [0x120, .rodata, main/80000000]\n'
                  '      - [0x200, c, file008/80000020]\n')
        with patch.object(S, 'open', return_value=io.StringIO(config), create=True):
            self.assertEqual(S.code_layout(), {('main', '80000000'), ('file008', '80000020')})

    def test_library_and_missing_units_are_explicit_rejections(self):
        lib = ('main', 'func_80000000')
        missing = ('main', 'func_80000004')
        pool = MagicMock()
        pool.__enter__.return_value.imap_unordered.return_value = []
        with patch.object(S, 'file_of', side_effect=lambda s, n: 'file' if n == lib[1] else None), \
             patch.object(S, 'LIBFILES', {('main', 'file')}), \
             patch.object(S, 'added_times', return_value={}), \
             patch.object(S.subprocess, 'check_output', return_value=''), \
             patch.object(S, 'Pool', return_value=pool):
            kept, rejected = S.run({lib: 'library candidate', missing: 'missing candidate'}, {lib, missing})
        self.assertFalse(kept)
        self.assertIn('verified libultra C', rejected[lib])
        self.assertIn('no unique source unit', rejected[missing])
        self.assertEqual(pool.__enter__.return_value.imap_unordered.call_args.args[1], [])

    def test_already_registered_library_recipes_are_not_evicted(self):
        key = ('main', 'func_80000000')
        pool = MagicMock()
        pool.__enter__.return_value.imap_unordered.return_value = []
        with patch.object(S, 'file_of', return_value='file'), \
             patch.object(S, 'LIBFILES', {('main', 'file')}), \
             patch.object(S, 'added_times', return_value={}), \
             patch.object(S.subprocess, 'check_output', return_value=''), \
             patch.object(S, 'Pool', return_value=pool):
            _, rejected = S.run({key: 'library recipe'}, set())
        self.assertFalse(rejected)

    def test_source_presence_is_not_registry_membership(self):
        with patch.object(S, 'file_of', return_value='file'), \
             patch.object(S.os.path, 'exists', return_value=True), \
             patch.object(S, 'open', side_effect=lambda p: io.StringIO(
                 '#pragma GLOBAL_ASM("function.s")\nvoid func_80000004(void) {}\n'), create=True):
            self.assertFalse(S.source_has_function('main', 'func_80000000'))
            self.assertTrue(S.source_has_function('main', 'func_80000004'))

    def test_file_span_excludes_linker_owned_zero_padding(self):
        with patch.object(S, 'entries', return_value=[('func_80000000', 'x.s', 0x100, 0x20)]), \
             patch.object(S, 'SPLITS', {'test': [0x100, 0x140]}), \
             patch.object(S, 'LINKER_PADDING', {'test/80000000': 16}):
            self.assertEqual(S.file_span('test', '80000000'), (0x100, 0x130))

    def test_text_end_includes_padding_before_migrated_data(self):
        yaml = ('      - [0x100, c, seg/80000000]\n'
                '      - [0x120, .data, data/seg/data_80000020]\n'
                '      - [0x200, c, other/80000100]\n'
                '      - [0x250, data]\n')
        with patch.object(S, 'open', return_value=io.StringIO(yaml), create=True):
            self.assertEqual(S._text_ends(), {'seg': 0x120, 'other': 0x250})

    def test_last_readonly_extent_without_bss(self):
        manifest = '{"files":[{"id":32,"vram":2149456864,"exp_len":40416}]}'
        with patch.object(S, 'open', side_effect=lambda p: io.StringIO(
                '  - name: file032\n' if p == 'hybridheaven.yaml' else manifest), create=True):
            ends = S._seg_bss()
        with patch.object(S, 'FILE_RODATA', {('file032', '801E1BF0'): 2149496880}), \
             patch.object(S, 'SEG_BSS', ends), patch.object(S, 'yaml_extent', return_value=None):
            self.assertEqual(S.file_rodata_size('file032', '801E1BF0'), 400)

    def test_repair_trial_protects_unregistered_c_neighbour(self):
        source = 'void func_80000000(void) {}\nvoid func_80000008(void) {}\n'
        lost_stub = 'void func_80000000(void) {}\n'
        with patch.object(S, 'open', side_effect=lambda *a: io.StringIO(source), create=True), \
             patch.object(S, 'entries', return_value=[('func_80000000',), ('func_80000008',)]), \
             patch.object(S, 'registry', return_value={}), \
             patch('reconcile_frozen.verify', return_value=(True, 'ok')), \
             patch('reconcile_frozen.integrate', return_value=(lost_stub, {'func_80000000': 'edit'}, {})):
            kept, _, text, problem = S.trial_snippets('test', 'file', {'func_80000000': 'changed'}, 'build')
        self.assertFalse(kept)
        self.assertEqual(text, source)
        self.assertIn('lost a neighbour', problem)

    def test_repair_trial_does_not_reinterpret_unchanged_frozen_recipe(self):
        source = 'void func_80000000(void) { private_alias(); }\n'
        snippet = 'void func_80000000(void) { original_name(); }\n'
        with patch.object(S, 'open', side_effect=lambda *a: io.StringIO(source), create=True), \
             patch.object(S, 'entries', return_value=[('func_80000000',)]), \
             patch.object(S, 'registry', return_value={('test', 'func_80000000'): snippet}), \
             patch('reconcile_frozen.verify', return_value=(True, 'ok')), \
             patch('reconcile_frozen.integrate', return_value=(source, {}, {})) as integrate:
            kept, _, _, problem = S.trial_snippets('test', 'file', {'func_80000000': snippet}, 'build')
        self.assertEqual(integrate.call_args.args[3], {})
        self.assertEqual(set(kept), {'func_80000000'})
        self.assertIsNone(problem)

    def snapshot(self, snippets=None, source=None, new_keys=None, blocklist="", every_file=False, head_blocklist="",
                 job=False):
        original = {"func_80000000": "void func_80000000(void) {}\n",
                    "func_80000008": "void func_80000008(void) {}\n"}
        src = '#include "common.h"\n' + "".join(original.values())
        head = {"matched/main/%s.c" % n: blob(t) for n, t in original.items()}
        head.update({"src/main/file.c": blob(src), S.LINK_BLOCKLIST: blob(head_blocklist)})
        tree = "".join("100644 blob %s\t%s\n" % (oid, p) for p, oid in head.items())
        captured = []
        pool = MagicMock()
        pool.__enter__.return_value.imap_unordered.side_effect = lambda fn, jobs: captured.extend(jobs) or []
        def opened(path, *args, **kwargs):
            if path.startswith("matched/main/"): return io.StringIO(original[os.path.basename(path)[:-2]])
            return io.StringIO(blocklist if path == S.LINK_BLOCKLIST else src if source is None else source)
        with patch.object(S, "file_of", return_value="file"), patch.object(S, "added_times", return_value={}), \
             patch.object(S, 'code_layout', return_value={('main', 'file')}), \
             patch.object(S, "link_blocked", return_value=S.parse_blocklist(blocklist)), patch.object(S, "LIBFILES", set()), \
             patch.object(S.subprocess, "check_output", side_effect=lambda cmd, **kw: tree if cmd[1] == "ls-tree"
                          else head_blocklist if cmd[-1] == "HEAD:" + S.LINK_BLOCKLIST else src), \
             patch.object(S, "Pool", return_value=pool), \
             patch.object(S.glob, "glob", side_effect=lambda p: ['asm/nonmatchings/main/file']
                          if p == 'asm/nonmatchings/*/*' else ['src/main/file.c']), \
             patch.object(S.os.path, "isdir", return_value=True), \
             patch.object(S.os.path, "exists", return_value=True), patch.object(S.os.path, "getmtime", return_value=0), \
             patch.object(S, "open", side_effect=opened, create=True):
            S.run({("main", n): t for n, t in (original if snippets is None else snippets).items()},
                  new_keys or set(), every_file=every_file)
        return captured[0] if job else captured[0][-2]

    def test_unchanged_committed_inputs(self):
        self.assertTrue(self.snapshot())

    def test_declaration_only_change_invalidates_snapshot(self):
        self.assertFalse(self.snapshot({"func_80000000": "extern s32 D_80000020;\nvoid func_80000000(void) {}\n",
                                        "func_80000008": "void func_80000008(void) {}\n"}))

    def test_removed_snippet_invalidates_snapshot(self):
        self.assertFalse(self.snapshot({"func_80000000": "void func_80000000(void) {}\n"}))

    def test_removed_last_snippet_still_rebuilds_no_registry_file(self):
        self.assertFalse(self.snapshot({}, every_file=True))

    def test_source_change_invalidates_snapshot(self):
        self.assertFalse(self.snapshot(source="/* edited source */\n"))

    def test_blocklist_change_invalidates_snapshot(self):
        self.assertFalse(self.snapshot(blocklist="main func_80000000\n"))

    def test_blocklist_change_in_another_unit_keeps_snapshot(self):
        # removing two file028 lines once sent every unit through the rebuild path (file016 raised "cannot rebuild")
        self.assertTrue(self.snapshot(blocklist="file028 func_801F8008\n",
                                      head_blocklist="file028 func_801F8008\nfile028 func_801FC490\n"))

    def test_comment_only_blocklist_change_keeps_snapshot(self):
        self.assertTrue(self.snapshot(blocklist="# a note\n"))

    def test_unblocked_function_invalidates_its_unit(self):
        job = self.snapshot(head_blocklist="main func_80000000\n", job=True)
        self.assertFalse(job[-2])
        self.assertIn("func_80000000", job[2])

    def test_blocked_function_in_committed_source_stays_registered(self):
        # file016 func_802429F8: blocklisted, then landed and ROM-checked; a rebuild of its unit must protect it
        snippets = {"func_80000008": "void func_80000008(void) {}\n"}    # registry() leaves blocked entries out
        job = self.snapshot(snippets, blocklist="main func_80000000\n", head_blocklist="main func_80000000\n", job=True)
        self.assertTrue(job[-2])
        self.assertIn("func_80000000", job[2])

    def test_new_blocklist_entry_is_not_held(self):
        job = self.snapshot(blocklist="main func_80000000\n", job=True)
        self.assertNotIn("func_80000000", job[2])

    def test_new_candidate_preserves_committed_baseline(self):
        self.assertTrue(self.snapshot({"func_80000000": "void func_80000000(void) {}\n",
                                       "func_80000008": "void func_80000008(void) {}\n",
                                       "func_80000010": "void func_80000010(void) {}\n"},
                                      new_keys={("main", "func_80000010")}))

    def test_committed_file_is_not_rerendered(self):
        snips = {"func_80000000": "registered snippet"}
        with patch.object(S, "settle", side_effect=AssertionError("must keep committed source")):
            self.assertEqual(S.build_one(("main", "file", snips, {"func_80000000": 0}, True, set())),
                             ("main/file", snips, {}, None))

    def test_unbuildable_registered_function_is_not_evicted(self):
        snips = {"func_80000000": "registered snippet", "func_80000008": "new candidate"}
        with patch.object(S, "existing_ok", return_value=False), \
             patch.object(S, "settle", return_value=({}, {"func_80000000": "compile error"}, None, None)), \
             patch.object(S, "open", create=True) as opened:
            with self.assertRaisesRegex(RuntimeError, "cannot rebuild registered functions: func_80000000"):
                S.build_one(("main", "file", snips, {"func_80000000": 0}, False, set()))
            opened.assert_not_called()

    def test_new_candidate_cannot_replace_registered_function(self):
        old = {"func_80000000": "registered snippet"}
        new = {"func_80000008": "new candidate"}
        with patch.object(S, "existing_ok", return_value=False), \
             patch.object(S, "settle", return_value=(new, {}, "bad replacement", None)), \
             patch("reconcile_frozen.reconcile_file", return_value=("original source", {}, {"func_80000008": "conflict"})), \
             patch.object(S, "open", side_effect=lambda *a: io.StringIO("original source"), create=True) as opened:
            result = S.build_one(("main", "file", dict(old, **new), {"func_80000000": 0}, True, set()))
            self.assertEqual(result[1], old)
            self.assertEqual(set(result[2]), set(new))
            opened.assert_called_once_with("src/main/file.c")

    def test_failed_exact_link_is_not_a_match(self):
        with patch.object(S, "IMG", b"\0" * 4), \
             patch.object(S.try_func, "func_bytes", return_value=(b"\0" * 4, {})), \
             patch.object(S.try_func, "linked_func_bytes", return_value=None), \
             patch.object(S.try_func, "UNRESOLVED", []):
            self.assertFalse(S.func_ok("obj", "func_80000000", 0, 4, 0x80000000, 0x80000000))

    def test_existing_file_check_links_owned_bss(self):
        """existing_ok must link a file's own .bss where bss_splits.json puts it, as reconcile_frozen.verify does."""
        with patch.object(S, "FILE_BSS", {("file025", "801D6000"): (0x801E1700, 0x20)}):
            self.assertEqual(S.file_bss("file025", "801D6000"), 0x801E1700)
            self.assertIsNone(S.file_bss("file025", "801D46F0"))
        text = "void func_80000000(void) {}\n"
        seen = []
        with patch.object(S, "FILE_BSS", {("main", "file"): (0x80001000, 0x10)}), \
             patch.object(S, "open", side_effect=lambda *a: io.StringIO(text), create=True), \
             patch.object(S.os.path, "exists", return_value=True), \
             patch.object(S, "entries", return_value=[("func_80000000", 0, 0, 8, 0x80000000)]), \
             patch.object(S, "compile_file", return_value=("obj", "")), \
             patch.object(S, "func_ok", side_effect=lambda *a, **k: seen.append(k.get("bss")) or False):
            self.assertFalse(S.existing_ok("main", "file", {"func_80000000": text}, "td"))
        self.assertEqual(seen, [0x80001000])


class AllFilesTests(unittest.TestCase):
    def test_all_keeps_committed_files_without_registered_functions(self):
        # Exercise the CLI too: its old post-run reset undid build_one's preservation.
        with tempfile.TemporaryDirectory(dir=os.path.join(S.HH, 'build')) as td:
            root = Path(td)
            def put(path, text):
                p = root / path
                p.parent.mkdir(parents=True, exist_ok=True)
                p.write_text(text)
            for name in ('srcbuild.py', 'try_func.py', 'workdir.py', 'bss_layout.py', 'data_layout.py', 'idoflags.py', 'stub_split.py', 'kept_blocks.py', 'symnames.py'):
                put('tools/hh/' + name, (Path(S.HH) / 'tools/hh' / name).read_text())
            put('build/expanded.bin', '')
            put('build/expanded.json', '{"files":[]}')
            put('tools/hh/file_splits.json', '{}')
            put('tools/hh/text_padding.json', '{}')
            put('tools/hh/bss_splits.json', '{}')
            put('hybridheaven.yaml', ''.join('      - [0x%X, c, test/%08X]\n' % (i, 0x80000000+i)
                                           for i in (0, 0x10, 0x20)))
            (root / 'queue').mkdir()
            sources = {
                '80000000': '#include "common.h"\n\n'
                    '/* hh-block asm/nonmatchings/test/80000000/_mrg_keep_text_func_80000000.s '
                    '{"functions":["func_80000000"],"rodata":[]} */\n'
                    '#pragma GLOBAL_ASM("asm/nonmatchings/test/80000000/_mrg_keep_text_func_80000000.s")\n'
                    'static const unsigned char rodata_80000000[] = {1, 2, 3, 4};\n',
                '80000010': '#include "common.h"\n\n'
                    '#pragma GLOBAL_ASM("asm/nonmatchings/test/80000010/func_80000010.s")\n',
                '80000020': '#include "common.h"\n\n'
                    '#pragma GLOBAL_ASM("asm/nonmatchings/test/80000020/func_80000020.s")\n\n',
            }
            for cf, source in sources.items():
                put('src/test/%s.c' % cf, source)
                put('asm/nonmatchings/test/%s/func_%s.s' % (cf, cf),
                    'nonmatching func_%s, 0x10\nglabel func_%s\n/* 000000 %s 03E00008 */ jr $ra\n' % (cf, cf, cf))
            def git(*args):
                return subprocess.run(['git', *args], cwd=td, check=True, capture_output=True, text=True)
            git('init', '--quiet', '--initial-branch=sol-rodata')
            git('add', '--', 'src')
            git('-c', 'user.name=Test', '-c', 'user.email=test@example.com',
                'commit', '--quiet', '-m', 'committed readonly data and ASM placeholders')
            result = subprocess.run([sys.executable, str(root / 'tools/hh/srcbuild.py'), 'all'],
                                    cwd=td, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertIn('0 functions in C, 0 rejected', result.stdout)
            for cf, source in sources.items():
                self.assertEqual((root / ('src/test/%s.c' % cf)).read_text(), source)
            self.assertEqual(git('diff', '--exit-code', '--', 'src').stdout, '')

    def test_uncommitted_no_registry_file_is_rebuilt(self):
        stale = 'static const int removed_snippet_data[] = {123};\n'
        asm = '#include "common.h"\n#pragma GLOBAL_ASM("current.s")\n'
        output = io.StringIO()
        def opened(path, mode='r'):
            return io.StringIO(stale) if mode == 'r' else output
        with patch.object(S.os.path, 'exists', return_value=True), \
             patch.object(S, 'open', side_effect=opened, create=True), \
             patch.object(S, 'settle', return_value=({}, {}, asm, None)) as settle:
            self.assertEqual(S.build_one(('test', 'file', {}, {}, False, set())),
                             ('test/file', {}, {}, None))
        settle.assert_called_once()
        self.assertEqual(output.getvalue(), asm)


class ExistingSourceTests(unittest.TestCase):
    def check_source(self, source, asm_ok=()):
        info = [("func_80000000", "a.s", 0, 8, 0x80000000),
                ("func_80000008", "b.s", 8, 8, 0x80000008)]
        elf = MagicMock()
        section = MagicMock(); section.__getitem__.side_effect = {"sh_size": 16}.__getitem__
        section.data.return_value = b"\0" * 16
        elf.get_section_by_name.return_value = section
        with patch.object(S, "open", side_effect=lambda *a: io.StringIO(source), create=True), \
             patch.object(S.os.path, "exists", return_value=True), patch.object(S, "entries", return_value=info), \
             patch.object(S, "is_stub", side_effect=lambda off, size: off == 8), \
             patch.object(S, "compile_file", return_value=("obj", "")), patch.object(S, "func_ok", return_value=True), \
             patch.object(S, "file_span", return_value=(0, 16)), patch.object(S, "ELFFile", return_value=elf):
            return S.existing_ok("main", "file", {"func_80000000": "snippet"}, "build", bodies=False, asm_ok=asm_ok)

    def test_prototype_before_kr_definition_and_unregistered_stub(self):
        self.assertTrue(self.check_source("""extern void func_80000020(s32);
void func_80000000(arg0)
s32 arg0;
{
    func_80000020(arg0);
}
void func_80000008(void) {}
"""))

    def test_alias_directive_between_signature_and_brace(self):
        self.assertTrue(self.check_source("""void func_80000000(void)
#undef func_80000020
{
}
void func_80000008(void) {}
"""))

    def test_extra_nonstub_definition_is_still_rejected(self):
        self.assertFalse(self.check_source("""void func_80000000(void) {}
void func_80000020(void) {}
"""))

    def test_only_known_committed_asm_may_stand_in_for_a_snippet(self):
        source = '#pragma GLOBAL_ASM("a.s")\nvoid func_80000008(void) {}\n'
        self.assertFalse(self.check_source(source))
        self.assertTrue(self.check_source(source, asm_ok={"func_80000000"}))


class FnBodyTests(unittest.TestCase):
    def test_a_function_named_outside_the_names_table_is_found(self):
        text = "extern void main(void);\nvoid main(void) {\n    boot();\n}\nvoid func_80001234(void) {\n}\n"
        self.assertEqual(S.fn_body(text, "main"), "void main(void) { boot(); }")
        self.assertEqual(S.fn_body(text, "func_80001234"), "void func_80001234(void) { }")
        self.assertIsNone(S.fn_body(text, "boot"))


class ExactLinkTests(unittest.TestCase):
    def test_default_linker_crash_without_rodata_uses_exact_fallback(self):
        run = subprocess.run
        with tempfile.TemporaryDirectory() as td:
            obj = os.path.join(td, "f.o")
            asm = ".set noreorder\n.text\n.globl func_80000000\n.type func_80000000,@function\nfunc_80000000:\njr $ra\nnop\n.size func_80000000,.-func_80000000\n"
            run(["mips-linux-gnu-as", "-EB", "-march=vr4300", "-o", obj], input=asm, text=True, check=True)
            def crash_default(cmd, **kwargs):
                if any(arg.startswith("-Ttext=") for arg in cmd):
                    return subprocess.CompletedProcess(cmd, -11, "", "")
                return run(cmd, **kwargs)
            with patch.object(S.try_func.subprocess, "run", side_effect=crash_default):
                linked = S.try_func.linked_func_bytes(obj, "func_80000000", 0x80000000, base=0x80000000)
            self.assertEqual(linked, bytes.fromhex("03e0000800000000"))


class TextExtentTests(unittest.TestCase):
    """Task 27: IDO pads every object's .text to 16 bytes, and the linker script places each input section SUBALIGN(16).
    A file whose original .text ends 4/8/12 bytes before a 16-byte boundary followed by zeros links the same either way."""
    def run_check(self, data, gap=b"\0" * 4, after=b"\x11" * 16):
        img = b"\0" * 0x100 + b"\x24" * 0x1C + gap + after         # span 0x1C at 0x100 (vram 0x80000000), next at 0x120
        with patch.object(S, 'IMG', img), patch.object(S, 'file_span', return_value=(0x100, 0x11C)), \
             patch.object(S, 'entries', return_value=[('func_80000000', 'p', 0x100, 0x1C, 0x80000000)]):
            return S.text_extent('test', 'file'), S.text_problem('test', 'file', data)

    def test_exact_original_length(self):
        self.assertEqual(self.run_check(b"\x24" * 0x1C), ((0x1C, 0x20), None))

    def test_ido_padding_into_original_zeros_links_the_same(self):
        self.assertIsNone(self.run_check(b"\x24" * 0x1C + b"\0" * 4)[1])

    def test_past_the_boundary_moves_the_next_section(self):
        self.assertEqual(self.run_check(b"\x24" * 0x1C + b"\0" * 0x14)[1], "file .text is 0x30, original 0x1C")

    def test_nonzero_original_gap_allows_no_padding(self):
        extent, why = self.run_check(b"\x24" * 0x1C + b"\0" * 4, gap=b"\x00\x00\x00\x01")
        self.assertEqual(extent, (0x1C, 0x1C))
        self.assertEqual(why, "file .text is 0x20, original 0x1C")

    def test_nonzero_object_padding_changes_a_linked_byte(self):
        self.assertIn("padding past 0x1C is not zero", self.run_check(b"\x24" * 0x1C + b"\0\0\0\x01")[1])

    def test_short_object_keeps_the_padding_retry_message(self):
        import re
        why = self.run_check(b"\x24" * 0x10)[1]
        self.assertRegex(why, r"^file \.text is 0x([0-9A-F]+), original 0x([0-9A-F]+)$")



class ScopedRenderTests(unittest.TestCase):
    """12-07 (rerender_check): what a from-scratch render needs so the registry alone rebuilds a unit."""

    def test_error_lines_skip_warnings_and_give_the_previous_declaration(self):
        err = ("cfe: Warning 709: /t/f.c, line 71: Incompatible pointer type assignment\n"
               "cfe: Error: /t/f.c, line 472: redeclaration of 'D_801E14D8'; previous declaration at line 331 in file '/t/f.c'\n")
        self.assertEqual(S.error_lines(err), [472, 331])
        self.assertEqual(S.error_lines("cfe: Warning 709: /t/f.c, line 71: x\n"), [71])

    def test_forward_uses(self):
        heads = {"func_80000010": "void func_80000010(s32 arg0)", "func_80000020": "s32 func_80000020(void)",
                 "func_80000030": "void func_80000030(Obj *arg0)", "func_80000040": "f32 func_80000040(void)"}
        defs = {n: n for n in heads}
        snippet = ("void func_80000000(void) {\n    cb = func_80000010;\n    func_80000020();\n"
                   "    p = func_80000030;\n    func_80000040();\n}\n")
        lines, hidden = S.forward_uses(snippet, "func_80000000", set(), defs, heads, {})
        # used as a value: declared (prototype from basic types, else old-style); only called: implicit, and hidden
        # when the definition further down is not an int function
        self.assertEqual(lines, ["extern void func_80000010(s32 arg0);", "extern void func_80000030();"])
        self.assertEqual(hidden, {"func_80000040"})
        # nothing to do for a name the file already declares
        self.assertEqual(S.forward_uses(snippet, "func_80000000", set(heads), defs, heads, {}), ([], set()))

    def test_context_split(self):
        body = ["#define D_80000100 D_80000100__func_80000000",
                "#define G ((T *)D_80000200)",
                "typedef struct T {", "    s32 a;", "} T;",
                "typedef struct P {", "    T *t;", "    D_80000100 x;", "} P;",
                "extern u8 D_80000200[];",
                "extern f32 D_80000100;",
                "extern P D_80000300;",
                "s32 func_80000000(T *arg0) {", "    return G->a;", "}",
                "#undef D_80000100", "#undef G"]
        types, decls, keep = S.context_split(body, {"D_80000100"}, "func_80000000")
        self.assertEqual(types, ["#define G ((T *)D_80000200)", "typedef struct T {", "    s32 a;", "} T;", "#undef G"])
        # the private declaration, the type that names the private name and the object declared with that type stay
        self.assertEqual(decls, ["#define G ((T *)D_80000200)", "extern u8 D_80000200[];",
                                 "s32 func_80000000(T *arg0);", "#undef G"])
        self.assertIn("extern f32 D_80000100;", keep)
        self.assertIn("extern P D_80000300;", keep)
        self.assertIn("} P;", keep)
        self.assertEqual(keep[-5:], body[-5:])

    def test_context_split_old_style_when_the_prototype_names_a_local_type(self):
        body = ["#define T T__func_80000000", "typedef struct T { s32 a; } T;",
                "void func_80000000(T *arg0, s32 arg1) {", "}", "#undef T"]
        self.assertEqual(S.context_split(body, {"T"}, "func_80000000")[1], ["void func_80000000();"])
        body[2] = "void func_80000000(T *arg0, u8 arg1) {"       # an old-style declaration would clash with `u8`
        self.assertEqual(S.context_split(body, {"T"}, "func_80000000")[1], [])


class SkeletonTests(unittest.TestCase):
    """12-07 (rerender_check step 2): a unit's source split into the text it owns and the functions written again."""
    SRC = "\n".join([
        '#include "common.h"',
        '/* hh-data-storage begin (tools/hh/data_splits.json) */',
        'u32 D_80000400[2] = { 1, 2 };',
        '/* hh-data-storage end */',
        '#define D_80000500 D_80000500__func_80000000',
        'extern u8 D_80000500[];',
        'typedef struct T { s32 a; } T;',
        'void func_80000000(T *arg0) {',
        '    if (arg0) { arg0->a = D_80000500[0]; }',
        '}',
        '#undef D_80000500',
        '',
        'extern u8 D_80000600[];',
        'u8 *D_80000410[1] = { D_80000600 };',
        's32 func_80000010(a, b) s32 a; s32 b; { return a + b; }',
        'void func_80000020(s32 a,',
        '                   s32 b);',
        'static const unsigned char rodata_80000000_80000700[] = {',
        '    0x00, 0x01,',
        '};',
        '/* hh-rodata-layout [16,[[0,0,16]]] */', ''])

    def test_items(self):
        items = S.skeleton_items(self.SRC, {})
        self.assertEqual([(k, n) for k, n, ls, o in items if k in ("func", "storage")],
                         [("storage", ["D_80000400"]), ("func", "func_80000000"), ("storage", ["D_80000410"]),
                          ("func", "func_80000010"), ("storage", ["rodata_80000000_80000700"]), ("storage", [])])
        owners = {ls[0]: o for k, n, ls, o in items if k in ("pp", "decl")}
        self.assertEqual(owners["#define D_80000500 D_80000500__func_80000000"], "func_80000000")
        self.assertEqual(owners["#undef D_80000500"], "func_80000000")          # the run that closes it
        self.assertEqual(owners["extern u8 D_80000600[];"], "func_80000010")
        self.assertIsNone(owners["void func_80000020(s32 a,"])                   # a prototype, after the last function
        self.assertEqual(len([1 for k, n, ls, o in items if k == "storage" and ls[0].startswith("/* hh-data-storage")]), 1)

    def test_an_object_a_snippet_defines_is_not_storage(self):
        items = S.skeleton_items(self.SRC, {"func_80000010": "u8 *D_80000410[1] = { D_80000600 };\ns32 func_80000010() {\n}\n"})
        self.assertNotIn(["D_80000410"], [n for k, n, ls, o in items if k == "storage"])

    def test_one_line_and_old_style_definitions(self):
        text = ("f32 func_80000000(arg0, arg1) u16 arg0; f32 *arg1; { *arg1 = 1.0f; }\n"
                "void func_80000010(arg0, arg1)\nu8 arg0; s16 arg1;\n{\n    if (arg0) { }\n}\n"
                "extern void func_80000020(s32);\nvoid func_80000030(s32 a, s32 b);\n")
        self.assertEqual([n for k, n, ls, o in S.skeleton_items(text, {}) if k == "func"], ["func_80000000", "func_80000010"])


class ReviveTests(unittest.TestCase):
    """12-07: snippets left out only as followers of a first error come back, as many as work together."""
    def test_all_back(self):
        calls = []
        self.assertEqual(S.revive(["a", "b", "c"], lambda g: calls.append(list(g)) or True), ["a", "b", "c"])
        self.assertEqual(len(calls), 1)

    def test_one_bad_is_found_by_halving(self):
        works = lambda g: "c" not in g
        self.assertEqual(S.revive(["a", "b", "c", "d"], works), ["a", "b", "d"])

    def test_budget(self):
        n = [0]
        def works(g): n[0] += 1; return False
        self.assertEqual(S.revive(list("abcdefgh"), works, budget=3), [])
        self.assertEqual(n[0], 3)

if __name__ == "__main__": unittest.main()
