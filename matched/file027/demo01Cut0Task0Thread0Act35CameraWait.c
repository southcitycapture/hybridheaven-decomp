#include "context.h"

extern s32 D_801F3A80;

s32 demo01Cut0Task0Thread0Act35CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_801F3A80 = 0;
        demoCamMoveStart();
        return 0x24;
    }
    return 0x23;
}
