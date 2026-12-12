#include "common.h"
extern u8 *gDemoTask4Obj;
extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);

extern f32 D_801E78C8__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78CC__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78D0__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78D4__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78D8__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78DC__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78E0__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78E4__load_demo25Cut0Task0Thread0Act22CameraWait;
extern f32 D_801E78E8__load_demo25Cut0Task0Thread0Act22CameraWait;

#define P(p, o) (*(u8 **)((p) + (o)))
#define A (P(P(P(gDemoTask4Obj, 8), 8), 0x24))
#define B (P(P(P(P(P(gDemoTask4Obj, 8), 8), 8), 8), 0x24))

s32 demo25Cut0Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x029F6300) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye((14.600000381469727f), (0.6000000238418579f), 68.2f);
        D_8038BD88((5.599999904632568f), (6.099999904632568f), 44.8f);
        *(f32 *)(P(A, 0x2C) + 4) = (-6.199999809265137f);
        *(f32 *)(P(A, 0x2C) + 8) = 0.0f;
        *(f32 *)(P(A, 0x2C) + 0xC) = (-16.899999618530273f);
        *(s16 *)(P(A, 0x2C) + 0x12) = 0x1000;
        *(f32 *)(P(B, 0x2C) + 4) = (-4.699999809265137f);
        *(f32 *)(P(B, 0x2C) + 8) = 0.0f;
        *(f32 *)(P(B, 0x2C) + 0xC) = (72.4000015258789f);
        *(s16 *)(P(B, 0x2C) + 0x12) = 0x1000;
        return 0x17;
    }
    return 0x16;
}
