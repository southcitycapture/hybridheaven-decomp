#include "context.h"

extern f32 D_80208C64;
extern f32 D_80208C68;

s32 demo02Cut5Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x419CE0) != 0) {
        demoCamSetEye((-10.3999996f), 75.0f, 23.7f);
        D_8038BD88(0.0f, 13.3999996f, 2.6f);
        return 6;
    }
    return 5;
}
