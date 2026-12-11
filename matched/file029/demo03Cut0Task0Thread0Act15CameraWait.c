#include "common.h"

extern void demoCamSetFov(f32);
extern void demoCamMoveStart();
s32 demo03Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35001) != 0) {
        demoCamMoveStart();
        demoCamSetFov(68.4000015f);
        return 0x10;
    }
    return 0xF;
}
