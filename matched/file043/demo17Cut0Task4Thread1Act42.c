#include "context.h"

s32 demo17Cut0Task4Thread1Act42(s32 arg0, s32 arg1) {
    if ((((s32 *) demoGetTask(7))[3] < 0x34) || (demoSyncDone() == 0)) {
        return 0x2A;
    }
    return 0x2B;
}
