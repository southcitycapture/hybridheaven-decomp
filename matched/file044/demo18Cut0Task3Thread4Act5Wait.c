#include "common.h"

extern void demoSoundPlay(s32 arg0);
extern void demoFrameTimerStart(s32 arg0, s32 arg1);

s32 demo18Cut0Task3Thread4Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x679B6F) != 0) {
        demoSoundPlay(0x25E);
        demoFrameTimerStart(3, 4);
        return 6;
    }
    return 5;
}
