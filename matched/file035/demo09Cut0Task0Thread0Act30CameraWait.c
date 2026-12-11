#include "context.h"

extern f32 D_801E8C64;

s32 demo09Cut0Task0Thread0Act30CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0372F9A8) != 0) {
        demoCamSetFov((64.4000015258789f));
        demoCamMoveStart();
        return 0x1F;
    }
    return 0x1E;
}
