#include "context.h"

s32 demo02Cut4Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamMoveStart();
        return 0xA;
    }
    return 9;
}
