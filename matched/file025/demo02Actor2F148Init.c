#include "common.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo02Actor2F148MotionSetReq;
extern s32 gDemo02Actor2F148MotionBlendReq;
extern s32 D_801DB37C;
extern s32 D_801DB380;
extern s32 D_801DB384;
extern s32 D_801DB388;
extern s32 D_801DB38C;
extern s32 D_801E14A0;
extern void demo02Actor2F148WaitBuilt();

void demo02Actor2F148Init(s32 arg0, s32 arg1) {
    D_801E14A0 = arg0;
    gDemo02Actor2F148MotionSetReq = 0;
    gDemo02Actor2F148MotionBlendReq = 0;
    D_801DB37C = 1;
    D_801DB384 = 0;
    D_801DB388 = 0;
    D_801DB38C = 0;
    if (D_801DB380 != 0) {
        modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2F148WaitBuilt);
        return;
    }
    modelCreate(arg0, 0x148, 0, 4, &demo02Actor2F148WaitBuilt);
}
