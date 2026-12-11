#include "common.h"

extern void demoCamMoveStart();

s32 demo03Cut0Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoCamMoveStart();
        return 0x1D;
    }
    return 0x1C;
}
