#include "common.h"
extern f32 func_80029280(f32);
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, u8 a1, u8 a2, u8 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

extern f32 func_80032720(f32);

s32 demo01Cut1Task1Thread0Act2(s32 arg0, s32 arg1) {
    static f32 phase = 0.0f;
    f32 t;
    f32 x, y;
    s8 z;
    s8 sp1A;
    s8 sp19;

    t = 3.1415927f;
    phase += 0.2f;
    if ((t + t) < phase) {
        phase = 0.0f;
    }
    demoLightSetCount(2);
    demoLightSetAmbient(0x32, 0x32, 0x32);
    x = func_80032720(phase) * 80.0f;
    sp1A = (s8)(s32)x;
    y = func_80029280(phase) * 80.0f;
    sp19 = (s8)(s32)y;
    demoLightSetColor(0, 0, 0xFF, 0xFF);
    demoLightSetDir(0, 0x14, sp1A, sp19);
    demoLightSetColor(1, 0, 0xFF, 0xFF);
    sp1A = (s8)(s32)(func_80032720(phase + 3.1415927f) * 80.0f);
    z = (s8)(s32)(func_80029280(phase + 3.1415927f) * 80.0f);
    demoLightSetDir(1, 0x14, sp1A, z);
    return 2;
}
