#include "context.h"

s32 demo27Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80057, 0, 0, 15.0f);
        return 8;
    }
    return 7;
}
