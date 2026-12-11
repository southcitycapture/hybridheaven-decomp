#include "context.h"

s32 demo07Cut0Task4Thread2Act59Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoMotionSet(2, 0x0320004A, 0, 0, 2.0f);
        demoSoundPlay(0x198);
        return 0x3C;
    }
    return 0x3B;
}
