#include "context.h"

extern void D_8038C158();

s32 demo17Cut0Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD72620) != 0) {
        D_8038C158();
        return 0xB;
    }
    return 0xA;
}
