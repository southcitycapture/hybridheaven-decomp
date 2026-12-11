#include "context.h"

extern void efKind18Main();

typedef struct efKind18Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
} efKind18Init_StructInner;

typedef struct efKind18Init_StructOuter {
    u8 pad0[0x30];
    efKind18Init_StructInner *unk30;
} efKind18Init_StructOuter;

typedef struct efKind18Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
} efKind18Init_Struct;

void efKind18Init(efKind18Init_Struct *arg0, efKind18Init_StructOuter **arg1) {
    efKind18Init_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk10 = 0x800;
        gobjSetMidProc(arg0, (s32) efKind18Main);
    }
}
