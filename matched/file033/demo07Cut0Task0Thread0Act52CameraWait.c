#include "context.h"

s32 demo07Cut0Task0Thread0Act52CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        demoCamMoveStart();
        return 0x35;
    }
    return 0x34;
}
