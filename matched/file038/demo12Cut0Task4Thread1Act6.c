#include "context.h"

extern s32 demoActor2DIsBlending();

s32 demo12Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80059, 0, 0x100, 6.0f);
        return 7;
    }
    return 6;
}
