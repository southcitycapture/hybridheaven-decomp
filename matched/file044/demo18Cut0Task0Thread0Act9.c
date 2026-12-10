#include "context.h"

s32 demo18Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0xF) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
