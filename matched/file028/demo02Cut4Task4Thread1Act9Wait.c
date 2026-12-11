#include "context.h"

s32 demo02Cut4Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(1, 0x03200026, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}
