#include "context.h"

s32 demo13Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] < 0x45 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
