#include "context.h"

s32 demo08Cut0Task4Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x00EE0980) != 0) {
        demoMotionSet(0, 0x02A80025, 0, 0x1000, 1.5f);
        gDemo08Cut0Task4Thread0Step = 0;
        return 0x1F;
    }
    return 0x1E;
}
