#include "context.h"

s32 demo23Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80059, 0, 0, 20.0f);
        return 0x10;
    }
    return 0xF;
}
