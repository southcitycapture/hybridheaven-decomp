#include "context.h"

struct demo00Actor2AWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo00Actor2AMain();

void demo00Actor2AWaitBuilt(struct demo00Actor2AWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x28, 0);
        gobjSetMidProc(arg0, demo00Actor2AMain);
        return;
    }
    gobjSetMidProc(arg0, demo00Actor2AWaitBuilt);
}
