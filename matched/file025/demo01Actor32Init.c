#include "context.h"
extern void *modelCreate(void *, u16, u8, u8, s32);

extern s32 D_801E1400;
extern s32 gDemo01Actor32MotionSetReq;
extern s32 gDemo01Actor32MotionBlendReq;
extern s32 D_801DB280;
extern s32 D_801DB240;
extern void demo01Actor32WaitBuilt();

void demo01Actor32Init(s32 arg0, s32 arg1) {
    D_801E1400 = arg0;
    gDemo01Actor32MotionSetReq = 0;
    gDemo01Actor32MotionBlendReq = 0;
    D_801DB280 = 1;
    D_801DB240 = 0;
    modelCreate(arg0, 0x32, 0, 4, demo01Actor32WaitBuilt);
}
