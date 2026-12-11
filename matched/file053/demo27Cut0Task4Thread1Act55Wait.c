#include "context.h"

s32 demo27Cut0Task4Thread1Act55Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A80050, 0, 0, 5.0f);
        return 0x38;
    }
    return 0x37;
}
