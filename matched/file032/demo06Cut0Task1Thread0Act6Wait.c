#include "context.h"

extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);

s32 demo06Cut0Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x895440) != 0) {
        demoLightSetColor(0, 0, 0xC8, 0xFF);
        demoLightSetDir(0, 0, 0, -0x64);
        demoLightSetAmbient(0x87, 0x63, 0x1C);
        return 7;
    }
    return 6;
}
