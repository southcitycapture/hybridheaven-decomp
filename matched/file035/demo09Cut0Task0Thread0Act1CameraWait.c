#include "common.h"

extern void demoCamSetFov(f32);
extern void demoCamMoveStart(void);
s32 demo09Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        demoCamSetFov((67.7f));
        demoCamMoveStart();
        return 2;
    }
    return 1;
}
