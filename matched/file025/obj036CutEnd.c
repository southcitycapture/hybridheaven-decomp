#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 demoRunTaskEndProcs(void);
extern void obj036NextCut(s32 arg0, s32 arg1);
extern s32 D_801D8CF4;
extern s32 gDemoFinished;

void obj036CutEnd(s32 arg0, s32 arg1) {
    if (gDemoFinished == 0) {
        demoRunTaskEndProcs();
    }
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, obj036NextCut);
}
