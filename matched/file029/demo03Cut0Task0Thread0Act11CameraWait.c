#include "common.h"

extern void demoCamMoveStart();

s32 demo03Cut0Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 0xC;
    }
    return 0xB;
}
