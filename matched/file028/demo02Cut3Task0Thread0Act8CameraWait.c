#include "common.h"

extern s32 demoCamMoveStart();

s32 demo02Cut3Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF42400) != 0) {
        demoCamMoveStart();
        return 9;
    }
    return 8;
}
