#include "common.h"
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 func_8038BEF8(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);


extern f32 D_80208AB8;
extern f32 D_80208ABC;
extern f32 D_80208AC0;
extern f32 D_80208AC4;
extern f32 D_80208AC8;
extern f32 D_80208ACC;
extern f32 D_80208AD0;
extern f32 D_80208AD4;
extern f32 D_80208AD8;
extern f32 D_80208ADC;
extern f32 D_80208AE0;

s32 demo02Cut3Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    f32 a = (-185.6999969482422f);
    f32 b = (15.800000190734863f);
    f32 c = (-159.1999969482422f);


    if (func_8038BEF8(0.0f, 4.0f, a, b, -6.0f, a, b, -6.0f, c, (0.699999988079071f), (-6.599999904632568f), c, (6.800000190734863f), (-6.599999904632568f)) != 0) {
        demoCamSetEye((176.39999389648438f), (2.0999999046325684f), 16.0f);
        D_8038BD88((199.8000030517578f), (0.20000000298023224f), 2.8f);
        return 5;
    }
    return 4;
}
