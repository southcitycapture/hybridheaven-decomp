#include "context.h"
struct demo26Actor11EWaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo26Actor11EMain();
extern u8 D_801D8764[];

void demo26Actor11EWaitBuilt(struct demo26Actor11EWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo26Actor11EMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D8764);
}
