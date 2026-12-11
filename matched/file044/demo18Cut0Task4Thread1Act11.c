#include "context.h"

extern s32 D_801ECFF0;

s32 demo18Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80053, 0, 0, 5.0f);
        D_801ECFF0 = 0;
        return 0xC;
    }
    return 0xB;
}
