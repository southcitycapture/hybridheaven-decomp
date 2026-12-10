#include "context.h"

s32 demo01Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *s;

    s = demoGetTask(7);
    if ((s->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}
