#include "context.h"

extern s32 D_8038C158();

s32 demo17Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F77F) != 0) {
        D_8038C158();
        return 7;
    }
    return 6;
}
