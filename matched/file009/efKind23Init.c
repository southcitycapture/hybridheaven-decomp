#include "context.h"

typedef struct efKind23Init_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} efKind23Init_StructInner;

typedef struct efKind23Init_StructOuter {
    u8 pad0[0x30];
    efKind23Init_StructInner *unk30;
} efKind23Init_StructOuter;

typedef struct efKind23Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
    u8 pad95[0x98 - 0x95];
    s16 unk98;
} efKind23Init_Struct;

extern void efKind23Main();

void efKind23Init(efKind23Init_Struct *arg0, efKind23Init_StructOuter **arg1) {
    efKind23Init_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk12 = arg0->unk98;
        gobjSetMidProc(arg0, (s32) efKind23Main);
    }
}
