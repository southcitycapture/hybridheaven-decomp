#include "common.h"
extern s32 demoTimeElapsed(u64);

void D_8038C158();

s32 demo13Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x124F80) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
