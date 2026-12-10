#include "common.h"
void demoCamSetEye(f32, f32, f32);
void D_8038BD88(f32, f32, f32);

s32 demo08Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        demoCamSetEye((-53.1f), (-457.0f), 275.0f);
        D_8038BD88((-35.3f), (-457.1f), 287.3f);
        return 2;
    }
    return 1;
}
