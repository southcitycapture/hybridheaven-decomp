#include "context.h"

s32 demo08Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        demoMotionSet(2, 0x02A8000C, 0, 0, 3.0f);
        return 4;
    }
    return 3;
}
