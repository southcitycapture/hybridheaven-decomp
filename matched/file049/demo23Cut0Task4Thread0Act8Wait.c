#include "context.h"
extern s32 D_801E7144;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo23Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    s32 v;

    if (demoTimeElapsed(0) != 0) {
        v = D_801E7144;
        if (v >= 0xB) {
            demoMotionBlend(0, 0x01B8003C, 0, 0, 5.0f);
            return 9;
        }
        D_801E7144 = v + 1;
    }
    return 8;
}
