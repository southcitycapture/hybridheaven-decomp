#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
extern void demoSoundPlay(s32);
s32 demo19Cut1Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-193.600006f), 12.5f, -10.8f);
    D_8038BD88((-199.600006f), 14.5f, -40.2f);
    demoSoundPlay(0x72);
    return 1;
}
