#include "context.h"

typedef struct efKind38Init_StructInner {
    u8 pad[0x30];
    efRandomizePosHigh_Struct *unk30;
} efKind38Init_StructInner;

typedef struct efKind38Init_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} efKind38Init_StructOuter;

extern void efKind38Main();

void efKind38Init(efKind38Init_StructOuter *arg0, efKind38Init_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (efSetupDobjs((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                efKind38PlaceDobj((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        gobjSetMidProc((void *) arg0, (s32) efKind38Main);
    }
}
