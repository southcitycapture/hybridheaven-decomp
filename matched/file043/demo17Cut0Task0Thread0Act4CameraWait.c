#include "common.h"

extern void D_8038C158();

s32 demo17Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        D_8038C158();
        return 0x5;
    }
    return 0x4;
}
