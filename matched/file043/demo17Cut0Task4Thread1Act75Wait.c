#include "context.h"

s32 demo17Cut0Task4Thread1Act75Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A8004B, 0, 0, 5.0f);
        return 0x4C;
    }
    return 0x4B;
}
