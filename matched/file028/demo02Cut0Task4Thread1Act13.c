#include "context.h"

s32 demo02Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
