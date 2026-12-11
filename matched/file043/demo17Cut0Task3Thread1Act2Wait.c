#include "common.h"

extern void demoTimerStart(s32 arg0, s32 arg1);
extern void demoSoundPlay(s32 arg0);

s32 demo17Cut0Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F77F) != 0) {
        demoSoundPlay(0x24C);
        demoTimerStart(3, 1);
        return 3;
    }
    return 2;
}
