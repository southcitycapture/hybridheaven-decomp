#include "context.h"

extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();

s32 demo17Cut0Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (D_801E9720 == 0) {
        goto case0;
    }
    if (D_801E9720 == 1) {
        goto case1;
    }
    return 0x1C;

case0:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 30.0f);
        D_801E9720 = 1;
    }
    goto block_end;

case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 0x1D;
    }

block_end:
    return 0x1C;
}
