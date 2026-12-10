#include "context.h"

struct demo07Cut1Task0Thread0Act64_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task0Thread0Act64(s32 arg0, s32 arg1) {
    if ((((struct demo07Cut1Task0Thread0Act64_Struct *)demoGetTask(7))->unkC < 0xA1) || (demoSyncDone() == 0)) {
        return 0x40;
    }
    return 0x41;
}
