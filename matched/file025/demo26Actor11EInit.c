#include "context.h"
extern s32 modelCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

extern s32 D_801E1BB0;
extern s32 gDemo26Actor11EMotionSetReq;
extern s32 gDemo26Actor11EMotionBlendReq;
extern s32 D_801DBB7C;
extern s32 D_801DBB80;
extern void demo26Actor11EWaitBuilt();

void demo26Actor11EInit(s32 arg0, s32 arg1) {
    D_801E1BB0 = arg0;
    gDemo26Actor11EMotionSetReq = 0;
    gDemo26Actor11EMotionBlendReq = 0;
    D_801DBB7C = 1;
    D_801DBB80 = 0;
    modelCreate(arg0, 0x11E, 0, 4, demo26Actor11EWaitBuilt);
}
