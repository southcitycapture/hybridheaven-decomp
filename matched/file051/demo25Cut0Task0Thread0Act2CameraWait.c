#include "common.h"

extern void D_8038C158();
extern void func_801E1C28();

s32 demo25Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    func_801E1C28();
    if (demoTimeElapsed(0x1CFDDF) != 0) {
        D_8038C158();
        return 3;
    }
    return 2;
}
