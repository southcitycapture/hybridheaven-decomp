#include "context.h"

s32 demo01Cut2Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    D_801F488C = 0;
    return 0x1D;
}
