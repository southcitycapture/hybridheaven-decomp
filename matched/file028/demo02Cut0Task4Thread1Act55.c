#include "context.h"

s32 demo02Cut0Task4Thread1Act55(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *obj;

    obj = demoGetTask(7);
    if ((obj->unkC < 0x9D) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}
