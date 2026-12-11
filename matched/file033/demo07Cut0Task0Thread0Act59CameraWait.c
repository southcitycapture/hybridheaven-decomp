#include "context.h"

s32 demo07Cut0Task0Thread0Act59CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDEC740) != 0) {
        demoCamMoveStart();
        return 0x3C;
    }
    return 0x3B;
}
