#include "context.h"

s32 demo18Cut0Task4Thread2Act62Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64) 0x50910) != 0) {
        demoMotionBlend(2, 0x03200067, 0, 0, 5.0f);
        return 0x3F;
    }
    return 0x3E;
}
