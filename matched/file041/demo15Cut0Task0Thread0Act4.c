#include "context.h"

extern void *demoGetTask(s32 arg0);

s32 demo15Cut0Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
