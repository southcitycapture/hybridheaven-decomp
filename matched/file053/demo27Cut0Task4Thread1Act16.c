#include "common.h"

extern void *demoGetTask();
extern s32 demoSyncDone();

s32 demo27Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 6) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}
