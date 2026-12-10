#include "context.h"

extern s32 D_80208E24;

s32 demo02Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    D_80208E24 = 0;
    return 0x12;
}
