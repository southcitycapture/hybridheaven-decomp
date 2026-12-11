#include "context.h"

s32 demo02Cut3Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01312D00) != 0) {
        demoCamMoveStart();
        return 0xB;
    }
    return 0xA;
}
