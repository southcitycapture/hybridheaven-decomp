#include "context.h"

extern void D_8038C158(void);

s32 demo18Cut0Task0Thread0Act29CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA1220) != 0) {
        D_8038C158();
        return 0x1E;
    }
    return 0x1D;
}
