#include "common.h"

extern s32 demo02Actor2FCopy2IsMotionEnded();
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo23Cut0Task4Thread3Act8(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsMotionEnded() != 0) {
        demoMotionBlend(3, 0x0320001A, 0, 0, 30.0f);
        return 9;
    }
    return 8;
}
