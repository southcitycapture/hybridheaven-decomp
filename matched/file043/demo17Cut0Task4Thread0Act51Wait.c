#include "context.h"

s32 demo17Cut0Task4Thread0Act51Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x03480050, 0, 0, 5.0f);
        return 0x34;
    }
    return 0x33;
}
