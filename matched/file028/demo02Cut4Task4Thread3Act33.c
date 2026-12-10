#include "context.h"

s32 demo02Cut4Task4Thread3Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4C) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}
