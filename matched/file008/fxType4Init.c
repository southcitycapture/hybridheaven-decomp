#include "context.h"

typedef struct fxType4Init_StructB {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x4B - 0x28];
    u8 unk4B;
} fxType4Init_StructB;

typedef struct fxType4Init_StructA {
    u8 pad0[0x30];
    fxType4Init_StructB *unk30;
} fxType4Init_StructA;

typedef struct fxType4Init_StructD {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad1[0x30 - 0x20];
    s32 unk30;
} fxType4Init_StructD;

typedef struct fxType4Init_StructC {
    u8 pad0[0x30];
    fxType4Init_StructD *unk30;
} fxType4Init_StructC;

typedef struct fxType4Init_StructArg {
    u8 pad0[0x24];
    fxType4Init_StructA *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x3C - 0x30];
    u16 unk3C;
    u8 pad3[0x90 - 0x3E];
    u8 unk90;
    u8 pad4[0x94 - 0x91];
    f32 unk94;
} fxType4Init_StructArg;

extern s32 dobjFlagsToDisplayList(void *);
extern void objSetSeg9FromKind(void *, s32, s32);
extern void fxType4Main();

void fxType4Init(fxType4Init_StructArg *arg0, fxType4Init_StructC **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        arg0->unk90 = 0xF8;
        objSetDobjKindModel(arg0, 0, 3, 2);
        objSetSeg9FromKind(arg0, 1, 0);
        arg0->unk24->unk30->unk24 = 0x6000F;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(arg0->unk24);
        arg0->unk24->unk30->unk4B = 0x80;
        arg0->unk2C |= 0x20;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        arg0->unk94 = (f32) (f64) arg0->unk94;
        gobjSetMidProc(arg0, (void *) fxType4Main);
    }
}
