#include "context.h"

s32 demo07Cut0Task0Thread0Act36(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3F) || (demoSyncDone() == 0)) {
        return 0x24;
    }
    return 0x25;
}
