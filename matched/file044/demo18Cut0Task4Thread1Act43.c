#include "common.h"

extern u8 gDemoTask4Obj[];
struct demo18Cut0Task4Thread1Act43_Struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; };
struct demo18Cut0Task4Thread1Act43_Node { u8 pad0[8]; struct demo18Cut0Task4Thread1Act43_Node *n8; u8 padC[0x18]; struct demo18Cut0Task4Thread1Act43_Node *n24; u8 pad28[4]; struct demo18Cut0Task4Thread1Act43_Struct *n2C; };
#define ROOT (*(struct demo18Cut0Task4Thread1Act43_Node **)gDemoTask4Obj)
#define S ROOT->n8->n8->n24->n2C
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern void demo18Sprite733ACreate(f32, f32, f32, f32, f32, f32, f32, s32);
extern s32 demo18Sprite733BCreate(f32, f32, f32, f32, f32, f32, f32, u16);
extern f32 demoArcGetHeight(u32);
s32 demo18Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    s32 r;
    f32 t;
    r = demoFrameTimerGet(4, 1);
    t = (f32)(u32)r / 25.0f;
    S->f4 = (-182.700012f) * t + 45.4000015f;
    S->f8 = demoArcGetHeight(r);
    S->fC = 29.9000015f * t + 2.29999995f;
    demo18Sprite733ACreate(S->f4, S->f8 + 10.5f, S->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    demo18Sprite733BCreate(S->f4, S->f8 + 8.0f, S->fC, 1.0f, 1.0f, 1.0f, 0.300000012f, 0x14);
    if (demoFrameTimerElapsed(4, 1, 0x14) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x2C;
    }
    return 0x2B;
}
