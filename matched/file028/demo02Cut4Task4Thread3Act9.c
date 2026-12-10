#include "context.h"

s32 demo02Cut4Task4Thread3Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
