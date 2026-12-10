#include "context.h"
extern void *demoGetTask(s32);
extern s32 demoSyncDone();


s32 demo17Cut0Task4Thread1Act63(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x3F;
    }
    return 0x40;
}
