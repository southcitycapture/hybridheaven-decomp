#include "context.h"

s32 demo02Cut4Task4Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSeqReset(2);
        return 0xA;
    }
    return 9;
}
