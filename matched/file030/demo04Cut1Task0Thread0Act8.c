#include "context.h"

struct demo04Cut1Task0Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut1Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut1Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
