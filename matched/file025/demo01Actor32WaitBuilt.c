#include "context.h"

struct demo01Actor32WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo01Actor32AttachProp();

void demo01Actor32WaitBuilt(struct demo01Actor32WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x32, 0);
        gobjSetMidProc(arg0, demo01Actor32AttachProp);
        return;
    }
    gobjSetMidProc(arg0, demo01Actor32WaitBuilt);
}
