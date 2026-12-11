#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x022CF220) != 0) {
        demoMotionBlend(0, 0x01B80028, 0, 0, 5.0f);
        return 0x15;
    }
    return 0x14;
}
