#include "context.h"

s32 demo07Cut1Task4Thread1Act34(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x53) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}
