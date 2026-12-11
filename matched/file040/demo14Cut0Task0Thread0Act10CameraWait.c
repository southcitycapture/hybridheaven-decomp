#include "context.h"

s32 demo14Cut0Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0119C76B) != 0) {
        demoCamMoveStart();
        return 0xB;
    }
    return 0xA;
}
