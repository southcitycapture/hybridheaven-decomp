#include "context.h"


s32 demo02Cut1Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(2, 0x03200022, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}
