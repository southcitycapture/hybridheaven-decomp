#include "context.h"
extern void demo26Actor11ESetWhiteAlpha(s32 a0);
s32 demo27Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    f32 q;
    q = (f32)(u32)demoFrameTimerGet(4, 2) / 90.0f;
    demo26Actor11ESetWhiteAlpha((u32)(-128.0f * q + 255.0f) & 0xFF);
    if (demoFrameTimerElapsed(4, 2, 0x5A) != 0) {
        demoFrameTimerStop(4, 2);
        demo27Task4ModelJitterStart();
        demoFrameTimerStart(4, 2);
        return 5;
    }
    return 4;
}
