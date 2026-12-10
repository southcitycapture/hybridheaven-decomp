/* starting point: func_801E6CB8 (file046), whose assembly is 95% the same as this function's */
#include "context.h"

extern s32 demoSyncDone();

struct demo17Cut0Task0Thread0Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo17Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task0Thread0Act31_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 31;
    }
    return 32;
}
