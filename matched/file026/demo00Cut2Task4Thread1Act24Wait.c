#include "context.h"

s32 demo00Cut2Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x065028FA) != 0) {
        demoMotionSet(1, 0x02A80002, 0, 0x1000, 6.0f);
        return 0x19;
    }
    return 0x18;
}
