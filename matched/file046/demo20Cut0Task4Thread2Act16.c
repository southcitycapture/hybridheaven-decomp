#include "context.h"

s32 demo20Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x1B) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}
