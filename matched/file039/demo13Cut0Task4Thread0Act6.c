#include "context.h"

extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone(void);
s32 demo13Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801EA6EC == 0) {
        goto case0;
    }
    if (D_801EA6EC == 1) {
        goto case1;
    }
    if (D_801EA6EC == 2) {
        goto case2;
    }
    return 6;
case0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006D, 0, 0, 3.0f);
        D_801EA6EC = 1;
    }
    goto ret6;
case1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x0348006B, 0, 0, 3.0f);
        D_801EA6EC = 2;
    }
    goto ret6;
case2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348006B, 0, 0x100, 5.0f);
        return 7;
    }
ret6:
    return 6;
}
