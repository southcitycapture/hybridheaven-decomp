#include "context.h"

typedef struct obj022Kind2Setup_SubB {
    u8 pad0[0x8];
    f32 unk8;
} obj022Kind2Setup_SubB;

typedef struct obj022Kind2Setup_SubA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    obj022Kind2Setup_SubB *unk2C;
} obj022Kind2Setup_SubA;

typedef struct obj022Kind2Setup_Struct {
    u8 pad0[0x24];
    obj022Kind2Setup_SubA *unk24;
    u8 pad1[0x16];
    u8 unk3E;
    u8 pad2[0x53];
    s16 unk92;
    f32 unk94;
    u8 pad3[0x16];
    u8 unkAE;
    u8 pad4[0x1];
    void *unkB0;
} obj022Kind2Setup_Struct;

typedef struct obj022Kind2Setup_Global {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
} obj022Kind2Setup_Global;

extern s32 humanoidSetNodesMotion();
extern void obj022FlagSet(s32);
extern s16 obj022GetHeight();
extern obj022Kind2Setup_Global D_80216ED0;
extern void obj022Kind2WaitBelow();

void obj022Kind2Setup(obj022Kind2Setup_Struct *arg0, s32 arg1) {
    arg0->unk92 = obj022GetHeight();
    if (arg0->unk92 >= 0xC9) {
        arg0->unk24->unk22 = 0;
    }
    if (arg0->unkAE == 0) {
        arg0->unkAE = 0x23;
    }
    arg0->unk3E = 3;
    arg0->unk94 = (f32) ((arg0->unk24->unk2C->unk8 - (f32) arg0->unk92) + 3.0f);
    D_80216ED0.unk6 = 1;
    humanoidSetNodesMotion(arg1, D_80216ED0, 0x1FFFFF);
    arg0->unkB0 = obj022Kind2WaitBelow;
    obj022FlagSet(0);
}
