#include "common.h"

extern void demoCamMoveStart();

s32 demo02Cut5Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0x4;
    }
    return 0x3;
}
