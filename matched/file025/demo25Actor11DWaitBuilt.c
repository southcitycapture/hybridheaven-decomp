#include "context.h"
/* starting point: demo26Actor11EWaitBuilt (file025), whose assembly is 100% the same as this function's */
struct demo25Actor11DWaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo25Actor11DMain();
extern u8 D_801D72CC[];

void demo25Actor11DWaitBuilt(struct demo25Actor11DWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo25Actor11DMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D72CC);
}
