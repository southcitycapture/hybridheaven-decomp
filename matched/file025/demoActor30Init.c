#include "common.h"
/* the handlers of this file call these with their own record types (unprototyped, as in the original file) */
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay();
extern s32 motionBlendToAll();
extern void humanoidSetBodyMotion();

extern s32 modelCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void demoActor30WaitModel();
extern s32 D_801DADE0;
extern s32 gDemoActor30MotionSetReq;
extern s32 gDemoActor30MotionBlendReq;
extern s32 D_801DAE08;
extern s32 D_801DADE4;
extern s32 D_801DAE0C;
extern s32 D_801E1230;

void demoActor30Init(s32 arg0, s32 arg1) {
    D_801E1230 = arg0;
    gDemoActor30MotionSetReq = 0;
    gDemoActor30MotionBlendReq = 0;
    D_801DAE08 = 1;
    D_801DADE0 = 0;
    D_801DADE4 = 0;
    D_801DAE0C = 0;
    modelCreate(arg0, 0x30, 0, 4, demoActor30WaitModel);
}
