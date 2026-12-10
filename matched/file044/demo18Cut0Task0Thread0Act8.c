/* starting point: func_801E7414 (file046), whose assembly is 95% the same as this function's */
#include "context.h"

struct demo18Cut0Task0Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
