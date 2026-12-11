#include "context.h"

s32 demo13Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    if (D_801EA6EC == 0) {
        goto case0;
    }
    if (D_801EA6EC == 1) {
        goto case1;
    }
    if (D_801EA6EC != 2) {
        goto block_10;
    }
    goto case2;
case0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480066, 0, 0, 4.0f);
        D_801EA6EC = 1;
    }
    goto block_10;
case1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x03480028, 0, 0, 20.0f);
        D_801EA6EC = 2;
    }
    goto block_10;
case2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480028, 0, 0x100, 10.0f);
        return 0x26;
    }
block_10:
    return 0x25;
}
