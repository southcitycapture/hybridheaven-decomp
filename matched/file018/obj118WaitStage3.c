#include "context.h"

extern void obj118WaitStage4();

void obj118WaitStage3(void *arg0, s32 arg1) {
    if ((u8)gObj114Stage == 3) {
        objSetDobjKindModel(arg0, 0, 0x3CB, 9);
        gobjSetMidProc(arg0, obj118WaitStage4);
    }
}
