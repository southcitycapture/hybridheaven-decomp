#include "context.h"

s32 demo02Cut1Task0Thread0Act42Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x85) {
        goto ret22;
    }
    if (demoSyncDone() != 0) {
        goto call;
    }
ret22:
    return 0x2A;
call:
    demoCamMoveStart();
    return 0x2B;
}
