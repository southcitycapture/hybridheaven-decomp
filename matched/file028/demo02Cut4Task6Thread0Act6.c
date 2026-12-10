#include "context.h"

s32 demo02Cut4Task6Thread0Act6(s32 arg0, s32 arg1) {
    struct demo02Cut0Task0Thread0Act7Camera_Struct *temp;

    temp = demoGetTask(7);
    if ((temp->unkC < 0x4F) || (demoSyncDone() == 0)) {
        return 6;
    }
    return 7;
}
