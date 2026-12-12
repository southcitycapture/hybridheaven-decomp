#include "common.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demoActor57BWaitModel();
extern u8 D_801BC3D8[];
extern s32 D_801DAFC0;
extern s32 gDemoActor57BMotionSetReq;
extern s32 gDemoActor57BMotionBlendReq;
extern s32 D_801DAFE4;
extern s32 D_801DAFEC;
extern s32 D_801E1300;

void demoActor57BInit(s32 arg0, s32 arg1) {
    D_801E1300 = arg0;
    gDemoActor57BMotionSetReq = 0;
    gDemoActor57BMotionBlendReq = 0;
    D_801DAFE4 = 1;
    D_801DAFEC = 0;
    D_801DAFC0 = 0;
    modelCreate(arg0, 0x57, 0, 4, demoActor57BWaitModel);
    *(s16 *)&D_801BC3D8[0x3B2] = 0;
}
