#include "common.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demo00Actor2BWaitBuilt();
extern u8 D_801BC3D8[];
extern s32 D_801DB174;
extern s32 gDemo00Actor2BMotionSetReq;
extern s32 D_801DB168;
extern s32 D_801DB16C;
extern s32 D_801DB170;
extern s32 D_801E1390;

void demo00Actor2BInit(s32 arg0, s32 arg1) {
    D_801E1390 = arg0;
    gDemo00Actor2BMotionSetReq = 0;
    D_801DB168 = 0;
    D_801DB16C = 1;
    D_801DB170 = 0;
    D_801DB174 = 0;
    modelCreate(arg0, 0x2B, 0, 4, demo00Actor2BWaitBuilt);
    *(s16 *)&D_801BC3D8[0x3B2] = 0;
}
