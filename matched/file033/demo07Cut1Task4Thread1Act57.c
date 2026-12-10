/* starting point: demo07Cut1Task0Thread0Act57 (file033), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo07Cut1Task4Thread1Act57(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x39;
    }
    return 0x3A;
}
