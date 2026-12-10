#include "common.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

s32 demo04Cut1Task4Thread2Act3(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
