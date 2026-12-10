#include "common.h"
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);

extern void D_8038C158();

s32 demo13Cut0Task0Thread0Act75CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        return 0x4C;
    }
    return 0x4B;
}
