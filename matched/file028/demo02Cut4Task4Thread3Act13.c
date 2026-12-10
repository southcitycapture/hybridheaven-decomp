#include "context.h"

s32 demo02Cut4Task4Thread3Act13(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
