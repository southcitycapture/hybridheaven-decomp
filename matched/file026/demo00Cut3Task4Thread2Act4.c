#include "context.h"

extern s32 demoActor57BMotionDone();
extern void demoActor57BHideSwapParts(s32 a);
extern void demoActor57BDissolve(s32 a);

s32 demo00Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoActor57BMotionDone() != 0) {
        demoActor57BHideSwapParts(1);
        demoActor57BDissolve(1);
        return 5;
    }
    return 4;
}
