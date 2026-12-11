#include "context.h"

extern s32 demoActor29MotionDone();

s32 demo17Cut0Task4Thread0Act45(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348004E, 0, 0, 5.0f);
        return 0x2E;
    }
    return 0x2D;
}
