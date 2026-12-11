#include "common.h"

extern s32 demoCamMoveStart();

s32 demo14Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1D8838B) != 0) {
        demoCamMoveStart();
        return 0x13;
    }
    return 0x12;
}
