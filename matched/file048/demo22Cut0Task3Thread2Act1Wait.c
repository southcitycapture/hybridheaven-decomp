#include "common.h"

extern void demoFrameTimerStart(s32, s32);
s32 demoSoundPlay(s32 a);

s32 demo22Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x557300) != 0) {
        demoFrameTimerStart(3, 2);
        demoSoundPlay(0x207);
        return 2;
    }
    return 1;
}
