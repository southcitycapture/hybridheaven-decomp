#include "context.h"

extern s32 D_80208E24;

s32 demo02Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 14;
    }
    D_80208E24 = 0;
    return 15;
}
