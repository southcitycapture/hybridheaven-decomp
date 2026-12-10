#include "context.h"
void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);


s32 demo13Cut0Task4Thread1Act56(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x38;
    }
    return 0x39;
}
