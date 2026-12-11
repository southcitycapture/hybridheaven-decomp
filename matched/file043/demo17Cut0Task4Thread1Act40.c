#include "context.h"

s32 demo17Cut0Task4Thread1Act40(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80043, 0, 0, 6.0f);
        D_801E9800 = 0;
        return 0x29;
    }
    return 0x28;
}
