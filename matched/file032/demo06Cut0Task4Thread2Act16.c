#include "context.h"

s32 demo06Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x4A) || (demoSyncDone() == 0)) {
        return 16;
    }
    return 17;
}
