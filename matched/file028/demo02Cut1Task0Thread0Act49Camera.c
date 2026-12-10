#include "common.h"
s32 func_8038BEF8(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);

extern f32 D_8020896C;
extern f32 D_80208970;
extern f32 D_80208974;
extern f32 D_80208978;
extern f32 D_8020897C;

s32 demo02Cut1Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    f32 b = 7.0999999f;
    f32 c = 9.39999962f;
    f32 d = 0.200000003f;



    if (func_8038BEF8(0.0f, 2.0f, 23.0f, -0.5f, 17.6000004f, 8.0f, -0.5f, 23.7000008f, b, c, d, b, c, d) != 0) {
        return 0x32;
    }
    return 0x31;
}
