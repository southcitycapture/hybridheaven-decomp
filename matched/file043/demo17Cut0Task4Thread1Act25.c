#include "context.h"

s32 demo17Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002E, 0, 0, 5.0f);
        D_801E9800 = 0;
        return 0x1A;
    }
    return 0x19;
}
