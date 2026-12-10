#include "context.h"

s32 demo02Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
