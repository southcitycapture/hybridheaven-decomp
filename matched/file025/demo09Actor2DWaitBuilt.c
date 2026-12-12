#include "context.h"

struct demo09Actor2DWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo09Actor2DMain();
extern u8 D_801D5BBC[];

void demo09Actor2DWaitBuilt(struct demo09Actor2DWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x2D, 0);
        gobjSetMidProc(arg0, demo09Actor2DMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D5BBC);
}
