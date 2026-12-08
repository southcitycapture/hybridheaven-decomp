#include "common.h"
typedef struct func_80358C6C_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
} func_80358C6C_Out;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct func_80358964_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} func_80358964_StructA;
extern func_80358964_StructA *D_8038CC10;
void func_800058DC(void *arg0, void *arg1);
void func_80020718(s32 arg0);
typedef struct func_80358820_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
} func_80358820_Pos;
typedef struct func_80358820_Mid {
    u8 pad0[0x2C];
    func_80358820_Pos *unk2C;
} func_80358820_Mid;
typedef struct func_80358820_Other {
    u8 pad0[0xE];
    u16 unkE;
} func_80358820_Other;
typedef struct func_80358820_Holder {
    u8 pad0[0x24];
    func_80358820_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    func_80358820_Other *unk5C;
} func_80358820_Holder;
typedef struct func_80358820_Arg {
    u8 pad0[0xC];
    func_80358820_Holder *unkC;
    u8 pad1[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    s16 unk78;
    u16 unk7A;
    u8 unk7C;
    u8 pad2[0x8C - 0x7D];
    func_80358820_Holder *unk8C;
} func_80358820_Arg;
typedef struct func_80358C6C_Vec6 {
    s32 w[3];
} func_80358C6C_Vec6;
typedef struct func_80358C6C_Obj {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x50 - 0x10];
    f32 unk50;
    u8 pad2[0xC8 - 0x54];
    func_80358C6C_Vec6 unkC8;
    func_80358C6C_Vec6 unkD4;
} func_80358C6C_Obj;
typedef struct func_80358C6C_Holder {
    u8 pad0[0x5C];
    func_80358C6C_Obj *unk5C;
} func_80358C6C_Holder;
typedef struct func_80358C6C_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x6C - 0x10];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x8C - 0x7D];
    func_80358C6C_Holder *unk8C;
} func_80358C6C_Arg;
typedef struct func_80359044_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_80359044_Struct;
void func_80359044(func_80359044_Struct *arg0, s32 arg1);
typedef struct func_8035908C_StructArg {
    u8 pad[0x6C];
    f32 x;
    s32 y;
    f32 z;
    s16 angle;
    u16 kind;
} func_8035908C_StructArg;
void func_8035908C(func_8035908C_StructArg *arg0, s32 arg1);
typedef struct func_8035C230_StructFlags {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x30 - 0x14];
    u32 b0 : 11;
    u32 bf2 : 2;
    u32 b1 : 14;
    u32 bf1 : 2;
    u32 b2 : 3;
    u8 pad2[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad3[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad4[0x390 - 0x32E];
    u8 unk390;
    u8 pad5[0x392 - 0x391];
    u8 unk392;
} func_8035C230_StructFlags;


typedef struct func_80358C6C_StructOut {
    s32 unk0, unk4;
    f32 unk8, unkC;
} func_80358C6C_StructOut;
extern void func_80223B2C(s32, func_80358C6C_StructOut *, func_80358C6C_Vec6, func_80358C6C_Vec6);
extern void func_801CE1C8(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
extern f64 D_80389ED8;

void func_80358C6C(func_80358C6C_Arg *arg0, s32 arg1) {
    func_80358C6C_Obj *obj;
    func_8035C230_StructFlags *fl;
    func_80358C6C_StructOut bounds;
    f32 m;
    s32 n, k;
    s32 lifetime;

    obj = arg0->unk8C->unk5C;
    if (D_801BBCCC == (s32)arg0->unk8C) {
        fl = (func_8035C230_StructFlags *)D_801BC03C;
    } else {
        fl = (func_8035C230_StructFlags *)D_801BC3D8;
    }
    func_80223B2C(arg0->unkC, &bounds, obj->unkC8, obj->unkD4);
    m = bounds.unkC < bounds.unk8 ? bounds.unk8 : bounds.unkC;
    m = m * 0.06;
    m = m + 1.0;
    if (obj->unkE == 0x11D) {
        if (fl->unk390 == 2 && fl->bf1 != 0) {
            n = (u8)(obj->unk50 / 3.0);
        } else {
            n = 5;
        }
        k = n;
    } else {
        if (fl->bf2 != 0) {
            k = n = 2;
        } else {
            k = n = (u8)(obj->unk50 / 3.0);
            if (n <= 0) {
                k = n = 1;
            }
        }
    }
    lifetime = k * 10 + 0x28;
    func_801CE1C8(arg0, 0xB, ((func_80358820_Arg *)arg0)->unk6C, ((func_80358820_Arg *)arg0)->unk70, arg0->unk74, 0x70, 0xFF, 0xFF, 0, 0x70, 0xFF, 0xFF, 0xC0, 0, 0xA0, 0xFF, 0, 0, 0xA0, 0xFF, 0, n, lifetime, m, m, m, arg0->unk7C ? 1 : 0, 0xC);
    func_80020718(0x10D);
    D_8038CC10->unk4C = 1;
    func_800058DC(arg0, arg0->unk7C ? (void *)func_80359044 : (void *)func_8035908C);
}
