#include "common.h"

extern void *demoGetTask(s32 idx);
extern s32 demoSyncDone(void);

s32 demo02Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x7C) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}
