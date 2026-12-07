#include "common.h"
extern s16 D_8024AB46;
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
struct func_80244B3C_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244B3C_StructMid {
    u8 pad0[0x2C];
    struct func_80244B3C_StructSub *unk2C;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244B3C_StructObj {
    u8 pad0[0x24];
    struct func_80244B3C_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
extern void func_8037BB4C(s16, f32, f32, s16);
extern u16 D_80010550(u32 **, void *);
extern func_802455D8_Mid *D_801BBCD0;
extern void func_80127430(f32, f32, s32, s32, f32, f32);
extern struct func_802438E4_Table D_80248524;
extern f64 D_8024AB00;
extern f64 D_8024AB08;
extern f64 D_8024AB10;
extern f64 D_8024AB18;

void func_80244CE0(struct func_80244B3C_StructObj *arg0, s32 arg1) {
    void *p;
    struct func_80244B3C_StructSub *s;
    func_802455D8_Sub *t;
    f64 y, x, z, a, b, c, bx, cz, w;
    s32 cond;

    p = arg0->unk5C;
    if (func_8012CE9C(arg1, p, D_80248524, 0xA) == 0) {
        D_80010550(arg1, p);
        cond = (arg0->unk94++ % 120) == 0;
        if (cond) {
            s = arg0->unk24->unk2C;
            func_80127430(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x669, 1.5f, 1.0f);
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
        if (z < D_8024AB00) {
            cz = z - D_8024AB08;
            c = -cz;
        } else {
            cz = z - D_8024AB10;
            c = cz;
        }
        if (c * 1.0 + (b + a) < 20.0) {
            func_8037BB4C(arg0->unk24->unk2C->unk12 + 0x800, 0.0f, 0.95f, D_8024AB46);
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
        if (z < D_8024AB18) {
            c = -cz;
        } else {
            c = cz;
        }
        if (c * 1.0 + (b + a) < 20.0) {
            func_8037BB4C(arg0->unk24->unk2C->unk12 + 0x800, 0.0f, 0.95f, D_8024AB46);
        }
    }
}
