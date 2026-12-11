#include "context.h"

s32 demo01Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x50) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    demoCamMoveStart();
    return 0xB;
}
