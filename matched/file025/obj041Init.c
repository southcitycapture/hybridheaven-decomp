#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 demoTaskInit(s32);
extern void demoTask4FilesReset(void);
extern void demoMotionBindReset(void);
extern void demoBlinkReset(void);
extern void obj041Main(s32 arg0, s32 arg1);
extern s32 D_801DAABC;
extern s32 gDemoTask4Obj;
extern s32 D_801DAB18;

void obj041Init(s32 arg0, s32 arg1) {
    D_801DAABC = 0;
    gDemoTask4Obj = 0;
    D_801DAB18 = 0;
    demoTaskInit(4);
    demoTask4FilesReset();
    demoMotionBindReset();
    demoBlinkReset();
    gobjSetMidProc(arg0, (void *)obj041Main);
}
