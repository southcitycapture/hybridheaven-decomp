#include "context.h"

typedef struct vsPanelConfirmed_Struct {
    u8 pad0[0x90];
    u8 unk90;
} vsPanelConfirmed_Struct;

extern u8 D_80089474[];
extern void func_801C5D64(void *arg0, s32 arg1);
extern void func_801C5F04(void *arg0);
extern void vsPanelMain();

void vsPanelConfirmed(vsPanelConfirmed_Struct *arg0, s32 arg1) {
    extern void gobjSetMidProc();
    u16 flags;

    flags = *(u16 *)(D_80089474 + 4 + (arg0->unk90 << 5));
    if ((flags & 0x4000) && (vsSelectBothConfirmed() == 0)) {
        D_801CFDB8[arg0->unk90] = 0;
        func_801C5D64(arg0, 0);
        func_801C5F04(arg0);
        gobjSetMidProc(arg0, &vsPanelMain);
    }
}
