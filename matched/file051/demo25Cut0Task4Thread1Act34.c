#include "context.h"

s32 demo25Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x04100000, 0, 0x100, 1.0f);
        demoFrameTimerStart(4, 1);
        return 0x23;
    }
    return 0x22;
}
