#include "context.h"
extern s32 motionModelGetPartCount();

typedef struct obj075Sound_Struct { u8 pad0[0x3C]; u16 unk3C; } obj075Sound_Struct;
typedef struct obj075Sound_P { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj075Sound_P;
typedef struct obj075Sound_Q { u8 pad0[0x2C]; obj075Sound_P *unk2C; } obj075Sound_Q;
typedef struct obj075Sound_G { u8 pad0[0xE0]; obj075Sound_Q *unkE0; } obj075Sound_G;
extern void obj074CreateChild2(f32, f32, f32);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndPlay(s32);
extern s32 motionModelIsValid(s32);
extern s32 motionModelSetPos(s32, f32, f32, f32);
extern s32 motionModelSetRotY(void *, s32);
extern s32 motionModelSetPartAlpha(void *, u8, u8);
extern s32 D_80151700(void *, u8, s32);
extern f32 D_8025D258;
extern f64 D_8025D260;
extern f64 D_8025D268;
extern f64 D_8025D270;
extern f64 D_8025D278;
extern u8 obj075Effects[];

void obj075Sound(obj075Sound_Struct *arg0, s32 arg1) {
    s32 i;
    u16 t;
    obj075Sound_P *p;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        obj074CreateChild2(-143.0f, 0.100000001f, -130.0f);
        p = ((obj075Sound_G *)gGameWork)->unkE0->unk2C;
        ((obj075Sound_G *)gGameWork)->unkE0->unk2C->unk12 = mathAtan2Tbl13((-143.0) - p->unk4, (-130.0) - p->unkC);
        sndPlay(0x182);
    }
    if (t >= 0x1E && motionModelIsValid(D_8025DDF0) != 0) {
        motionModelSetPos(D_8025DDF0, -143.0f, 0.0f, -130.0f);
        p = ((obj075Sound_G *)gGameWork)->unkE0->unk2C;
        motionModelSetRotY(D_8025DDF0, mathAtan2Tbl13(p->unk4 - (-143.0), p->unkC - (-130.0)) & 0xFFFF);
        i = 0;
        if (motionModelGetPartCount(D_8025DDF0) > 0) {
            do {
                D_80151700(D_8025DDF0, i, gHumanoidFadeDl);
                motionModelSetPartAlpha(D_8025DDF0, i, 0);
                i += 1;
            } while (i < motionModelGetPartCount(D_8025DDF0));
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj075Effects);
    }
}
