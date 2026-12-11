#include "context.h"

s32 demo02Cut3Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoCamMoveStart();
        return 4;
    }
    return 3;
}
