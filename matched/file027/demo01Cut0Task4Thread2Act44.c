#include "common.h"

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();

s32 demo01Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x7C) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}
