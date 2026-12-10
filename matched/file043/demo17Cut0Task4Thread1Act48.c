#include "context.h"
s32 demoSyncDone(void);

s32 demo17Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x3D) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
