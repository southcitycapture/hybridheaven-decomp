#include "context.h"

extern void obj118WaitStage2();

void obj118Main(void *arg0, s32 arg1) {
    if ((u8)D_8025C6FB == 1) {
        func_8012C89C(arg0, 0, 0x3CB, 7);
        gobjSetMidProc(arg0, obj118WaitStage2);
    }
}
