#include "context.h"

extern s32 demoSyncDone();

struct demo04Cut1Task0Thread0Act6_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo04Cut1Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut1Task0Thread0Act6_Struct *)demoGetTask(7))->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}
