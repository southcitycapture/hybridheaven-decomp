#include "context.h"

extern s32 D_801DB640;
extern s32 D_801DB648;
extern s32 gDemo02Actor11BMotionSetReq;
extern s32 gDemo02Actor11BMotionBlendReq;
extern s32 D_801DB684;
extern s32 D_801DB688;
extern void demo02Actor11BWaitBuilt();
s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);

void demo02Actor11BInit(s32 arg0, s32 arg1) {
    D_801DB640 = arg0;
    gDemo02Actor11BMotionSetReq = 0;
    gDemo02Actor11BMotionBlendReq = 0;
    D_801DB684 = 1;
    D_801DB648 = 0;
    D_801DB688 = demoBlinkAdd(arg0, 0x118, 0, 0x118, 3, 0x118, 0, 0x118, 3, 1, 0, 0);
    modelCreate(arg0, 0x11B, 0, 4, (void *)demo02Actor11BWaitBuilt);
}
