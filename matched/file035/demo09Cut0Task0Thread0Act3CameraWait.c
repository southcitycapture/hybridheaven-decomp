#include "context.h"

extern void demoSoundPlay(s32);

s32 demo09Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        demoSoundPlay(0x216);
        demoCamSetFov(4.0f);
        demoCamMoveStart();
        return 4;
    }
    return 3;
}
