/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo07Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x23) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
