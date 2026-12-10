#include "context.h"

s32 demo02Cut0Task4Thread1Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x32) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
