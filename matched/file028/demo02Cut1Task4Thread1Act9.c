#include "context.h"

s32 demo02Cut1Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
