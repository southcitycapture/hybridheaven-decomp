#include "context.h"

extern void D_8038C158();

s32 demo17Cut0Task0Thread0Act58CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x960B75) != 0) {
        D_8038C158();
        return 0x3B;
    }
    return 0x3A;
}
