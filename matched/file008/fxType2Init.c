#include "context.h"

typedef struct fxType2Init_StructQ {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x23];
    u8 unk4B;
} fxType2Init_StructQ;

typedef struct fxType2Init_StructP {
    u8 pad0[0x30];
    fxType2Init_StructQ *unk30;
} fxType2Init_StructP;

typedef struct fxType2Init_StructS {
    u8 pad0[0x30];
    void *unk30;
    u8 pad1[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} fxType2Init_StructS;

typedef struct fxType2Init_StructR {
    u8 pad0[0x30];
    fxType2Init_StructS *unk30;
} fxType2Init_StructR;

typedef struct fxType2Init_Arg0 {
    u8 pad0[0x24];
    fxType2Init_StructP *unk24;
    u8 pad1[0x14];
    u16 unk3C;
} fxType2Init_Arg0;

extern s8 randInt(s32);
extern void fxType2Main();
extern u8 D_8017B4F8[];

extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
void fxType2Init(fxType2Init_Arg0 *arg0, fxType2Init_StructR **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 == 0) {
        objSetDobjKindModel(arg0, 0, 3, 2);
        objTexAnimStartRoot(arg0, 1, 4, 1.0f, 2);
        arg0->unk24->unk30->unk24 = 0x60300;
        (*arg1)->unk30->unk30 = D_8017B4F8;
        arg0->unk24->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk48 = randInt(0x1F) + 0xE0;
        (*arg1)->unk30->unk49 = randInt(0x1F) + 0xE0;
        (*arg1)->unk30->unk4A = randInt(0x1F);
        (*arg1)->unk30->unk4C = randInt(0x1F) + 0xE0;
        (*arg1)->unk30->unk4D = randInt(0x1F);
        (*arg1)->unk30->unk4E = randInt(0x1F);
        gobjSetMidProc(arg0, fxType2Main);
    }
}
