#include "context.h"

s32 demo02Cut4Task4Thread4Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}
