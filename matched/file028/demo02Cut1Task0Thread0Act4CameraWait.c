#include "context.h"

s32 demo02Cut1Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x632EA0) != 0) {
        demoCamMoveStart();
        return 5;
    }
    return 4;
}
