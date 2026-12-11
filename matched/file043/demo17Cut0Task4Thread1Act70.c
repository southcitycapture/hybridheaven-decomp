#include "context.h"

s32 demo17Cut0Task4Thread1Act70(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80049, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x47;
    }
    return 0x46;
}
