#include "context.h"
extern void *D_801BBCD0__obj113Motion2;

struct obj113Motion2_StructB {
    u8 pad0[0x6A];
    u8 unk6A;
};
struct obj113Motion2_StructA {
    u8 pad0[0x2C];
    struct obj113Motion2_StructB *unk2C;
};
struct obj113Motion2_Arg1 {
    u8 pad0[0x18];
    struct obj113Motion2_StructA *unk18;
};
struct obj113Motion2_Body {
    u8 pad0[0x12];
    s16 unk12;
};
struct obj113Motion2_Node {
    u8 pad0[0x2C];
    struct obj113Motion2_Body *unk2C;
};
struct obj113Motion2_Cam {
    u8 pad0[0x2C];
    struct obj113BlendMotion9_Leaf *unk2C;
};

extern u16 motionPlayMasked(u32 **, void *, u32);
extern s32 objMotionStepEx(void *, void *, struct obj113WaitFlag140_Cfg, s32, s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern struct obj113WaitFlag140_Cfg D_80258DC8;
extern f32 D_8025BF74;
extern s16 D_8025C6E2;
s32 D_80242714(void *);
extern u8 D_80243AF0[];

void obj113Motion2(arg0, arg1)
struct obj113BlendMotion9_Struct *arg0;
struct obj113Motion2_Arg1 *arg1;
{
    struct obj113BlendMotion9_Inner *sp54;
    f32 sp48[3];
    struct obj113BlendMotion9_Leaf *v;
    f32 a;
    f32 b;
    f32 c;
    f32 t;

    sp54 = arg0->unk5C;
    if (obj113HitPlayerNear() == 0 && D_80242714(arg0) == 0) {
        humanoidGetNodePos(sp48, arg1, sp54, 0xC);
        if (arg0->unk94 != 0) {
            v = (*(struct obj113Motion2_Cam **)&D_801BBCD0__obj113Motion2)->unk2C;
            t = v->unk8;
            if (t < sp48[1]) {
                a = -(t - sp48[1]);
            } else {
                a = t - sp48[1];
            }
            t = v->unk4;
            if (t < sp48[0]) {
                b = -(t - sp48[0]);
            } else {
                b = t - sp48[0];
            }
            t = *(f32 *)&v->unkC;
            if (t < sp48[2]) {
                c = -(t - sp48[2]);
            } else {
                c = t - sp48[2];
            }
            if (c * 1.0f + (b + a) < 30.0f) {
                arg0->unk94 = 0;
                playerDamageRequestAngle(((struct obj113Motion2_Node *)arg0->unk24)->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8025C6E2);
            }
        }
        motionPlayMasked(arg1, sp54, 0xE3F001);
        if (objMotionStepEx(arg1, sp54, D_80258DC8, 0xA, 0x1C0FFE) == 0) {
            motionPlayMasked(arg1, sp54, 0x1C0FFE);
            motionPlay(arg1, sp54);
            if (arg1->unk18->unk2C->unk6A != 0) {
                sp54->unk78 = 1;
                arg0->unk94 = 0x40;
                v = arg0->unk24->unk2C;
                sndPlayPositional(v->unk4, v->unk8, v->unkC, 0x668, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, (void (*)())D_80243AF0);
            }
        }
    }
}
