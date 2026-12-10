#include "context.h"

extern void D_8038C158();

s32 demo17Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
