#include "context.h"

s32 demo02Cut1Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoCamMoveStart();
        return 3;
    }
    return 2;
}
