#include "context.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern s32 efSetupDobjs(void *, s8 *);
void efKind18Main(struct efKind18Main_Struct *arg0, s32 *arg1);

typedef struct efKind30Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind30Init_Struct;


void efKind30Init(efKind30Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind18Main);
    }
}
