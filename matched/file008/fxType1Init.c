#include "context.h"

typedef struct fxType1Init_Struct {
    u8 pad0[0x24];
    fxType0Init_StructA *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
} fxType1Init_Struct;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern void gobjSetMidProc(void *, void *);
extern s32 gRenderFxXluNoZDl;
extern void fxType1Main();

void fxType1Init(fxType1Init_Struct *arg0, fxType0Init_StructC **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        objSetDobjKindModel(arg0, 0, 3, 2);
        arg0->unk2C |= 0x20;
        objTexAnimStartRoot(arg0, 1, 4, 1.4f, 2);
        arg0->unk24->unk30->unk24 = 0x60100;
        (*arg1)->unk30->unk30 = (s32) &gRenderFxXluNoZDl | 0x40000000;
        gobjSetMidProc(arg0, fxType1Main);
    }
}
