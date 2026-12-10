#include "context.h"

s32 demo02Cut1Task4Thread1Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
