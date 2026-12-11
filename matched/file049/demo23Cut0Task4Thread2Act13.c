#include "common.h"

extern s32 demo02Actor2FIsMotionEnded();
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo23Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 30.0f);
        return 14;
    }
    return 13;
}
