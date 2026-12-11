#include "common.h"

void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 demo22Cut0Task1Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0246E2BC) != 0) {
        demoLightSetColor(0, 0x50, 0x46, 0x5A);
        demoLightSetDir(0, -0x20, 0x40, 0x20);
        demoLightSetColor(1, 0x50, 0x46, 0x5A);
        demoLightSetDir(1, 0x20, -0x40, -0x20);
        demoLightSetAmbient(0xE6, 0xE6, 0xE6);
        return 0xA;
    }
    return 9;
}
