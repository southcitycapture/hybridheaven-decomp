#include "context.h"
extern void D_8038C158();

s32 demo15Cut0Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        D_8038C158();
        return 0x17;
    }
    return 0x16;
}
