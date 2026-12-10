#include "context.h"
extern void D_8038C158(void);
extern s32 demoTimeElapsed(u64 time);


s32 demo15Cut0Task0Thread0Act24CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        D_8038C158();
        return 0x19;
    }
    return 0x18;
}
