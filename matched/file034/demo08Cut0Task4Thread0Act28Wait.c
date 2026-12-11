#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo08Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDEC740) != 0) {
        demoMotionSet(0, 0x02A80025, 0, 0x1000, 1.5f);
        return 0x1D;
    }
    return 0x1C;
}
