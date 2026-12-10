#include "common.h"

extern void D_8038C158(void);
extern s32 demoTimeElapsed(u64);

s32 demo16Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    s32 temp;

    temp = demoTimeElapsed(0x1E8480);
    if (temp != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
