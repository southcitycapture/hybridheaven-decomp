#include "context.h"

s32 demo02Cut1Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    demoCamMoveStart();
    return 0x1F;
}
