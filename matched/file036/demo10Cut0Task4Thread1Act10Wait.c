#include "context.h"

s32 demo10Cut0Task4Thread1Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF42400) != 0) {
        demoMotionBlend(1, 0x01B8003F, 0, 0, 20.0f);
        return 0xB;
    }
    return 0xA;
}
