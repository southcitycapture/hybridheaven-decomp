#include "context.h"

s32 demo27Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0168003F, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        return 0x10;
    }
    return 0xF;
}
