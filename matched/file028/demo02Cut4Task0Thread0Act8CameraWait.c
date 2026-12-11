#include "context.h"

extern f32 D_80208B8C;
extern f32 D_80208B90;
extern f32 D_80208B94;
extern f32 D_80208B98;

s32 demo02Cut4Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoCamSetEye((-25.3999996f), (-0.100000001f), 4.6f);
        D_8038BD88((-5.69999981f), 14.8999996f, 30.0f);
        demoSoundPlay(0x89);
        return 9;
    }
    return 8;
}
