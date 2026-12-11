#include "context.h"

s32 demo06Cut0Task0Thread0Act38CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamMoveStart();
        return 0x27;
    }
    return 38;
}
