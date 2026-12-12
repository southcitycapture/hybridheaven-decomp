#include "common.h"
extern s16 D_8024AB46;
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
struct obj035Motion2_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj035Motion2_StructMid {
    u8 pad0[0x2C];
    struct obj035Motion2_StructSub *unk2C;
};
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035Motion2_StructObj {
    u8 pad0[0x24];
    struct obj035Motion2_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct obj035Motion3_Child *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};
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
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern u16 D_80010550(u32 **, void *);
extern obj035CamLine496_Mid *D_801BBCD0;
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern struct obj035Think_Table D_80248524;
extern f64 D_8024AB00;
extern f64 D_8024AB08;
extern f64 D_8024AB10;
extern f64 D_8024AB18;

void obj035BlendMotion11(struct obj035Motion2_StructObj *arg0, s32 arg1) {
    void *p;
    struct obj035Motion2_StructSub *s;
    obj035CamLine496_Sub *t;
    f64 y, x, z, a, b, c, bx, cz, w;
    s32 cond;

    p = arg0->unk5C;
    if (objMotionStep(arg1, p, D_80248524, 0xA) == 0) {
        D_80010550(arg1, p);
        cond = (arg0->unk94++ % 120) == 0;
        if (cond) {
            s = arg0->unk24->unk2C;
            sndPlayPositional(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x669, 1.5f, 1.0f);
        }
        t = D_801BBCD0->unk2C;
        y = t->unk8;
        if (y < 0.0) {
            a = -y;
        } else {
            a = y;
        }
        x = t->unk4;
        if (x < 56.0) {
            b = -(x - 56.0);
        } else {
            b = x - 56.0;
        }
        z = t->unkC;
        if (z < (110.0)) {
            cz = z - (110.0);
            c = -cz;
        } else {
            cz = z - (110.0);
            c = cz;
        }
        if (c * 1.0 + (b + a) < 20.0) {
            playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 0.0f, 0.95f, D_8024AB46);
            return;
        }
        w = y + 20.0;
        if (w < 0.0) {
            a = -w;
        } else {
            a = w;
        }
        if (x < 56.0) {
            b = -(x - 56.0);
        } else {
            b = x - 56.0;
        }
        if (z < (110.0)) {
            c = -cz;
        } else {
            c = cz;
        }
        if (c * 1.0 + (b + a) < 20.0) {
            playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 0.0f, 0.95f, D_8024AB46);
        }
    }
}
