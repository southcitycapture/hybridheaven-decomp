#include "context.h"

extern void demoLightFadeStart(s32);

s32 demo02Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x10 || demoSyncDone() == 0) {
        return 3;
    }
    demoLightFadeStart(0);
    return 4;
}
