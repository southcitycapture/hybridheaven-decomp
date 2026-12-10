#include "context.h"

struct demo06Cut0Task0Thread0Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((((struct demo06Cut0Task0Thread0Act22_Struct *) demoGetTask(7))->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}
