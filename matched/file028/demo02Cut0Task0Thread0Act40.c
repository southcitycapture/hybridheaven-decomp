#include "context.h"

s32 demo02Cut0Task0Thread0Act40(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x98) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}
