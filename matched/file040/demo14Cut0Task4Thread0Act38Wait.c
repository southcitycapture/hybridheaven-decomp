#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 D_801E83B4;
extern s32 D_801E83BC;

s32 demo14Cut0Task4Thread0Act38Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01D8838B) != 0) {
        demoMotionBlend(0, 0x03480047, 0, 0, 15.0f);
        D_801E83B4 = 0;
        D_801E83BC = 0;
        return 0x27;
    }
    return 0x26;
}
