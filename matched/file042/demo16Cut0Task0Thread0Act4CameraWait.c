#include "context.h"
extern void D_8038C158(void);

s32 demo16Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_8038C158();
        return 0x5;
    }
    return 4;
}
