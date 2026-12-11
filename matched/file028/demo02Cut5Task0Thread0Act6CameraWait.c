#include "context.h"

s32 demo02Cut5Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x493E00) != 0) {
        demoCamMoveStart();
        return 7;
    }
    return 6;
}
