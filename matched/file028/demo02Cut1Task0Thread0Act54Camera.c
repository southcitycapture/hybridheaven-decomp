#include "context.h"

s32 demo02Cut1Task0Thread0Act54Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBB) || (demoSyncDone() == 0)) {
        return 0x36;
    }
    demoCamMoveStart();
    return 0x37;
}
