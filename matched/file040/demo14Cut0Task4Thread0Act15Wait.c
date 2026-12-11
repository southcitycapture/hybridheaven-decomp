#include "context.h"

extern s32 D_801E83B4;

s32 demo14Cut0Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B0B4A) != 0) {
        demoMotionBlend(0, 0x0410002B, 0, 0, 5.0f);
        D_801E83B4 = 0;
        return 0x10;
    }
    return 0xF;
}
