#include "context.h"

typedef struct obj114Motion_StructA {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114Motion_StructA;
typedef struct obj114Motion_StructB {
    u8 pad0[0x18];
    obj114CamIfPlayerLow_StructMid *unk18;
} obj114Motion_StructB;
extern u16 motionPlayMasked(u32 **, void *, u32);
extern s32 objMotionStepEx(void *, void *, obj114BlendMotion16_StructGlobal, s32, s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern obj114BlendMotion16_StructGlobal D_80258F60;
extern f32 D_8025C5BC;
extern s16 D_8025C7E6;
extern s32 D_8013A334(f32 *, s32, s32, s32);

#define AD(x, y) (((x) < (y)) ? -((x) - (y)) : ((x) - (y)))

void obj114Motion(obj114Motion_StructA *arg0, obj114Motion_StructB *arg1) {
    struct {
        f32 v[3];
        u8 *p;
    } l;
    obj114BlendMotion20_StructNode *p;
    obj114BlendMotion20_StructNode *q;

    l.p = arg0->unk5C;
    if (obj114FightUpdate(arg0) != 0) {
        return;
    }
    D_8013A334(l.v, (s32)arg1, (s32)l.p, 0xC);
    q = D_801BBCD0->unk2C;
    if (AD(q->unk4, l.v[0]) + AD(((f32 *)q)[2], l.v[1]) + AD(q->unkC, l.v[2]) < 40.0f) {
        playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8025C7E6);
    }
    motionPlayMasked(arg1, l.p, 0xE3F001);
    if (objMotionStepEx(arg1, l.p, D_80258F60, 0xA, 0x1C0FFE) != 0) {
        return;
    }
    motionPlayMasked(arg1, l.p, 0x1C0FFE);
    motionPlay(arg1, l.p);
    if (arg1->unk18->unk2C[0x6A] != 0) {
        *(s16 *)(l.p + 0x78) = 1;
        q = (void *)arg0;
        ((obj114Motion_StructA *)q)->unk94 = 0x40;
        p = ((obj114Motion_StructA *)q)->unk24->unk2C;
        sndPlayPositional(p->unk4, ((f32 *)p)[2], *(s32 *)&p->unkC, 0x668, 1.79999995f, 1.0f);
        gobjSetMidProc(arg0, obj114BlendMotion18);
    }
}
