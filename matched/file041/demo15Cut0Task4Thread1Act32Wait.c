#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 D_801E8220;

s32 demo15Cut0Task4Thread1Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        demoMotionBlend(1, 0x02A8003D, 0, 0, 5.0f);
        D_801E8220 = 0;
        return 0x21;
    }
    return 0x20;
}
