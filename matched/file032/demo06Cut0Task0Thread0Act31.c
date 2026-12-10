#include "context.h"

struct demo06Cut0Task0Thread0Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act31_Struct *)demoGetTask(7))->unkC < 0x52) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}
