#include "context.h"

s32 demo02Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *p;

    p = demoGetTask(7);
    if (p->unkC < 0x21 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}
