#include "context.h"

s32 demo02Cut1Task0Thread0Act50(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA0) || (demoSyncDone() == 0)) {
        return 0x32;
    }
    return 0x33;
}
