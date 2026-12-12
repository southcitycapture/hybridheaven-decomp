#include "context.h"

typedef struct demo10Actor2CWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
} demo10Actor2CWaitBuilt_Struct;

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void demo10Actor2CMain();

void demo10Actor2CWaitBuilt(demo10Actor2CWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x28, 4);
        gobjSetMidProc(arg0, demo10Actor2CMain);
        return;
    }
    gobjSetMidProc(arg0, demo10Actor2CWaitBuilt);
}
