#include "context.h"

s32 demo02Cut1Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9D) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    demoCamMoveStart();
    return 0x31;
}
