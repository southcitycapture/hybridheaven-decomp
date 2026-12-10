#include "context.h"

s32 demo02Cut0Task0Thread0Act28(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p = demoGetTask(7);

    if ((p->unkC < 0x67) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
