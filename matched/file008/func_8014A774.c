#include "common.h"
extern s32 D_80181D5C;
extern s32 D_80181D60;
typedef struct func_80148DDC_S { u8 pad[0x5C]; s32 unk5C; } func_80148DDC_S;
extern func_80148DDC_S *D_801BBCCC;
extern s8 D_801BCC25;
typedef struct func_80148074_Struct {
    u8 pad0[0x10];
    struct func_80148074_Struct *unk10;
} func_80148074_Struct;
extern func_80148074_Struct *D_801BED18;
extern s32 func_80006214();
extern s32 func_80126944(void);
extern void func_801471DC(s32);
typedef struct func_80148500_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} func_80148500_Struct;
struct func_801486A8_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void func_801486A8(struct func_801486A8_Obj *arg0, s16 arg1);
s32 func_801487B4(u8 arg0);
typedef struct func_80148DDC_V { s32 a, b, c; } func_80148DDC_V;
func_80148DDC_V func_80148DDC(func_80148DDC_S *arg0, u16 arg1);
typedef struct func_80148FC4_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80148FC4_Struct;
void func_80148FC4(func_80148FC4_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
typedef struct func_801493A0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801493A0_Inner;
typedef struct func_801493A0_Outer {
    u8 pad[0x30];
    func_801493A0_Inner *unk30;
} func_801493A0_Outer;
extern void func_8014ABD0(s32, s32);

extern void func_80130E34(s32, s32, s32, s32, f32 *, f32 *);
extern void joyResetRepeat(s32);
extern func_80148DDC_S *D_801BBCDC;
extern u8 D_801BCC20;

typedef struct func_8014A774_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} func_8014A774_Struct_Cam;
extern func_8014A774_Struct_Cam *D_801BBCD8;

void func_8014A774(s32 arg0, s32 arg1) {
    f32 sp54;
    f32 sp50;
    f32 ten;
    f32 fa0;
    f32 ft5;
    f32 fa1;
    func_80148DDC_V sp34;
    u8 *sp30;
    f32 fv0;
    s32 mode;

    sp54 = 160.0f;
    sp50 = 120.0f;
    sp30 = ((func_80148500_Struct *)arg0)->unk98;
    mode = func_80126944();
    if (mode == 0) {
        sp34 = func_80148DDC(D_801BBCCC, 3);
    } else if (func_80126944() == 1) {
        if (D_801BCC20 != 0) {
            if (func_801487B4(sp30[0x2D9]) != 0) {
                sp34 = func_80148DDC(D_801BBCCC, 3);
            } else {
                sp34 = func_80148DDC(D_801BBCDC, 3);
            }
        } else if (func_801487B4(sp30[0x2D9]) != 0) {
            sp34 = func_80148DDC(D_801BBCDC, 3);
        } else {
            sp34 = func_80148DDC(D_801BBCCC, 3);
        }
    }
    func_80130E34(D_801BBCD8->unk2C, sp34.a, sp34.b, sp34.c, &sp54, &sp50);
    func_80006214(arg0);
    if (sp54 < 0.0f) {
        sp54 = 0;
    }
    if (sp50 < 0.0f) {
        sp50 = 0;
    }
#define P1 (*(func_801493A0_Outer **)&D_80181D5C)
#define P2 (*(func_801493A0_Outer **)&D_80181D60)
    ten = 10.0f;
    fa0 = (sp54 - P1->unk30->unk4) / ten;
    ft5 = (sp50 - P1->unk30->unk8) / ten;
    fa1 = ((0.03) - P1->unk30->unk18) / ten;
    P1->unk30->unk4 = P1->unk30->unk4 + fa0;
    P2->unk30->unk4 = P1->unk30->unk4;
    P1->unk30->unk8 = P1->unk30->unk8 + ft5;
    P2->unk30->unk8 = P1->unk30->unk8;
    P1->unk30->unk20 = P1->unk30->unk20 + fa1;
    P1->unk30->unk1C = fv0 = P1->unk30->unk20;
    P1->unk30->unk18 = fv0;
    P2->unk30->unk20 = fv0;
    P2->unk30->unk1C = fv0;
    P2->unk30->unk18 = fv0;
    func_801486A8((struct func_801486A8_Obj *)arg0, 0x2E0);
    if ((fa0 < 0.0f ? -fa0 : fa0) < 1.0f) {
        if ((ft5 < 0.0f ? -ft5 : ft5) < 1.0f) {
            func_801471DC((s32)D_801BED18);
            D_801BCC25 = 1;
            if (func_80126944() == 0) {
                joyResetRepeat(0);
            }
            func_80148FC4((func_80148FC4_Struct *)arg0, (s32)func_8014ABD0, 2, 1);
        }
    }
}
