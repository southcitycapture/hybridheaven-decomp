#include "context.h"

s32 demo01Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
