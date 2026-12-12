#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 gDemoTask4Cmds[];
extern u8 D_801E0BB0[];
extern s32 gDemoTask4Obj;
extern s32 D_801DAB18;

void obj041RunTask4(s32 arg0, s32 arg1) {
    gDemoTask4Obj = arg0;
    D_801DAB18 = arg1;
    demoTaskDispatch(gDemoTask4Cmds, 4, D_801E0BB0);
}
