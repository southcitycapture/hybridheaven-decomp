#include "context.h"

s32 demo18Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoFrameTimerStart(4, 1);
        demoArcSet(10.0f, 0x19);
        return 0x2B;
    }
    return 0x2A;
}
