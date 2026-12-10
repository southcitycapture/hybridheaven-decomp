#include "context.h"
extern void D_8038C158(void);

s32 demo16Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        D_8038C158();
        return 7;
    }
    return 6;
}
