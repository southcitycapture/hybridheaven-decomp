#include "context.h"

s32 demo01Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    struct demo01Cut0Task0Thread0Act4Camera_StructA *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0x53 || demoSyncDone() == 0) {
        return 0x22;
    }
    return 0x23;
}
