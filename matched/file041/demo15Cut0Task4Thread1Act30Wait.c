#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 D_801E8220;

s32 demo15Cut0Task4Thread1Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A8003F, 0, 0, 5.0f);
        D_801E8220 = 0;
        return 0x1F;
    }
    return 0x1E;
}
