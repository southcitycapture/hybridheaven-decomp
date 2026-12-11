#include "context.h"

extern s32 demoSoundPlay(s32 arg0);

s32 demo08Cut0Task3Thread5Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoTimerStart(3, 5);
        demoSoundPlay(0x221);
        return 5;
    }
    return 4;
}
