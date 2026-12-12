#include "common.h"
extern u8 *gDemoTask4Obj;
extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);


extern f32 D_801E78AC;
extern f32 D_801E78B0;
extern f32 D_801E78B4;
extern f32 D_801E78B8;
extern f32 D_801E78BC;
extern f32 D_801E78C0;
extern f32 D_801E78C4;

#define A(p) ((u8 *)(p))
#define L(p, o) (*(u8 **)(A(p) + (o)))
#define C1 L(L(L(gDemoTask4Obj, 8), 0x24), 0x2C)
#define C2 L(L(L(L(gDemoTask4Obj, 8), 8), 0x24), 0x2C)

s32 demo25Cut0Task0Thread0Act21CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020E6DA0) != 0) {
        demoCamSetFov((33.29999923706055f));
        demoCamSetEye((-12.600000381469727f), 17.0f, 10.9f);
        D_8038BD88((-10.800000190734863f), 15.0f, -10.2f);
        *(f32 *)(C1 + 4) = (-13.800000190734863f);
        *(f32 *)(C1 + 8) = 0.0f;
        *(f32 *)(C1 + 0xC) = (-9.100000381469727f);
        *(s16 *)(C1 + 0x12) = 0;
        *(f32 *)(C2 + 4) = (-6.199999809265137f);
        *(f32 *)(C2 + 8) = 0.0f;
        *(f32 *)(C2 + 0xC) = (-16.899999618530273f);
        *(s16 *)(C2 + 0x12) = 0;
        return 0x16;
    }
    return 0x15;
}
