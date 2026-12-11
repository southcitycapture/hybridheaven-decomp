#include "context.h"

s32 demo02Cut1Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3D || demoSyncDone() == 0) {
        return 0x15;
    }
    demoCamMoveStart();
    return 0x16;
}
