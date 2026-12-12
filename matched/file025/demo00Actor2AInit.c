#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo00Actor2AMotionSetReq;
extern s32 D_801DB148;
extern s32 D_801DB14C;
extern void demo00Actor2AWaitBuilt();

void demo00Actor2AInit(s32 arg0, s32 arg1) {
    gDemo00Actor2AMotionSetReq = 0;
    D_801DB148 = 0;
    D_801DB14C = 1;
    modelCreate(arg0, 0x2A, 0, 4, &demo00Actor2AWaitBuilt);
}
