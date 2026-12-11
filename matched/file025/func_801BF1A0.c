#include "context.h"
extern void gobjSetMidProc(s32, void *);
void demoCreateTaskObjects(s32 arg0);
void demoCreateTaskObjects(s32 arg0);
typedef struct demoEndCut_Struct {
    u8 pad[8];
    s32 unk8;
} demoEndCut_Struct;
extern demoEndCut_Struct *gDemoObj;

extern s32 gDemoRunning;
extern s32 gDemoFinished;
extern s32 gDemoSkipped;
extern s32 D_801D8D64;
void obj036Main(s32 arg0, s32 arg1);

void func_801BF1A0(s32 arg0, s32 arg1) {
    gDemoObj = arg0;
    D_801D8D64 = arg1;
    gDemoRunning = 0;
    gDemoFinished = 0;
    gDemoSkipped = 0;
    demoCreateTaskObjects(arg0);
    gobjSetMidProc(arg0, obj036Main);
}
