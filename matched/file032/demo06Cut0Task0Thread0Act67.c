#include "context.h"

struct demo06Cut0Task0Thread0Act67_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act67(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act67_Struct *) demoGetTask(7))->unkC < 0x99) || (demoSyncDone() == 0)) {
        return 0x43;
    }
    return 0x44;
}
