#include "context.h"
extern void *D_801BBCD0__obj113Motion;

struct obj113Motion_Inner { u8 pad0[0x78]; s16 unk78; };
struct obj113Motion_Leaf { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct obj113Motion_Mid { u8 pad0[0x2C]; struct obj113Motion_Leaf *unk2C; };
struct obj113Motion_Struct {
    u8 pad0[0x24];
    struct obj113Motion_Mid *unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x5C - 0x34];
    struct obj113Motion_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
    u8 pad96[6];
    s32 unk9C;
};
struct obj113Motion_Cfg { s32 a; s32 b; s32 c; };
struct obj113Motion_Node { u8 pad0[0x18]; struct { u8 pad0[0x2C]; struct { u8 pad0[0x6A]; u8 unk6A; } *unk2C; } *unk18; };
extern u16 motionPlayMasked(u32 **, void *, u32);
extern s32 objMotionStepEx(void *, void *, struct obj113Motion_Cfg, s32, s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern struct obj113Motion_Cfg D_80258DC8;
extern f32 D_8025BF68;
extern f32 D_8025BF6C;
extern s16 D_8025C6E2;
extern void obj113BlendMotion8();
extern void obj113BlendMotion12();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 D_80242714(void *);
extern void D_80243B94();

void obj113Motion(struct obj113Motion_Struct *arg0, void *arg1) {
    struct obj113Motion_Inner *sp54;
    f32 v[3];
    struct obj113Motion_Leaf *l;
    struct obj113Motion_Leaf *q;
    f32 dy, dx, dz;

    sp54 = arg0->unk5C;
    if (obj113HitPlayerNear() != 0) return;
    if (D_80242714(arg0) != 0) return;
    if (!(arg0->unk9C & 8)) {
        if (arg0->unk30 & 0x10) {
            sp54->unk78 = 1;
            l = arg0->unk24->unk2C;
            sndPlayPositional(l->unk4, l->unk8, *(s32 *)&l->unkC, 0x337, 1.20000005f, 1.0f);
            gobjSetMidProc(arg0, obj113BlendMotion12);
            arg0->unk9C = arg0->unk30;
            return;
        }
        if (arg0->unk30 & 0x80) {
            sp54->unk78 = 1;
            gobjSetMidProc(arg0, D_80243B94);
            arg0->unk9C = arg0->unk30;
            return;
        }
    }
    arg0->unk9C = arg0->unk30;
    humanoidGetNodePos(v, arg1, sp54, 0xC);
    if (arg0->unk94 != 0) {
        q = (*(struct obj113Motion_Mid **)&D_801BBCD0__obj113Motion)->unk2C;
        if (q->unk8 < v[1]) dy = -(q->unk8 - v[1]); else dy = q->unk8 - v[1];
        if (q->unk4 < v[0]) dx = -(q->unk4 - v[0]); else dx = q->unk4 - v[0];
        if (q->unkC < v[2]) dz = -(q->unkC - v[2]); else dz = q->unkC - v[2];
        if (dz * 1.0f + (dx + dy) < 30.0f) {
            arg0->unk94 = 0;
            l = arg0->unk24->unk2C;
            sndPlayPositional(l->unk4, l->unk8, *(s32 *)&l->unkC, 0x6BD, 1.20000005f, 1.0f);
            playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8025C6E2);
        }
    }
    motionPlayMasked(arg1, sp54, 0xE3F001);
    if (objMotionStepEx(arg1, sp54, D_80258DC8, 0xA, 0x1C0FFE) == 0) {
        motionPlayMasked(arg1, sp54, 0x1C0FFE);
        motionPlay(arg1, sp54);
        if (((struct obj113Motion_Node *)arg1)->unk18->unk2C->unk6A != 0) {
            sp54->unk78 = 1;
            arg0->unk94 = randInt(0x40) + 0x10;
            gobjSetMidProc(arg0, obj113BlendMotion8);
        }
    }
}
