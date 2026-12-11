#include "context.h"

s32 demo02Cut0Task0Thread0Act34Camera(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x85) {
        goto ret22;
    }
    if (demoSyncDone() != 0) {
        goto call;
    }
ret22:
    return 0x22;
call:
    demoCamMoveStart();
    return 0x23;
}
