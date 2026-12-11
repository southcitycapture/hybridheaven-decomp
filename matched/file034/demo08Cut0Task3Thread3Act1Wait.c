#include "context.h"

s32 demo08Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTimerStart(3, 3);
        demoSoundPlay(0x1AC);
        return 2;
    }
    return 1;
}
