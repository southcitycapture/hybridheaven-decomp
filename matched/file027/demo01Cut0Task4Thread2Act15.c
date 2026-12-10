/* starting point: func_801F57A0 (file028), whose assembly is 95% the same as this function's */
#include "context.h"

s32 demo01Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2B) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
