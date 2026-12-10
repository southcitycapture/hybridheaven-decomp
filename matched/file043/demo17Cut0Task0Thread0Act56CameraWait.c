#include "context.h"
extern void D_8038C158(void);

s32 demo17Cut0Task0Thread0Act56CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        D_8038C158();
        return 57;
    }
    return 56;
}
