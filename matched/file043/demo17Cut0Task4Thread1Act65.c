#include "context.h"

s32 demo17Cut0Task4Thread1Act65(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80046, 0, 0, 3.0f);
        D_801E9800 = 0;
        return 0x42;
    }
    return 0x41;
}
