#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02625A00) != 0) {
        demoMotionBlend(0, 0x01B8002A, 0, 0, 5.0f);
        return 0x19;
    }
    return 0x18;
}
