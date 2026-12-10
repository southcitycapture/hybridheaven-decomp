#include "context.h"

s32 demo02Cut4Task4Thread4Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}
