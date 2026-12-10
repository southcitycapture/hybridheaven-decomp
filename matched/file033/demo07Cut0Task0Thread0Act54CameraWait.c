#include "common.h"

extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
s32 demo07Cut0Task0Thread0Act54CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        demoCamSetEye(-7.5f, (26.9f), -57.4f);
        D_8038BD88(-4.5f, 20.5f, -60.2f);
        return 0x37;
    }
    return 0x36;
}
