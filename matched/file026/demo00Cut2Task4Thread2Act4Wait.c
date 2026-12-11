#include "context.h"

extern s32 demoActor11CMotionDone();
extern s32 D_801FB5A4;

s32 demo00Cut2Task4Thread2Act4Wait(s32 arg0, s32 arg1) {
    if (D_801FB5A4 == 0) {
        goto block_case0;
    }
    if (D_801FB5A4 == 1) {
        goto block_case1;
    }
    return 4;

block_case0:
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        demoMotionSet(2, 0x01B8000A, 0, 0, 1.0f);
        demoSoundPlay(0x1D6);
        D_801FB5A4 = 1;
    }
    goto block_ret4;

block_case1:
    if (demoActor11CMotionDone() != 0) {
        demoMotionSet(2, 0x01B8001E, 0, 0, 4.0f);
        return 5;
    }

block_ret4:
    return 4;
}
