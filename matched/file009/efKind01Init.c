#include "context.h"
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;
typedef struct efKind01Main_StructArg0 {
    u8 pad0[0x0C];
    efKind01Main_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
} efKind01Main_StructArg0;
void efKind01Main(efKind01Main_StructArg0 *arg0, void **arg1);
extern s32 efSetupDobjs(void *, s8 *);

typedef struct efKind01Init_StructD {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructD;

typedef struct efKind01Init_StructC {
    u8 pad0[0x2C];
    efKind01Init_StructD *unk2C;
} efKind01Init_StructC;

typedef struct efKind01Init_StructB {
    u8 pad0[0x24];
    efKind01Init_StructC *unk24;
} efKind01Init_StructB;

typedef struct efKind01Init_StructA {
    u8 pad0[0xC];
    efKind01Init_StructB *unkC;
} efKind01Init_StructA;

typedef struct efKind01Init_StructTop {
    u8 pad0[0xC];
    efKind01Init_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} efKind01Init_StructTop;

typedef struct efKind01Init_StructF {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructF;

typedef struct efKind01Init_StructE {
    u8 pad0[0x30];
    efKind01Init_StructF *unk30;
} efKind01Init_StructE;

void efKind01Init(efKind01Init_StructTop *arg0, efKind01Init_StructE **arg1) {
    efKind01Init_StructF *dst;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        dst = (*arg1)->unk30;
        dst->unk12 = arg0->unkC->unkC->unk24->unk2C->unk12;
        gobjSetMidProc(arg0, (s32) efKind01Main);
    }
}
