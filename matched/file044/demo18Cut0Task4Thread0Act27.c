#include "common.h"

extern s32 D_801ECEE4;
extern u8 gDemoTask4Obj[];
struct demo18Cut0Task4Thread0Act27_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
#define SS ((struct demo18Cut0Task4Thread0Act27_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern void demo18Sprite733ACreate(f32, f32, f32, f32, f32, f32, f32, s32);
extern s32 demo18Sprite733BCreate(f32, f32, f32, f32, f32, f32, f32, u16);
extern f32 demoArcGetHeight(u32);
s32 demo18Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    u32 v;
    f32 r;
    if (demoFrameTimerElapsed(4, 0, D_801ECEE4) != 0) {
        demoFrameTimerStop(4, 0);
        return 0x1C;
    }
    v = demoFrameTimerGet(4, 0);
    r = (f32)v / (f32)D_801ECEE4;
    SS->unk4 = 62.5f * r + 48.0f;
    SS->unk8 = demoArcGetHeight(v);
    SS->unkC = (-23.3000031f) * r + -48.0f;
    demo18Sprite733ACreate(SS->unk4, SS->unk8 + 10.5f, SS->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
    demo18Sprite733BCreate(SS->unk4, SS->unk8 + 8.0f, SS->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
    return 0x1B;
}
