/* starting point: func_801E623C (file045), whose assembly is 95% the same as this function's */
#include "context.h"

extern s32 demoSyncDone(void);

struct demo20Cut0Task0Thread0Act20_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task0Thread0Act20(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task0Thread0Act20_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 20;
    }
    return 21;
}
