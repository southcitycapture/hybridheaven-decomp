#include "context.h"

struct demo18Cut0Task0Thread0Act39_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo18Cut0Task0Thread0Act39(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task0Thread0Act39_Struct *)demoGetTask(7))->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}
