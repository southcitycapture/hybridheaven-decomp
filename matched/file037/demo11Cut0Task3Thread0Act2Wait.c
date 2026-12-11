#include "common.h"

extern void demoTimerStart(s32 arg0, s32 arg1);
extern void demoSoundPlay(s32 arg0);

s32 demo11Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x249);
        demoTimerStart(3, 0);
        return 3;
    }
    return 2;
}
