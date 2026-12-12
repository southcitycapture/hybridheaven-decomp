#include "context.h"

extern s32 demo17LightSweepY();
extern void demoSoundPlay(s32 arg0);

s32 demo17Cut0Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFED260) != 0) {
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 0xFF, 0x99, 0);
        demoLightSetDir(1, 0x1E, 0x1E, 0x1E);
        demoSoundPlay(0x651);
        return 6;
    }
    demo17LightSweepY();
    return 5;
}
