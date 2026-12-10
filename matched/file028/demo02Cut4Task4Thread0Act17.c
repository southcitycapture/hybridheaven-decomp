/* starting point: demo02Cut4Task0Thread0Act15 (file028), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo02Cut4Task4Thread0Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
