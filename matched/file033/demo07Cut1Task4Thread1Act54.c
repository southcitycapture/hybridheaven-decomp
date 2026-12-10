#include "context.h"

s32 demo07Cut1Task4Thread1Act54(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x93) || (demoSyncDone() == 0)) {
        return 0x36;
    }
    return 0x37;
}
