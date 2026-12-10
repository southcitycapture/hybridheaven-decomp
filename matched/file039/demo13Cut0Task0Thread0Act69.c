#include "context.h"
void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);


s32 demo13Cut0Task0Thread0Act69(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x55) || (demoSyncDone() == 0)) {
        return 0x45;
    }
    return 0x46;
}
