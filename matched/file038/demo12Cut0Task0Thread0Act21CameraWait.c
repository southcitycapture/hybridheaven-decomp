#include "common.h"
extern s32 demoTimeElapsed(u64 time);
extern s32 demoTimeElapsed(u64 time);

extern void D_8038C158(void);

s32 demo12Cut0Task0Thread0Act21CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x16;
    }
    return 0x15;
}
