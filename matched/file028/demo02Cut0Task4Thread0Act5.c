#include "context.h"

extern s32 D_80208E1C;

s32 demo02Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 5;
    }
    D_80208E1C = 0;
    return 6;
}
