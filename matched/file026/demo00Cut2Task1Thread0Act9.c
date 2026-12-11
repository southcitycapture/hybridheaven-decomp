#include "common.h"
extern f32 D_801FD4B0;
f32 func_80029280(f32);
f32 func_80032720(f32);
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);


extern f32 D_801FC820;
extern f32 D_801FC824;
extern f32 D_801FC828;
extern f32 D_801FC82C;

s32 demo00Cut2Task1Thread0Act9(s32 arg0, s32 arg1) {
    s8 x;
    s8 height;
    s8 z;

    D_801FD4B0 += 0.130454034f;
    if (6.28318548f < D_801FD4B0) {
        D_801FD4B0 = 0.0f;
    }
    demoLightSetCount(2);
    demoLightSetAmbient(0x64, 0x64, 0x64);
    x = (s32) (func_80032720(D_801FD4B0) * 80.0f);
    z = (s32) (func_80029280(D_801FD4B0) * 80.0f);
    height = 0x14;
    demoLightSetColor(0, 0xBC, 0xBC, 0xBC);
    demoLightSetDir(0, x, height, z);
    demoLightSetColor(1, 0xBC, 0xBC, 0xBC);
    x = (s32) (func_80032720(D_801FD4B0 + 3.14159274f) * 80.0f);
    demoLightSetDir(1, x, height, (s8) (s32) (func_80029280(D_801FD4B0 + 3.14159274f) * 80.0f));
    return 9;
}
