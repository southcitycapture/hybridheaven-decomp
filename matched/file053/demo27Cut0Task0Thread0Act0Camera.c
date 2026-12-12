#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32 arg0);
extern void demoCamSetFlagDB4C(s32 arg0);
extern void demoSoundPlay(s32 arg0);
s32 demo27Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetFlagDB4C(1);
    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-18.7000008f), 21.6000004f, 23.2f);
    D_8038BD88(0.800000012f, 1.0f, 39.5f);
    demoSoundPlay(0x91);
    demoSoundPlay(0x501);
    return 1;
}
