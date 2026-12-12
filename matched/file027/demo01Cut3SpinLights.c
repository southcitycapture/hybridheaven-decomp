#include "common.h"
extern f32 func_80029280(f32);
extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, u8 a1, u8 a2, u8 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

extern f32 func_80032720(f32);

void demo01Cut3SpinLights(void) {
    s32 n;
    f32 t = 3.14159274f;
    static f32 sPhase = 0.0f;
    f32 t2;
    s8 z;
    s8 x;
    s8 y;

    t2 = t + t;
    sPhase += 0.1f;
    if (t2 < sPhase) {
        sPhase = 0.0f;
    }
    n = 100;
    demoLightSetCount(2);
    demoLightSetAmbient(0x32, 0x32, 0x32);
    x = func_80032720(sPhase) * 80.0f;
    y = func_80029280(sPhase) * 80.0f;
    demoLightSetColor(0, n * 0.8, n * 0.25, n * 0.1);
    demoLightSetDir(0, 20, x, y);
    demoLightSetColor(1, n * 0.8, n * 0.25, n * 0.1);
    x = func_80032720(sPhase + 3.14159274f) * 80.0f;
    z = func_80029280(sPhase + 3.14159274f) * 80.0f;
    demoLightSetDir(1, 20, x, z);
}
