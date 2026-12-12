#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo25Actor11DMotionSetReq;
extern s32 gDemo25Actor11DMotionBlendReq;
extern s32 D_801DBADC;
extern s32 D_801DBAE0;
extern s32 D_801DBAE4;
extern s32 D_801DBAE8;
extern s32 D_801DBAEC;
extern s32 D_801E17B0;
extern void demo25Actor11DWaitBuilt();

void demo25Actor11DInit(s32 arg0, s32 arg1) {
    D_801E17B0 = arg0;
    gDemo25Actor11DMotionSetReq = 0;
    gDemo25Actor11DMotionBlendReq = 0;
    D_801DBADC = 1;
    D_801DBAE0 = 0;
    D_801DBAE4 = 0;
    D_801DBAE8 = 0;
    D_801DBAEC = 0;
    modelCreate(arg0, 0x11D, 0, 4, demo25Actor11DWaitBuilt);
}
