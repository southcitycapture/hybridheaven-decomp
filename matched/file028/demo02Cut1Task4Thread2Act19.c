#include "context.h"

s32 demo02Cut1Task4Thread2Act19(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x52) {
        goto ret13;
    }
    if (demoSyncDone() != 0) {
        goto ret14;
    }
ret13:
    return 0x13;
ret14:
    return 0x14;
}
