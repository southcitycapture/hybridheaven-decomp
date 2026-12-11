#include "context.h"

s32 demo02Cut2Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(0, 0x03200029, 0, 0, 10.0f);
        return 6;
    }
    return 5;
}
