#include "context.h"

s32 demo01Cut0Task4Thread1Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    D_801F3E38 = 0;
    return 0x20;
}
