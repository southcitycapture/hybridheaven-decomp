#include "context.h"

s32 demo26Cut0Task4Thread2Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01036640) != 0) {
        demoMotionBlend(2, 0x01900016, 0, 0, 30.0f);
        return 7;
    }
    return 6;
}
