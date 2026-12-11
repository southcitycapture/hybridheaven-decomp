#include "context.h"

s32 demo18Cut0Task4Thread2Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(2, 0x03200063, 0, 0, 5.0f);
        return 0x21;
    }
    return 0x20;
}
