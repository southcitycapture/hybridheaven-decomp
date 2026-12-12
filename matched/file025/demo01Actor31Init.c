#include "context.h"
extern void *modelCreate(void *, u16, u8, u8, s32);

extern s32 D_801E13C0;
extern s32 gDemo01Actor31MotionSetReq;
extern s32 D_801DB19C;
extern s32 D_801DB1C0;
extern s32 D_801DB180;
extern void demo01Actor31WaitBuilt();

void demo01Actor31Init(s32 arg0, s32 arg1) {
    D_801E13C0 = arg0;
    gDemo01Actor31MotionSetReq = 0;
    D_801DB19C = 0;
    D_801DB1C0 = 1;
    D_801DB180 = 0;
    modelCreate(arg0, 0x31, 0, 4, demo01Actor31WaitBuilt);
}
