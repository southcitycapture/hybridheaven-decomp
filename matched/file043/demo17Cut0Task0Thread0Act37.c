#include "context.h"

struct demo17Cut0Task0Thread0Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo17Cut0Task0Thread0Act37(s32 arg0, s32 arg1) {
    if ((((struct demo17Cut0Task0Thread0Act37_Struct *) demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}
