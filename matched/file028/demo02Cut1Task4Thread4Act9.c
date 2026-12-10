#include "context.h"

s32 demo02Cut1Task4Thread4Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7A) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}
