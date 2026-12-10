#include "context.h"

s32 demo02Cut1Task0Thread0Act36(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x75) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}
