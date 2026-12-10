#include "context.h"
extern void D_8038C158(void);
extern s32 demoTimeElapsed(u64 time);

s32 demo12Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        D_8038C158();
        return 4;
    }
    return 3;
}
