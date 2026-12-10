#include "common.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo07Cut1Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
