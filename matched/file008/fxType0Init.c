#include "common.h"

typedef struct fxType0Init_StructB {
    u8 pad0[0x24];
    s32 unk24;
} fxType0Init_StructB;

typedef struct fxType0Init_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    fxType0Init_StructB *unk30;
} fxType0Init_StructA;

typedef struct fxType0Init_StructD {
    u8 pad0[0x30];
    s32 unk30;
} fxType0Init_StructD;

typedef struct fxType0Init_StructC {
    u8 pad0[0x30];
    fxType0Init_StructD *unk30;
} fxType0Init_StructC;

typedef struct fxType0Init_StructArg {
    u8 pad0[0x24];
    fxType0Init_StructA *unk24;
    u8 pad1[0x68];
    u8 unk90;
} fxType0Init_StructArg;

extern void gobjSetMidProc(void *, void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern s32 objBuildPrimColorDl(void *, s32, s32, s32, s32);
extern void fxType0Main();

void fxType0Init(fxType0Init_StructArg *arg0, fxType0Init_StructC **arg1) {
    arg0->unk90 = 0xF8;
    objSetDobjKindModel(arg0, 0, 3, 1);
    objTexAnimStartRoot(arg0, 1, 4, 1.0f, 2);
    arg0->unk24->unk30->unk24 = 0x60012;
    (*arg1)->unk30->unk30 = objBuildPrimColorDl(arg0, 0xFF, 0xFF, 0xFF, 0x50) | 0x40000000 | 0x20000000;
    arg0->unk24->unk24 = 0x80000300;
    gobjSetMidProc(arg0, fxType0Main);
}
