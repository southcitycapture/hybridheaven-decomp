#include "context.h"

s32 demo02Cut1Task4Thread2Act59(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA8) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}
