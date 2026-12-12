#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo02Actor2FMotionSetReq;
extern s32 gDemo02Actor2FMotionBlendReq;
extern s32 D_801DB31C;
extern void demo02Actor2FWaitBuilt();

void demo02Actor2FInit(s32 arg0, s32 arg1) {
    gDemo02Actor2FMotionSetReq = 0;
    gDemo02Actor2FMotionBlendReq = 0;
    D_801DB31C = 1;
    modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2FWaitBuilt);
}
