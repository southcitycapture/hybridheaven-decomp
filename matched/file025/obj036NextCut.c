#include "context.h"

extern s32 gDemoFinished;
extern s32 D_801D8D00;

void demoCreateTaskObjects(s32 arg0);
void demoExit(void);
extern void obj036Play(s32 arg0, s32 arg1);
extern void obj036Done(s32 arg0, s32 arg1);

void obj036NextCut(s32 arg0, s32 arg1) {
    if (gDemoFinished != 0) {
        demoExit();
        gobjSetMidProc(arg0, (void *) obj036Done);
        return;
    }
    demoCreateTaskObjects(arg0);
    D_801D8D00 = 0;
    gobjSetMidProc(arg0, (void *) obj036Play);
}
