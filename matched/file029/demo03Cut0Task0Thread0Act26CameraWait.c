#include "common.h"

extern void D_8038C158();

s32 demo03Cut0Task0Thread0Act26CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x1B;
    }
    return 0x1A;
}
