#include "context.h"

s32 demo00Cut2Task4Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016CAF60) != 0) {
        demoMotionSet(1, 0x02A80000, 0, 0x1000, 3.0f);
        return 6;
    }
    return 5;
}
