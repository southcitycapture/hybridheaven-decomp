#include "context.h"

extern f32 D_80208A54;
extern f32 D_80208A58;
extern f32 D_80208A5C;
extern f32 D_80208A60;
extern f32 D_80208A64;
extern f32 D_80208A68;
extern f32 D_80208A6C;
extern f32 D_80208A70;
extern f32 D_80208A74;
extern f32 D_80208A78;
extern f32 D_80208A7C;
extern f32 D_80208A80;

s32 func_801F3C80(volatile s32 arg0, volatile s32 arg1) {
    if (func_8038BEF8(0.0f, 4.0f, 201.3f, 27.1f,
        (-0.600000024f), 218.699997f, 14.3999996f, 11.3000002f,
        199.5f, 0.0f, (-1.70000005f), 198.199997f,
        (-0.200000003f), 0.0f) != 0) {
        func_8038BD50(218.699997f, 14.3999996f, 0x4134CCCD);
        func_8038BD88(198.199997f, (-0.200000003f), 0.0f);
        func_8038BED4();
        return 2;
    }
    return 1;
}
