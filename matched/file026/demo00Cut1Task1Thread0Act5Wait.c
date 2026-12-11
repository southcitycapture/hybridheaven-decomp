#include "context.h"

s32 demo00Cut1Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06F5C4D0) != 0) {
        demoLightSetAmbient(0x32, 0x32, 0x32);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, -0x7F);
        return 6;
    }
    return 5;
}
