#include "common.h"
extern u8 *gDemoTask4Obj;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


typedef struct demo25Cut0Task4Thread1Act29_S3 { u8 pad[0x4]; f32 f4; f32 unk8; f32 fC; } demo25Cut0Task4Thread1Act29_S3;
typedef struct demo25Cut0Task4Thread1Act29_S2 { u8 pad[0x2C]; demo25Cut0Task4Thread1Act29_S3 *p2C; } demo25Cut0Task4Thread1Act29_S2;
typedef struct demo25Cut0Task4Thread1Act29_S1 { u8 pad[0x24]; demo25Cut0Task4Thread1Act29_S2 *p24; } demo25Cut0Task4Thread1Act29_S1;
typedef struct demo25Cut0Task4Thread1Act29_S0 { u8 pad[8]; struct demo25Cut0Task4Thread1Act29_S0b *p8; } demo25Cut0Task4Thread1Act29_S0;
typedef struct demo25Cut0Task4Thread1Act29_S0b { u8 pad[8]; demo25Cut0Task4Thread1Act29_S1 *p8; } demo25Cut0Task4Thread1Act29_S0b;
extern u32 demoFrameTimerGet(s32, s32);
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoActor2DIsMotion(s32, s32);
extern f32 D_801E7914;
extern f32 D_801E7918;
extern f32 D_801E791C;
extern f32 D_801E7920;

#define ROOT ((demo25Cut0Task4Thread1Act29_S0 *)gDemoTask4Obj)

s32 demo25Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    f32 t;
    demo25Cut0Task4Thread1Act29_S3 *q;

    t = (f32)demoFrameTimerGet(4, 1) / 55.0f;
    ROOT->p8->p8->p24->p2C->f4 = 6.39999962f * t + (-6.19999981f);
    ROOT->p8->p8->p24->p2C->fC = -97.0f * t + (-16.8999996f);
    if (demoFrameTimerElapsed(4, 1, 0x37) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x1E;
    }
    if (demoActor2DIsMotion(0x4100000, 9) != 0 || demoActor2DIsMotion(0x4100000, 0x12) != 0) {
        q = ROOT->p8->p8->p24->p2C;
        demoSoundPlayAt(q->f4, q->unk8, *(s32 *)&q->fC, 0x677, 1.20000005f, 1.0f);
    }
    return 0x1D;
}
