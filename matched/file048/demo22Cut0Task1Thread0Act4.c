#include "context.h"
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

s32 demo22Cut0Task1Thread0Act4(s32 arg0, s32 arg1) {
    u8 r;
    f32 q;
    extern void D_801CCE88(s32, u8, u8, u8);

    if (demoFrameTimerElapsed(1, 0, 30) != 0) {
        demoFrameTimerStop(1, 0);
        return 5;
    }
    q = (f32)demoFrameTimerGet(1, 0) / 30.0f;
    r = (u32)(150.0f * q);
    D_801CCE88(0, r, r, r);
    return 4;
}
