#include "context.h"

extern s32 D_801DB710;
extern s32 gDemo07Actor34MotionSetReq;
extern s32 gDemo07Actor34MotionBlendReq;
extern s32 D_801DB754;
extern s32 D_801DB718;
extern void demo07Actor34WaitBuilt();

extern void *modelCreate(void *, u16, u8, u8, s32);
void demo07Actor34Init(s32 arg0, s32 arg1) {
    D_801DB710 = arg0;
    gDemo07Actor34MotionSetReq = 0;
    gDemo07Actor34MotionBlendReq = 0;
    D_801DB754 = 1;
    D_801DB718 = 0;
    modelCreate(arg0, 0x34, 0, 4, demo07Actor34WaitBuilt);
}
