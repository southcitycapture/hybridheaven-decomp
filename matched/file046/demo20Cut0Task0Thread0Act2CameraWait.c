#include "common.h"

extern void D_8038C158();

s32 demo20Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEAFC3F) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
