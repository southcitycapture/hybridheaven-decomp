#include "context.h"

extern s32 D_802061E8;

s32 demo02Cut1Task3Thread1Act2(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xBB || demoSyncDone() == 0) {
        return 2;
    }
    D_802061E8 = 0;
    return 3;
}
