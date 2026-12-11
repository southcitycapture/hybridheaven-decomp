#include "context.h"

s32 demo18Cut0Task4Thread1Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA1220) != 0) {
        demoSoundPlay(0x23F);
        demoMotionSet(1, 0x02A80056, 0, 0, 3.0f);
        return 0x13;
    }
    return 0x12;
}
