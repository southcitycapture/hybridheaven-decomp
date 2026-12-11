#include "context.h"
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo02Cut1Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoMotionBlend(1, 0x0320001A, 0, 1, 15.0f);
        return 5;
    }
    return 4;
}
