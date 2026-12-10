#include "context.h"

extern void D_8038C158();

s32 demo22Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35000) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}
