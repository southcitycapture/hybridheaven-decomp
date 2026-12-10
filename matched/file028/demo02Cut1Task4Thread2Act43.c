#include "context.h"

s32 demo02Cut1Task4Thread2Act43(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x88) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}
