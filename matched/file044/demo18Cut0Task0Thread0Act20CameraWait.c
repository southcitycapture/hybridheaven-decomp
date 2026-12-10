#include "common.h"

extern void D_8038C158(void);

s32 demo18Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6F3C8F) != 0) {
        D_8038C158();
        return 0x15;
    }
    return 0x14;
}
