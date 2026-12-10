#include "common.h"

extern void D_8038C158(void);

s32 demo18Cut0Task0Thread0Act45CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        D_8038C158();
        return 0x2E;
    }
    return 0x2D;
}
