#include "common.h"

extern void demoCamMoveStart();
extern void demoSoundPlay();

s32 demo07Cut1Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x280);
        demoCamMoveStart();
        return 0x11;
    }
    return 0x10;
}
