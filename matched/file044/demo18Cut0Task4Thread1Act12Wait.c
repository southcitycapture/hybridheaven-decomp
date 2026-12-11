#include "context.h"

s32 demo18Cut0Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (D_801ECFF0 == 0) {
        goto block_0;
    }
    if (D_801ECFF0 == 1) {
        goto block_1;
    }
    if (D_801ECFF0 == 2) {
        goto block_2;
    }
    return 0xC;
block_0:
    if (demoActor2DMotionDone() != 0) {
        D_801ECFF0 = 1;
    }
    goto block_c;
block_1:
    if (demoTimeElapsed(0x8890EF) != 0) {
        demoMotionBlend(1, 0x02A80030, 0, 0, 5.0f);
        D_801ECFF0 = 2;
    }
    goto block_c;
block_2:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80030, 0, 0x100, 6.0f);
        return 0xD;
    }
block_c:
    return 0xC;
}
