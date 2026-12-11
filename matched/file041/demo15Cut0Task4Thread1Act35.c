#include "context.h"

s32 demo15Cut0Task4Thread1Act35(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8003A, 0, 0x100, 10.0f);
        return 0x24;
    }
    return 0x23;
}
