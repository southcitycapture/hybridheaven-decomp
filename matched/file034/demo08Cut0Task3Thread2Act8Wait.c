#include "context.h"

s32 demo08Cut0Task3Thread2Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoTimerStart(3, 2);
        demoSoundPlay(0x1B0);
        return 9;
    }
    return 8;
}
