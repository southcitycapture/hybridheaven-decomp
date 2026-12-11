#include "context.h"

extern s32 demoFrameTimerElapsed(u32, s32, u32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
s32 demo21Cut0Task1Thread1Act2(s32 arg0, s32 arg1) {
    f32 t;
    s32 c;

    if (demoFrameTimerElapsed(1, 1, 0x3C) != 0) {
        demoFrameTimerStop(1, 1);
        return 3;
    }
    t = (f32)(u32)demoFrameTimerGet(1, 1) / 60.0f;
    c = (u32)(255.0f * t) & 0xFF;
    demoLightSetColor(2, (u32)(127.0f * t) & 0xFF, c, c & 0xFF);
    return 2;
}
