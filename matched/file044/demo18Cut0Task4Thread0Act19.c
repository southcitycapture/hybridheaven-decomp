/* starting point: func_801E7414 (file046), whose assembly is 95% the same as this function's */
#include "context.h"

struct demo18Cut0Task4Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread0Act19_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 19;
    }
    return 20;
}
