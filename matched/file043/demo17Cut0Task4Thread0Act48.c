/* starting point: demo17Cut0Task4Thread1Act48 (file043), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo17Cut0Task4Thread0Act48(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x62) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
