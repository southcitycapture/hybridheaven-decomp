#include "context.h"

struct demo20Cut0Task0Thread0Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task0Thread0Act31_Struct *)demoGetTask(7))->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}
