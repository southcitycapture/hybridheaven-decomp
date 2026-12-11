#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut2Task4Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0508189AULL) != 0) {
        demoMotionSet(0, 0x01B8000D, 0, 0, 2.5f);
        return 0xF;
    }
    return 0xE;
}
