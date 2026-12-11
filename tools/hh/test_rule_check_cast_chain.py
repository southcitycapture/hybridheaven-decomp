"""cast-chain (12-01, owner's ruling): a chain of 2+ directly nested casts that changes nothing is hard, written out or
hidden in a file-level macro (battleBodyStatusAddPiece's saved match: WORD7(x), seven `(u32)(unsigned long long)` round trips)."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(text, fn='func_80000040'):
    return [h for h in RC.function_hits(text, fn) if h[1] == 'hard']

def chains(body, decls=''):
    return RC.cast_chains(body, decls)


class Written(unittest.TestCase):
    def test_round_trip_through_a_wider_type(self):
        self.assertTrue(chains('x = (u32)(u64)(u32)a;'))
        self.assertTrue(chains('x = (u8)(s32)(u8)a;'))

    def test_same_type_through_parentheses(self):
        self.assertTrue(chains('x = (u32)((u32)a);'))
        self.assertTrue(chains('x = (s16)(((s16)(a)));'))

    def test_operand_declared_type_counts(self):
        self.assertTrue(chains('x = (u32)(u64)a;', 'u32 a;'))
        self.assertTrue(chains('x = (s32)(s32)a;'))

    def test_meaningful_chains_are_clean(self):
        for body in ('x = (u32)(s16)a;', 'x = (s32)(u8)a;', 'x = (s32)(s8)(s32)a;', 'x = (f32)(s32)a;',
                     'x = (u32)(u64)a;', 'x = (s32)(f32)(s32)a;', 'x = (u32)((u64)a + 1);', 'x = (u32)(u8)a + (u32)b;',
                     'p = (u8 *)(u32)q;', 'x = (s32)(u16)a;'):
            self.assertEqual(chains(body), [], body)
        self.assertEqual(chains('x = (u32)(u64)a;', 's16 a;'), [])


class OtherRulesThroughMacros(unittest.TestCase):
    def test_if_0_behind_a_macro(self):
        # func_801CCA44's saved "match": 22 x Z
        t = '#define Z if (0) { func_80000100(); }\nvoid func_80000040(s32 a) {\n    Z Z Z\n    f(a);\n}\n'
        self.assertEqual(sorted({x[0] for x in hard(t)}), ['if-0'])

    def test_constant_arguments_are_not_tricks(self):
        # gbi.h style: a size argument of 1 or a shift of 0 substituted into a macro
        t = '#define TXL2WORDS(txls, b) ((txls) * (b) / 8)\n#define SH(v, s) ((v) << (s) + 0)\ns32 func_80000040(s32 a) {\n    return TXL2WORDS(a, 1) + SH(a, 0);\n}\n'
        self.assertEqual(hard(t), [])

    def test_volatile_parameter_is_soft(self):
        t = 'void func_80000040(s32 *a, void *volatile b) {\n    f(a, b);\n}\n'
        self.assertEqual(hard(t), [])
        self.assertIn('volatile-param', [x[0] for x in RC.function_hits(t, 'func_80000040')])
        t = 'void func_80000040(s32 *a, register s32 b) {\n    f(a, b);\n}\n'
        self.assertEqual([x[0] for x in hard(t)], ['register'])

    def test_honest_macros_add_nothing(self):
        t = ('#define gSPNoOp(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0; _g->words.w1 = 0; }\n'
             '#define MAX(a, b) ((a) > (b) ? (a) : (b))\nvoid func_80000040(Gfx *g, s32 a, s32 b) {\n    gSPNoOp(g);\n    f(MAX(a, b));\n}\n')
        self.assertEqual(hard(t), [])


class ThroughMacros(unittest.TestCase):
    UNIT = ('#include "context.h"\n#define W(x) ((u32)(unsigned long long)(x))\n#define WORD3(x) W(W(W(x)))\n'
            '#define WORD7(x) W(WORD3(WORD3(x)))\n'
            'void func_80000040(arg0, arg1)\n    void *arg0; u8 arg1;\n{\n    switch (WORD7(arg1)) {\n    case 0: f(arg0); break;\n    }\n}\n')

    def test_word7_is_hard(self):
        h = hard(self.UNIT)
        self.assertEqual([x[0] for x in h], ['cast-chain'])

    def test_single_macro_round_trip_on_declared_operand(self):
        t = '#define W(x) ((u32)(unsigned long long)(x))\ns32 func_80000040(u32 a) {\n    return W(a);\n}\n'
        self.assertEqual([x[0] for x in hard(t)], ['cast-chain'])

    def test_object_like_macro(self):
        t = '#define AS_U32 (u32)(u64)(u32)\ns32 func_80000040(s32 a) {\n    return AS_U32 a;\n}\n'
        self.assertEqual([x[0] for x in hard(t)], ['cast-chain'])
        t = '#define AS_U32 (u32)(u32)(u32)\ns32 func_80000040(s32 a) {\n    return AS_U32 a;\n}\n'
        self.assertIn('cast-chain', [x[0] for x in hard(t)])

    def test_macro_casting_its_result_once_more_is_ordinary(self):
        # gbi.h style: the user casts a macro whose result is already cast to the same type
        t = ('#define SHL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))\n#define B(x) ((u8 *)(x))\n'
             'void func_80000040(u32 *g, s32 a) {\n    g[1] = (u32)(SHL(a, 0, 8));\n    f((u8 *)B(g));\n}\n')
        self.assertEqual(hard(t), [])

    def test_written_twice_is_hard(self):
        t = 'void func_80000040(u32 *g, s32 a) {\n    g[1] = (u32)(((u32)(a + 1)));\n}\n'
        self.assertEqual([x[0] for x in hard(t)], ['cast-chain'])

    def test_macro_after_the_definition_or_undefined_is_ignored(self):
        t = '#define W(x) ((u32)(u32)(x))\n#undef W\n#define W(x) (x)\ns32 func_80000040(s32 a) {\n    return W(a);\n}\n'
        self.assertEqual(hard(t), [])
        t = 's32 func_80000040(s32 a) {\n    return W(a);\n}\n#define W(x) ((u32)(u32)(x))\n'
        self.assertEqual(hard(t), [])

    def test_honest_macro_is_clean(self):
        t = '#define ABS(x) ((x) < 0 ? -(x) : (x))\n#define LO(x) ((u16)(x))\ns32 func_80000040(s32 a) {\n    return ABS(a) + LO(a);\n}\n'
        self.assertEqual(hard(t), [])

    def test_self_referential_alias_terminates(self):
        t = '#define D_80000000 D_80000000__func_80000040\ns32 func_80000040(s32 a) {\n    return D_80000000 + a;\n}\n'
        # (12-04: renaming a linked symbol in a snippet is itself the hard decl-alias rule; expansion still terminates)
        self.assertEqual([h for h in hard(t) if h[0] != 'decl-alias'], [])


if __name__ == '__main__':
    unittest.main()
