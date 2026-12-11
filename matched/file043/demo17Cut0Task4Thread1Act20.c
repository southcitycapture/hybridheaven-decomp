#include "context.h"

s32 demo17Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80041, 0, 0, 4.0f);
        D_801E9800 = 0;
        return 0x15;
    }
    return 0x14;
}
