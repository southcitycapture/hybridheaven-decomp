#include "context.h"

s32 demo02Cut1Task0Thread0Act24(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
