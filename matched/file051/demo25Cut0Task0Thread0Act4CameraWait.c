#include "common.h"

extern void D_8038C158();
extern void demo25CamEyeYSway();

s32 demo25Cut0Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    demo25CamEyeYSway();
    if (demoTimeElapsed(0x33E140) != 0) {
        D_8038C158();
        return 5;
    }
    return 4;
}
