#include "common.h"
#include "known.h"

extern void demoLightFadeStart(s32);

s32 demo18Cut0Task1Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoLightFadeStart(2);
        return 2;
    }
    return 1;
}
