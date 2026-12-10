#include "context.h"

s32 demo01Cut0Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x74) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}
