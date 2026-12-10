#include "common.h"

extern void D_8038C158(void);

s32 demo15Cut0Task0Thread0Act30CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0112A880) != 0) {
        D_8038C158();
        return 0x1F;
    }
    return 0x1E;
}
