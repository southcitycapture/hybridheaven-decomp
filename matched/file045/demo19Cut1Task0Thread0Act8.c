#include "context.h"

typedef struct demo19Cut1Task0Thread0Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task0Thread0Act8_Struct;

s32 demo19Cut1Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task0Thread0Act8_Struct *)demoGetTask(7))->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
