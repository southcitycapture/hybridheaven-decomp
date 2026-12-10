#include "context.h"

s32 demo07Cut1Task0Thread0Act53(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x80) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}
