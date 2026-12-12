#include "context.h"

extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo00Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}
