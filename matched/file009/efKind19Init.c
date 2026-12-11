#include "context.h"

extern void efKind19Main();

typedef struct efKind19Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
} efKind19Init_StructInner;

typedef struct efKind19Init_StructOuter {
    u8 pad0[0x30];
    efKind19Init_StructInner *unk30;
} efKind19Init_StructOuter;

typedef struct efKind19Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
} efKind19Init_Struct;

void efKind19Init(efKind19Init_Struct *arg0, efKind19Init_StructOuter **arg1) {
    efKind19Init_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk10 = 0x800;
        gobjSetMidProc(arg0, (s32) efKind19Main);
    }
}
