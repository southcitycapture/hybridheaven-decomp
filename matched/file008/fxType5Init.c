#include "context.h"

typedef struct fxType5Init_StructZ {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x30 - 0x24];
    s32 unk30;
} fxType5Init_StructZ;

typedef struct fxType5Init_StructW {
    u8 pad0[0x30];
    fxType5Init_StructZ *unk30;
} fxType5Init_StructW;

typedef struct fxType5Init_StructY {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x20];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} fxType5Init_StructY;

typedef struct fxType5Init_StructX {
    u8 pad0[0x30];
    fxType5Init_StructY *unk30;
} fxType5Init_StructX;

typedef struct fxType5Init_Arg0 {
    u8 pad0[0x24];
    fxType5Init_StructX *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x90 - 0x30];
    u8 unk90;
} fxType5Init_Arg0;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objSetSeg9FromKind(void *, s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void gobjSetMidProc(void *, void *);
extern void fxType5Main();

void fxType5Init(fxType5Init_Arg0 *arg0, fxType5Init_StructW **arg1) {
    arg0->unk90 = 0xF8;
    objSetDobjKindModel(arg0, 0, 3, 2);
    objSetSeg9FromKind(arg0, 1, 0);
    arg0->unk24->unk30->unk24 = 0x6000F;
    (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(arg0->unk24);
    arg0->unk24->unk30->unk4B = 0x80;
    arg0->unk24->unk30->unk48 = 0;
    arg0->unk24->unk30->unk49 = 0;
    arg0->unk24->unk30->unk4A = 0;
    arg0->unk2C = arg0->unk2C | 0x20;
    (*arg1)->unk30->unk18 = 0.0f;
    (*arg1)->unk30->unk1C = 0.0f;
    (*arg1)->unk30->unk20 = 0.0f;
    gobjSetMidProc(arg0, fxType5Main);
}
