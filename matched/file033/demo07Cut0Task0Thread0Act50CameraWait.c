#include "context.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 demo07Cut0Task0Thread0Act50CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoCamSetEye((-0.7f), 28.5f, -69.5f);
        D_8038BD88((-3.4f), (15.3f), -52.8f);
        return 0x33;
    }
    return 0x32;
}
