#include "context.h"

s32 demo02Cut1Task0Thread0Act39(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x7D) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}
