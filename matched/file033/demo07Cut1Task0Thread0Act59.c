#include "context.h"

typedef struct demo07Cut1Task0Thread0Act59_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act59_Struct;

s32 demo07Cut1Task0Thread0Act59(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task0Thread0Act59_Struct *) demoGetTask(7))->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}
