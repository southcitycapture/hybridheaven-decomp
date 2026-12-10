#include "context.h"

s32 demo07Cut1Task4Thread0Act17(s32 arg0, s32 arg1) {
    demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
