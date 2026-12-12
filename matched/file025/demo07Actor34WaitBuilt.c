#include "context.h"

struct demo07Actor34WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo07Actor34AttachProp();

void demo07Actor34WaitBuilt(struct demo07Actor34WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x34, 0);
        gobjSetMidProc(arg0, demo07Actor34AttachProp);
        return;
    }
    gobjSetMidProc(arg0, demo07Actor34WaitBuilt);
}
