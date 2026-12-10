#include "context.h"

s32 demo02Cut1Task0Thread0Act23(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}
