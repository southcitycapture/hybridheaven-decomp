#include "context.h"

typedef struct doorCodeStepBack_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} doorCodeStepBack_StructB;

typedef struct doorCodeStepBack_StructA {
    u8 pad0[0x2C];
    doorCodeStepBack_StructB *unk2C;
} doorCodeStepBack_StructA;

typedef struct doorCodeStepBack_StructC {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x4];
} doorCodeStepBack_StructC;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
extern void *D_801BBCD0;
extern void doorCodeEnd();

void doorCodeStepBack(s32 arg0, s32 arg1) {
    doorCodeStepBack_StructC sp20;

    sp20.unk0 = ((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unk4 - (func_8001EAD0(((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unk12) * 8.0f);
    sp20.unk4 = ((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unkC - (func_8001EB64(((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unk12) * 8.0f);
    sp20.unkC = 0x1102;
    sp20.unk10 = 0x01680003;
    sp20.unk18 = 0x1000;
    sp20.unk1A = 0x5A;
    sp20.unk8 = (0.2f);
    sp20.unk14 = 1.0f;
    func_801C2F0C(2, (struct doorCodeWaitArrive_Struct *)&sp20);
    gobjSetMidProc(arg0, (void *)doorCodeEnd);
}
