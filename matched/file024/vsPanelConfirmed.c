#include "context.h"

typedef struct vsPanelConfirmed_Struct {
    u8 pad0[0x90];
    u8 unk90;
} vsPanelConfirmed_Struct;

extern u8 D_80089474[];
extern void vsPanelSetImage(void *arg0, s32 arg1);
extern void vsPanelColorEntries(void *arg0);
extern void vsPanelMain();

void vsPanelConfirmed(vsPanelConfirmed_Struct *arg0, s32 arg1) {
    extern void gobjSetMidProc();
    u16 flags;

    flags = *(u16 *)(D_80089474 + 4 + (arg0->unk90 << 5));
    if ((flags & 0x4000) && (vsSelectBothConfirmed() == 0)) {
        D_801CFDB8[arg0->unk90] = 0;
        vsPanelSetImage(arg0, 0);
        vsPanelColorEntries(arg0);
        gobjSetMidProc(arg0, &vsPanelMain);
    }
}
