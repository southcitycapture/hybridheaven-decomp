#include "common.h"

extern void D_8038C158();
extern void demoSoundPlay();

s32 demo15Cut0Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x85);
        D_8038C158();
        return 0x13;
    }
    return 0x12;
}
