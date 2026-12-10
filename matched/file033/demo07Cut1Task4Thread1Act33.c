#include "context.h"

s32 demo07Cut1Task4Thread1Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}
