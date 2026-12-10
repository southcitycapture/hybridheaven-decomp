#include "common.h"
extern f32 D_801FB870;
f32 func_80029280(f32);
f32 func_80032720(f32);
s32 demoTimeElapsed(u64 time);
extern s32 func_801CCE0C(s32);
extern void func_801CCE50(s32, s32, s32);
extern void func_801CCE88(s32, s32, s32, s32);
extern void func_801CCEC8(s32, s32, s32, s32);

extern f32 D_801FB87C;
extern f32 D_801FD2DC;
extern f32 D_801FD2E0;
extern f32 D_801FD2E4;

s32 demo00Cut3Task1Thread0Act8Wait(s32 arg0, s32 arg1) {
    s8 r;
    s8 g;
    s8 b;
    s8 sp1C;
    s8 sp1B;
    f32 t;
    f32 *p = &D_801FB87C;

    if (demoTimeElapsed(0x049F1095) != 0) {
        return 9;
    }
    if (demoTimeElapsed(0x047149D5) != 0) {
        func_801CCE0C(1);
        func_801CCE88(0, 0x64, 0x64, 0x64);
        func_801CCEC8(0, 0, 0x50, 0);
        func_801CCE50(0x32, 0x32, 0x32);
    } else {
        if (demoTimeElapsed(0x043440D5) != 0) {
            D_801FB870 *= 2.5f;
        }
        if (demoTimeElapsed(0x0208531F) != 0) {
            t = D_801FB87C;
            t += D_801FB870;
            *p = t;
            if (6.28318548f < t) {
                *p = 0.0f;
            }
            r = 0x32;
            g = 0x32;
            b = 0x32;
            func_801CCE0C(2);
            func_801CCE50(r, g, b);
            sp1C = (s8)(s32)(func_80032720(D_801FB87C) * 80.0f);
            sp1B = (s8)(s32)(func_80029280(D_801FB87C) * 80.0f);
            func_801CCE88(0, 0, 0, 0xFE);
            func_801CCEC8(0, 0x14, sp1C, sp1B);
            func_801CCE88(1, 0, 0, 0xFE);
            sp1C = (s8)(s32)(func_80032720(D_801FB87C + 3.14159274f) * 80.0f);
            func_801CCEC8(1, 0x14, sp1C, (s8)(s32)(func_80029280(D_801FB87C + 3.14159274f) * 80.0f));
        }
    }
    return 8;
}
