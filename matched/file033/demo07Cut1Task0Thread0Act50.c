#include "context.h"

s32 demo07Cut1Task0Thread0Act50(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x70) || (demoSyncDone() == 0)) {
        return 0x32;
    }
    return 0x33;
}
