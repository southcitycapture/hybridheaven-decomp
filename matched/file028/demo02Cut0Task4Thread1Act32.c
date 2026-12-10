#include "context.h"

s32 demo02Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x5F) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}
