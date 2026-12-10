#include "common.h"

extern void D_8038C158();

s32 demo24Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        D_8038C158();
        return 2;
    }
    return 1;
}
