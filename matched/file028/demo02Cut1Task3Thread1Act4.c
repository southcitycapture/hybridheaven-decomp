#include "context.h"

s32 demo02Cut1Task3Thread1Act4(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x4;
    }
    return 0x5;
}
