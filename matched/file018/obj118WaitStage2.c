#include "context.h"

extern void obj118WaitStage3();

void obj118WaitStage2(void *arg0, s32 arg1) {
    if ((u8)gObj114Stage == 2) {
        objSetDobjKindModel(arg0, 0, 0x3CB, 8);
        gobjSetMidProc(arg0, obj118WaitStage3);
    }
}
