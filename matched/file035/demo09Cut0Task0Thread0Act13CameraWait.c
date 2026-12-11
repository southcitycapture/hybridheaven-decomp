#include "context.h"

s32 demo09Cut0Task0Thread0Act13CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01ACC59E) != 0) {
        demoCamMoveStart();
        return 0xE;
    }
    return 0xD;
}
