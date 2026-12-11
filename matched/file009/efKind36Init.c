#include "context.h"

typedef struct efKind36Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind36Init_Struct;

extern void efKind36Main();

void efKind36Init(efKind36Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind36Main);
    }
}
