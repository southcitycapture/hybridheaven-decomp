#include "context.h"

s32 demo04Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (gDemo04Cut0Task4Thread0Step == 0) {
        goto block_case0;
    }
    if (gDemo04Cut0Task4Thread0Step == 1) {
        goto block_case1;
    }
    if (gDemo04Cut0Task4Thread0Step == 2) {
        goto block_case2;
    }
    goto block_default;

block_default:
    return 0xA;

block_case0:
    demoMotionBlend(0, 0x03480029, 0, 0, 15.0f);
    gDemo04Cut0Task4Thread0Step = 1;
    goto block_ret10;

block_case1:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480029, 0, 0, 4.0f);
        gDemo04Cut0Task4Thread0Step = 2;
    }
    goto block_ret10;

block_case2:
    if (demoActor29MotionDone() != 0) {
        return 0xB;
    }
    goto block_ret10;

block_ret10:
    return 0xA;
}
