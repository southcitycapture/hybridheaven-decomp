#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart();
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demo02Actor2F148SetUseKind2F(s32 a0);
extern s32 func_801DAAF0[];
extern s32 func_801DAC30[];
extern s32 gDemoActor2DDesc[];
extern s32 gDemo02Actor2F148Desc[];
extern s32 D_801DBAC0[];

typedef struct demo25Cut0Task4Thread0Act1_Func_801DAC30 {
    u8 pad0[0x2C];
    s32 unk2C;
} demo25Cut0Task4Thread0Act1_Func_801DAC30;

s32 demo25Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)func_801DAAF0[9], &((demo25Cut0Task4Thread0Act1_Func_801DAC30 *)func_801DAC30)->unk2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild((void *)((s32 *)func_801DAAF0[9])[2], gDemoActor2DDesc);
    demo02Actor2F148SetUseKind2F(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0[9])[2])[2], gDemo02Actor2F148Desc);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0[9])[2])[2])[2], D_801DBAC0);
    demoActorsStart();
    return 2;
}
