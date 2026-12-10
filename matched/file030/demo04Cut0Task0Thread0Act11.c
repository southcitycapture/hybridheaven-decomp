#include "context.h"

struct demo04Cut0Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut0Task0Thread0Act11_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}
