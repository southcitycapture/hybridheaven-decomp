#include "context.h"
extern void *humanoidGetNodePos(void *, void *, void *, u16);
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj035CamLine496_Sub;
typedef struct {
    u8 pad0[0x2C];
    obj035CamLine496_Sub *unk2C;
} obj035CamLine496_Mid;
extern obj035CamLine496_Mid *D_801BBCD0;
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
struct obj035WaitFlag4F2_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; };
struct obj035WaitFlag4F2_Mid { u8 pad0[0x2C]; struct obj035WaitFlag4F2_Struct *unk2C; };
struct obj035WaitFlag4F2_Obj { u8 pad0[0x18]; struct obj035WaitFlag4F2_Mid *unk18; u8 pad1[0x8]; struct obj035WaitFlag4F2_Mid *unk24; u8 pad2[0x8]; s32 unk30; u8 pad3[0x28]; struct obj035Motion3_Child *unk5C; u8 pad4[0x34]; s16 unk94; };
extern u16 motionPlayMasked(u32 **, void *, u32);
extern s32 objMotionStepEx(s32, void *, struct obj035Think_Table, s32, s32);
extern s32 randInt(s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern f32 D_8024AAE0;
extern f32 D_8024AAE4;
extern s16 D_8024AB46;
extern struct obj035Think_Table D_8024850C;
extern u8 obj035BlendMotion9[];
extern u8 obj035BlendMotion8[];
extern u8 obj035BlendMotion3[];
extern u16 D_801BBBF4;

extern const f32 D_8024AAE0__load_obj035WaitFlag4F2;
extern const f32 D_8024AAE4__load_obj035WaitFlag4F2;
void obj035WaitFlag4F2(struct obj035WaitFlag4F2_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *sp54;
    f32 sp48[3];
    struct obj035WaitFlag4F2_Struct *s;
    f32 a, b, c, t;

    sp54 = arg0->unk5C;
    if (obj035CheckEvents() == 0) {
        if (arg0->unk30 & 0x10) {
            sp54->unk78 = 1;
            s = arg0->unk24->unk2C;
            sndPlayPositional(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x337, 1.2f, 1.0f);
            gobjSetMidProc(arg0, obj035BlendMotion9);
            return;
        }
        if (arg0->unk30 & 0x80) {
            sp54->unk78 = 1;
            if (evtFlagTest(0x4F) != 0 && D_801BBBF4 == 0x10) {
                gobjSetMidProc(arg0, obj035BlendMotion9);
                return;
            }
            gobjSetMidProc(arg0, obj035BlendMotion8);
            return;
        }
        humanoidGetNodePos(sp48, arg1, sp54, 0xC);
        if (arg0->unk94 != 0) {
            s = ((struct obj035WaitFlag4F2_Mid *)D_801BBCD0)->unk2C;
            t = s->unk8;
            if (t < sp48[1]) a = -(t - sp48[1]); else a = t - sp48[1];
            t = s->unk4;
            if (t < sp48[0]) b = -(t - sp48[0]); else b = t - sp48[0];
            t = s->unkC;
            if (t < sp48[2]) c = -(t - sp48[2]); else c = t - sp48[2];
            if (c * 1.0f + (b + a) < 30.0f) {
                arg0->unk94 = 0;
                s = arg0->unk24->unk2C;
                sndPlayPositional(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x6BD, 1.2f, 1.0f);
                playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8024AB46);
            }
        }
        motionPlayMasked(arg1, sp54, 0xE3F001);
        if (objMotionStepEx(arg1, sp54, D_8024850C, 0xA, 0x1C0FFE) == 0) {
            motionPlayMasked(arg1, sp54, 0x1C0FFE);
            motionPlay(arg1, sp54);
            if (((u8 *)((struct obj035WaitFlag4F2_Obj *)arg1)->unk18->unk2C)[0x6A] != 0) {
                sp54->unk78 = 1;
                arg0->unk94 = randInt(0x40) + 0x10;
                gobjSetMidProc(arg0, obj035BlendMotion3);
            }
        }
    }
}
