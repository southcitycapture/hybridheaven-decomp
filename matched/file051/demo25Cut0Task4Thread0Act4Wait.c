#include "context.h"
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x70EA40) != 0) {
        demoMotionBlend(0, 0x0348005F, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
