#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoLightSpinStep(void);
extern s32 demoLightsBuildDL(void);
extern u8 gDemoTask1Cmds[];
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern u8 D_801E0CF8[];

void obj037RunTask1(s32 arg0, s32 arg1) {
    gDemoTask1Obj = arg0;
    gDemoTask1ProcArg = arg1;
    demoTaskDispatch(gDemoTask1Cmds, 1, D_801E0CF8);
    demoLightSpinStep();
    demoLightsBuildDL();
}
