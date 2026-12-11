#include "context.h"

extern void demoSoundPlay(s32 a0);

s32 demo14Cut0Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1F7080BULL) != 0) {
        demoSoundPlay(0x245);
        demoTimerStart(3, 1);
        return 5;
    }
    return 4;
}
