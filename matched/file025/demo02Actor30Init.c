#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 D_801DB590;
extern s32 gDemo02Actor30MotionSetReq;
extern s32 D_801DB5AC;
extern s32 D_801DB5B4;
extern s32 D_801DB5B8;
extern s32 D_801E1600;
extern void demo02Actor30WaitBuilt();

void demo02Actor30Init(s32 arg0, s32 arg1) {
    D_801E1600 = arg0;
    gDemo02Actor30MotionSetReq = 0;
    D_801DB5AC = 0;
    D_801DB5B4 = 1;
    D_801DB590 = 0;
    D_801DB5B8 = 0;
    modelCreate(arg0, 0x30, 0, 4, (s32)demo02Actor30WaitBuilt);
}
