/* starting point: func_801E56F8 (file053), whose assembly is 95% the same as this function's */
#include "context.h"
s32 demoSyncDone(void);

s32 demo07Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 17;
    }
    return 0x12;
}
