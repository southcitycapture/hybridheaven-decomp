#include "context.h"

s32 demo27Cut0Task4Thread1Act44(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x2D;
    }
    return 0x2C;
}
