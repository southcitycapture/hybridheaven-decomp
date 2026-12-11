#include "context.h"
extern void demoSoundPlay(s32 a0);

s32 demo14Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x014EAD16) != 0) {
        demoSoundPlay(0x242);
        demoTimerStart(3, 1);
        return 3;
    }
    return 2;
}
