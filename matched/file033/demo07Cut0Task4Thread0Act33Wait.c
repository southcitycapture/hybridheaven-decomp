#include "context.h"

s32 demo07Cut0Task4Thread0Act33Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBEBC20) != 0) {
        demoSoundPlay(0x282);
        demoMotionSet(0, 0x03480032, 0, 0, 2.0f);
        return 0x22;
    }
    return 0x21;
}
