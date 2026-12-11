#include "context.h"

extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

s32 demo22Cut0Task1Thread0Act8(s32 arg0, s32 arg1) {
    f32 t;

    if (demoFrameTimerElapsed(1, 0, 0x1E) != 0) {
        demoFrameTimerStop(1, 0);
        return 9;
    }
    t = (f32) demoFrameTimerGet(1, 0) / 30.0f;
    demoLightSetColor(1, 0, (u32) (100.0f * t) & 0xFF, (u32) (255.0f * t) & 0xFF);
    return 8;
}
