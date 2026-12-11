#include "common.h"
extern void gobjDestroy();
extern s32 randInt(s32);


struct fxPoolType2Step_Struct { u8 pad0[0x3C]; u16 unk3C; };
struct fxPoolType2Step_Struct2 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct fxPoolType2Step_Struct3 { u8 pad0[0x2C]; struct fxPoolType2Step_Struct2 *unk2C; };
extern struct fxPoolType2Step_Struct3 *D_801BBCD0;
extern f32 D_80389B58;
extern f64 D_80389B60;
extern f64 D_80389B68;
extern f32 D_80389B70;
extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);

#define T (D_801BBCD0->unk2C)

void fxPoolType2Step(struct fxPoolType2Step_Struct *arg0, s32 arg1) {
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;

    sp6C = arg0->unk3C++;
    sp60 = randInt(0x258);
    sp64 = randInt(0x258);
    sp68 = randInt(0x14);
    D_80129FB8((sp60 - 0x12C) / 100.0 + T->unk4, T->unk8 + 2.0f, (sp64 - 0x12C) / 100.0 + T->unkC, 0.0f, 0.600000024f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x82, -4, sp68 / 1000.0 + 0.04, 4, 0);
    if ((sp6C < 5) && !(sp6C % 2)) {
        sp60 = randInt(0x320);
        sp64 = randInt(0x4B0);
        sp68 = randInt(0x320);
        D_80129FB8((sp60 - 0x190) / 100.0 + T->unk4, (sp64 - 0x258) / 100.0 + T->unk8 + 12.0, (sp68 - 0x190) / 100.0 + T->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x7A, 0, 0xB2, 0x14, 0, 0x64, -6, 0.150000006f, 3, 0);
    }
    if (sp6C >= 0xF) {
        gobjDestroy(arg0);
    }
}
