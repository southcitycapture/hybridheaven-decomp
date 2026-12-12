#include "common.h"
extern s32 gRenderFxXluNoZDl;
extern void gobjSetMidProc(void *, void *);
extern s8 randInt(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);


typedef struct fxType7Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad1[0x4];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x17];
    u8 unk4B;
} fxType7Init_StructB;
typedef struct fxType7Init_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    fxType7Init_StructB *unk30;
} fxType7Init_StructA;
typedef struct fxType7Init_Struct {
    u8 pad0[0x24];
    fxType7Init_StructA *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
    u8 pad3[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4[0x50];
    f32 unk9C;
} fxType7Init_Struct;
typedef struct fxType7Init_Root {
    u8 pad0[0x30];
    fxType7Init_StructB *unk30;
} fxType7Init_Root;
extern void fxType7Main();
extern f64 D_8018CD30;
extern f32 D_8018CD38;
extern f64 D_8018CD40;

void fxType7Init(fxType7Init_Struct *arg0, fxType7Init_Root **arg1) {
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C = t - 1;
    if (t == 0) {
        (*arg1)->unk30->unk4B = 0xF8;
        objSetDobjKindModel(arg0, 0, 3, 2);
        arg0->unk2C |= 0x20;
        objTexAnimStartRoot(arg0, 1, 4, 1.0f, 2);
        ((fxType7Init_StructB *)arg0->unk24->unk30)->unk24 = 0x60100;
        (*arg1)->unk30->unk30 = (s32)&gRenderFxXluNoZDl | 0x40000000;
        arg0->unk24->unk24 = 0x80000500;
        arg0->unk40 = ((f32)randInt(200) - 100.0) / 4000.0;
        if (arg0->unk9C != 0.0f) {
            arg0->unk44 = arg0->unk9C;
        } else {
            arg0->unk44 = 0.100000001f;
        }
        arg0->unk48 = ((f32)randInt(200) - 100.0) / 4000.0;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        gobjSetMidProc(arg0, (void *)fxType7Main);
    }
}
