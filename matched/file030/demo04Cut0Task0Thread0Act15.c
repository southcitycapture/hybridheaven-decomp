#include "context.h"

struct demo04Cut0Task0Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut0Task0Thread0Act15_Struct *)demoGetTask(7))->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
