#include "context.h"

s32 demo14Cut0Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x234110B) != 0) {
        demoCamMoveStart();
        return 0x17;
    }
    return 0x16;
}
