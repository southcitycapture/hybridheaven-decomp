#include "context.h"

s32 demo07Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x81B320) != 0) {
        demoMotionSet(2, 0x0320003C, 0, 0, 6.0f);
        demoSoundPlay(0x23B);
        return 4;
    }
    return 3;
}
