#include "common.h"

extern s32 demo09Actor36IsMotionEnded();
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo09Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demo09Actor36IsMotionEnded() != 0) {
        demoMotionBlend(1, 0x03480088, 0, 0, 5.0f);
        return 0x1A;
    }
    return 0x19;
}
