#include "common.h"

extern void demoTimerStart(s32 arg0, s32 arg1);

void demoLightFadeStart(s32 arg0) {
    demoTimerStart(1, arg0);
}
