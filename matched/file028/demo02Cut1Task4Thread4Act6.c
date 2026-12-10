#include "context.h"

s32 demo02Cut1Task4Thread4Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}
