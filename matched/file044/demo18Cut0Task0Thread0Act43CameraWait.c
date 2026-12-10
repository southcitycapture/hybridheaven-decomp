#include "common.h"

extern void D_8038C158();

s32 demo18Cut0Task0Thread0Act43CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF1B30) != 0) {
        D_8038C158();
        return 0x2C;
    }
    return 0x2B;
}
