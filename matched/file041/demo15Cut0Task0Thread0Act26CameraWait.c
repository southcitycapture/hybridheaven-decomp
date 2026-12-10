#include "common.h"

extern void D_8038C158(void);

s32 demo15Cut0Task0Thread0Act26CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC65D40) != 0) {
        D_8038C158();
        return 0x1B;
    }
    return 0x1A;
}
