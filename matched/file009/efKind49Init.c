#include "context.h"

typedef struct efKind49Init_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2E];
    u16 unk3E;
} efKind49Init_StructC;
typedef struct efKind49Init_StructA {
    u8 pad0[0xC];
    efRandomizePos_In *unkC;
    u8 pad10[0x84];
    u8 unk94;
} efKind49Init_StructA;
typedef struct efKind49Init_StructB {
    u8 pad0[0x30];
    efKind49Init_StructC *unk30;
} efKind49Init_StructB;
extern void efKind49Main();

void efKind49Init(efKind49Init_StructA *arg0, efKind49Init_StructB **arg1) {
    efKind49Init_StructC *o;
    s8 sp18[2];

    sp18[1] = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp18[1]) == 0) {
        o = (*arg1)->unk30;
        o->unk4 = arg0->unkC->unk6C;
        o->unk8 = arg0->unkC->unk70;
        o->unkC = arg0->unkC->unk74;
        o->unk3E |= 1;
        gobjSetMidProc(arg0, (s32)efKind49Main);
    }
}
