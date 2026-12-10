#include "context.h"

s32 demo17Cut0Task0Thread0Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 7) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}
