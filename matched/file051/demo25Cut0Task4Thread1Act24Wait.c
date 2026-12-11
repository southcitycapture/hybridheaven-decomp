#include "context.h"

s32 demo25Cut0Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0280DE80) != 0) {
        demoMotionBlend(1, 0x01B8002E, 0, 0, 5.0f);
        return 0x19;
    }
    return 0x18;
}
