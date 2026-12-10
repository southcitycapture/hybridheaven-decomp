#include "context.h"

s32 demo02Cut1Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}
