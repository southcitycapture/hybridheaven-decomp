#include "context.h"
extern void D_8038C158(void);
extern s32 demoTimeElapsed(u64);

s32 demo15Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_8038C158();
        return 0x15;
    }
    return 20;
}
