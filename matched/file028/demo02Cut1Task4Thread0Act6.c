#include "context.h"

extern s32 D_80206298;

s32 demo02Cut1Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xF || demoSyncDone() == 0) {
        return 6;
    }
    D_80206298 = 0;
    return 7;
}
