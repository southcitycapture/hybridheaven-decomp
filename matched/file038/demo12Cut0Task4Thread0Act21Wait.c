#include "context.h"

s32 demo12Cut0Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x04100026, 0, 0, 15.0f);
        return 0x16;
    }
    return 0x15;
}
