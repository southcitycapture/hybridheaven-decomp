#include "context.h"

s32 demo07Cut1Task4Thread1Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x43) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}
