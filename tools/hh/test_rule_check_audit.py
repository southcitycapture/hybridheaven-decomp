"""12-03 (Fable's trick audit of the 114 flagged registered functions): four false-positive fixes and three new hard
rules for gaps the audit found."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(body, macros=None):
    return [(h[0], h[2]) for h in RC.hits('', whole_body=body, macros=macros) if h[1] == 'hard']


def rules(body, macros=None, kind='hard'):
    return [h[0] for h in RC.hits('', whole_body=body, macros=macros) if h[1] == kind]


def fhard(text, fn='func_80000040'):
    return [h[0] for h in RC.function_hits(text, fn) if h[1] == 'hard']


class StoreThroughIsUse(unittest.TestCase):
    def test_deref_store(self):
        self.assertEqual(hard("{\n    s32 *p;\n    p = D_80001000;\n    *p = 1;\n}"), [])

    def test_cast_deref_store(self):
        self.assertEqual(hard("{\n    void *p;\n    p = D_80001000;\n    *(s32 *)p = 1;\n}"), [])

    def test_index_store_on_pointer(self):
        self.assertEqual(hard("{\n    s32 *p;\n    p = a->b;\n    p[a->i] = 2;\n}"), [])

    def test_index_store_on_array_is_still_only_assigned(self):
        self.assertIn(("unused-local", "buf (only assigned)"), hard("{\n    s32 buf[4];\n    buf[1] = 2;\n}"))

    def test_plain_dead_store_still_flagged(self):
        self.assertIn(("unused-local", "x (only assigned)"), hard("{\n    s32 x;\n    x = f();\n}"))


class UseThroughMacro(unittest.TestCase):
    def test_local_used_inside_macro(self):
        m = {"GETARG": (["T"], "(*(T *)((ap = (u8 *)(((u32)ap + 3) & ~3) + 4) - 4))")}
        body = "{\n    u8 *ap;\n    s32 v;\n    ap = (u8 *)(&a + 1);\n    v = GETARG(s32);\n    return v;\n}"
        self.assertNotIn("unused-local", rules(body, m))
        self.assertIn("unused-local", rules(body))           # without the macro text the read is invisible

    def test_unused_pad_with_macros_still_flagged(self):
        m = {"Z": (None, "0")}
        self.assertIn(("unused-local", "pad (never used)"), hard("{\n    s32 pad;\n    return Z;\n}", m))


class VolatileHardware(unittest.TestCase):
    def test_macro_with_hw_address(self):
        m = {"R": (["a"], "(*(volatile s32 *)(a))")}
        self.assertEqual(hard("{\n    D_1 = R(0xA4600014);\n}", m), [])

    def test_or_kseg1(self):
        self.assertEqual(hard("{\n    v = *(volatile u32 *)((u32)__CartRomHandle.unkC | 0xA0000000);\n}"), [])

    def test_literal_and_phys(self):
        self.assertEqual(hard("{\n    v = *(volatile u32 *)0xA4600010;\n    w = *(volatile u32 *)PHYS_TO_K1(x);\n}"), [])

    def test_volatile_local_still_hard(self):
        self.assertIn("volatile-local", rules("{\n    volatile s32 x;\n    x = 1;\n    return x;\n}"))

    def test_volatile_cast_of_ram_pointer_still_hard(self):
        self.assertIn("volatile-local", rules("{\n    return *(volatile s32 *)(p + 0x10);\n}"))


class ExpandSelfNamed(unittest.TestCase):
    def test_self_named_macro_expands_once(self):
        m = {"f": (["a"], "f((void *)(a))")}
        self.assertEqual(RC.expand("f(x);", m).count("(void *)"), 1)

    def test_no_invented_cast_chain(self):
        t = "#define f(a) f((void *)(a))\nvoid func_80000040(void *p) {\n    f(p);\n}\n"
        self.assertNotIn("cast-chain", fhard(t))

    def test_object_macro_to_function_macro_still_rescanned(self):
        m = {"G": (["a"], "((a) + 1)"), "F": (None, "G")}
        e = RC.expand("F(x)", m).replace(" ", ""); self.assertIn("+1", e); self.assertNotIn("G", e)


class TypedefLocals(unittest.TestCase):
    def test_typedef_never_used(self):
        self.assertIn(("unused-local", "pos (never used)"), hard("{\n    Vec3f pos;\n    f();\n}"))

    def test_typedef_pointer_only_assigned(self):
        self.assertIn(("unused-local", "p (only assigned)"), hard("{\n    Actor *p;\n    p = D_1;\n    f();\n}"))

    def test_typedef_struct_copy_not_flagged(self):
        self.assertEqual(hard("{\n    Vec v;\n    v = D_1;\n    f();\n}"), [])

    def test_typedef_used(self):
        self.assertEqual(hard("{\n    Vec3f pos;\n    f(&pos);\n}"), [])

    def test_keywords_are_not_types(self):
        self.assertEqual(hard("{\n    if (a) goto out;\n    return b;\nout:\n    return c;\n}"), [])

    def test_name_not_split_from_identifier(self):
        self.assertEqual(hard("{\n    struct { s32 a[3]; } sp28;\n    f(&sp28);\n}"), [])


class ArrayFirstOnly(unittest.TestCase):
    def test_only_first_element(self):
        self.assertIn(("array-first-only", "sp1C[3]"), hard("{\n    f32 sp1C[3];\n    sp1C[0] = f();\n    g(sp1C[0]);\n}"))

    def test_real_array(self):
        self.assertNotIn("array-first-only", rules("{\n    f32 v[3];\n    v[0] = 1;\n    v[2] = 2;\n    g(v);\n}"))

    def test_one_element_is_array_of_one(self):
        r = rules("{\n    s32 a[1];\n    a[0] = 1;\n    g(a[0]);\n}")
        self.assertIn("array-of-one", r); self.assertNotIn("array-first-only", r)


class VoidDiscard(unittest.TestCase):
    def test_address_of_param(self):
        self.assertIn("void-discard", rules("{\n    (void)&arg4;\n    f();\n}"))

    def test_dead_expression(self):
        self.assertIn("void-discard", rules("{\n    (void)((p->e < 0x80) ? p->b + 3 : -p->c);\n}"))
        self.assertIn("void-discard", rules("{\n    (void)(!arg0 && !arg0);\n}"))

    def test_call_and_assignment_are_not(self):
        self.assertNotIn("void-discard", rules("{\n    (void)f(x);\n    (void)(y = g());\n    (void)i++;\n}"))

    def test_debug_string_is_soft_literal_and_symbol_are_hard(self):
        # 12-07: only a compiled-out debug string is allowed (owner ruling); a lone number or symbol is a trick
        body = "{\n    (void)\"abc\";\n    (void) 0.02f;\n    (void)jtbl_80188048;\n}"
        self.assertNotIn("void-discard", rules(body))
        self.assertEqual(rules(body, kind='soft').count("void-data"), 1)
        self.assertEqual(rules(body).count("void-literal"), 2)


class EmptyDoWhile(unittest.TestCase):
    def test_empty_is_hard(self):
        self.assertIn("empty-do-while", rules("{\n    x = 1;\n    do { } while (0);\n    y = 2;\n}"))
        self.assertIn("empty-do-while", rules("{\n    do {} while (0);\n}"))

    def test_macro_body_is_soft(self):
        body = "{\n    do { f(); } while (0);\n}"
        self.assertNotIn("empty-do-while", rules(body))
        self.assertIn("do-while-0", rules(body, kind='soft'))

    def test_through_a_macro(self):
        hits = [h[0] for h in RC.function_hits("#define SETUP(i) do { } while (0); g(i);\nvoid func_80000040(void) {\n    SETUP(1);\n}\n",
                                                "func_80000040") or [] if h[1] == "hard"]
        self.assertIn("empty-do-while", hits)


class TimesZero(unittest.TestCase):
    def test_times_zero(self):
        self.assertIn("times-zero", rules("{\n    if (!(mk = mk * 0) && p) f();\n}"))
        self.assertIn("times-zero", rules("{\n    if (g(a) != (t * 0)) return;\n}"))

    def test_float_and_hex_are_not(self):
        self.assertNotIn("times-zero", rules("{\n    x = y * 0.5f;\n    z = w * 0x10;\n    v = u * 0.0f;\n}"))

    def test_cast_in_expression_is_not_a_statement(self):
        self.assertNotIn("void-discard", rules("{\n    x = (void *)p;\n    f((void)0);\n}"))


if __name__ == "__main__":
    unittest.main()


class StrayDefinitions(unittest.TestCase):
    """12-06: file057 battleGetStrikeEntry, an unregistered one-line K&R definition with an empty `if` in src/: the audit
    reads it (one_line_definition) and reports C definitions with no registry entry (unregistered_definitions)."""
    ONE_LINE = ('#include "common.h"\n'
                'void *func_80000040(arg0) void *arg0; { register s32 *p; p = arg0; if (p == NULL) {} return p; }\n')

    def test_one_line_definition_is_checked(self):
        self.assertIn('empty-if', fhard(self.ONE_LINE))
        self.assertIn('register', fhard(self.ONE_LINE))

    def test_absent_definition_is_none(self):
        self.assertIsNone(RC.function_hits('extern void *func_80000040(void *);\n', 'func_80000040'))

    def test_unregistered_definitions_are_reported(self):
        import tempfile
        from types import SimpleNamespace
        from unittest import mock
        fake = SimpleNamespace(
            LIBFILES=set(),
            entries=lambda seg, cf: [('func_80000040', 'x.s', 0x10, 0x20, 0x80000040),
                                     ('func_80000060', 'y.s', 0x30, 8, 0x80000060)],
            defined_functions=lambda text: {'func_80000040', 'func_80000060'},
            is_stub=lambda off, size: size == 8)
        with tempfile.TemporaryDirectory() as td, mock.patch.dict(sys.modules, {'srcbuild': fake}):
            os.makedirs(os.path.join(td, 'src/file999'))
            open(os.path.join(td, 'src/file999/80000040.c'), 'w').write(self.ONE_LINE)
            cwd = os.getcwd(); os.chdir(td)
            try:
                self.assertEqual(RC.unregistered_definitions(set()), [('file999', 'func_80000040', 'src/file999/80000040.c')])
                self.assertEqual(RC.unregistered_definitions({('file999', 'func_80000040')}), [])
            finally:
                os.chdir(cwd)
