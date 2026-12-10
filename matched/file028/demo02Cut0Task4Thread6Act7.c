#include "context.h"

extern s32 D_80208E20;

s32 demo02Cut0Task4Thread6Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x85) || (demoSyncDone() == 0)) {
        return 7;
    }
    D_80208E20 = 0;
    return 8;
}
