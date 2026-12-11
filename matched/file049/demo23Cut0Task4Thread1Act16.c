#include "context.h"

s32 demo23Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80059, 0, 0x100, 10.0f);
        return 0x11;
    }
    return 0x10;
}
