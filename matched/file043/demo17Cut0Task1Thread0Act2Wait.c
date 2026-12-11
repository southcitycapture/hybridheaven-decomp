#include "context.h"

extern void demoLightFadeStart(s32 arg0);

s32 demo17Cut0Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoLightFadeStart(0);
        return 3;
    }
    return 2;
}
