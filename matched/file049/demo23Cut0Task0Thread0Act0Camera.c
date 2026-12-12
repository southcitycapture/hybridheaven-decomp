#include "context.h"
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoSoundPlay(s32);

extern void demoCamSetFlagDB4C(s32);
extern void demoCamSetNear(f32);
extern f32 D_801E7630;
extern f32 D_801E7634;
extern f32 D_801E7638;
extern f32 D_801E763C;

s32 demo23Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetFlagDB4C(1);
    demoCamSetNear(5.0);
    demoSoundPlay(0x74);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-6.9000001f), 16.5, 126.3);
    D_8038BD88((-0.699999988f), 9.60000038f, 84.5);
    demoSoundPlay(0x634);
    return 1;
}
