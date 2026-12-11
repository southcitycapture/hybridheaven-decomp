#include "context.h"

s32 demo04Cut0Task1Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFBC520) != 0) {
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        demoLightSetDir(0, 0, -0xD, 0);
        demoLightSetDir(1, 0, 0x73, 0);
        demoTimerStart(1, 0);
        return 0xD;
    }
    return 0xC;
}
