#include "context.h"

typedef struct efKind16Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind16Init_Struct;

extern void efKind16Main();

void efKind16Init(efKind16Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind16Main);
    }
}
