#include "context.h"

s32 demo01Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x19F0A0) != 0) {
        demoCamMoveStart();
        return 0x13;
    }
    return 0x12;
}
