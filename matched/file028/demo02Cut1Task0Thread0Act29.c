#include "context.h"

s32 demo02Cut1Task0Thread0Act29(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
