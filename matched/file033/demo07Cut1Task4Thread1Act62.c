#include "context.h"

s32 demo07Cut1Task4Thread1Act62(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA1) || (demoSyncDone() == 0)) {
        return 0x3E;
    }
    return 0x3F;
}
