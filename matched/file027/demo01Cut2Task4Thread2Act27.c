#include "context.h"

s32 demo01Cut2Task4Thread2Act27(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp = demoGetTask(7);

    if ((temp->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 27;
    }
    return 28;
}
