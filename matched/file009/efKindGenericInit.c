#include "context.h"

typedef struct efKindGenericInit_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKindGenericInit_Struct;

extern void efKindGenericMain();

void efKindGenericInit(efKindGenericInit_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKindGenericMain);
    }
}
