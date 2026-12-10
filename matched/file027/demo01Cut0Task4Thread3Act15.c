#include "context.h"

s32 demo01Cut0Task4Thread3Act15(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *p;

    p = demoGetTask(7);
    if (p->unkC < 0x6F || demoSyncDone() == 0) {
        return 0xF;
    }
    return 0x10;
}
