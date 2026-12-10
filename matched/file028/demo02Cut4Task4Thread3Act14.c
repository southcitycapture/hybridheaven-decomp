#include "context.h"

s32 demo02Cut4Task4Thread3Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xE;
    }
    return 0xF;
}
