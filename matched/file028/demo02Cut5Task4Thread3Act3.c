#include "common.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo02Cut5Task4Thread3Act3(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 3) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
