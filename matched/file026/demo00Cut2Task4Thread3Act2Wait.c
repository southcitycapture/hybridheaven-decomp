#include "context.h"

s32 demo00Cut2Task4Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02148820) != 0) {
        demoMotionSet(3, 0x01B80002, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
