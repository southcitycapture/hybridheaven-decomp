#include "context.h"

extern void demoLightSetAmbient();
extern void demoLightSetColor();
extern void demoLightSetDir();

s32 demo02Cut4Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoLightSetColor(0, 0xE5, 0x4C, 0);
        demoLightSetDir(0, 0, 0, 0x64);
        demoLightSetAmbient(0x25, 0x1B, 7);
        return 4;
    }
    return 3;
}
