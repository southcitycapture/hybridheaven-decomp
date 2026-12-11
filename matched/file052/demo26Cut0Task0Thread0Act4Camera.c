#include "context.h"
extern void D_8038BD88(f32 f0, f32 f1, f32 a2);
struct demo26Cut0Task4Thread2Act4_Struct *demoGetTask(s32 arg0);
extern void demoCamSetEye(f32 f0, f32 f1, f32 a2);
extern void demoCamSetFov(f32 f);

extern f32 D_801E598C;
extern f32 D_801E5990;
extern f32 D_801E5994;

s32 demo26Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (*(s32 *)((u8 *)demoGetTask(4) + 0x3C) >= 6) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(0.0f, 10.8000002f, 19.0f);
        D_8038BD88(0.0f, 15.6999998f, 35.4f);
        return 5;
    }
    return 4;
}
