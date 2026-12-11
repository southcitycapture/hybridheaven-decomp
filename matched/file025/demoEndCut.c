#include "context.h"


extern void gobjDestroy(void *);
extern demoEndCut_Struct *gDemoObj;

extern s32 demoTaskInitAll(void);
void demoEndCut(void) {
    demoTaskInitAll();
    demoTaskSignalsReset();
    demoStepArrivalsReset();
    demoSyncReset();
    demoStepReset();
    demoTimerWaitReset();
    demoTalkWaitReset();
    demoTimersReset();
    demoFrameTimersReset();
    demoClockStart();
    demoFrameCountReset();
    gobjDestroy(gDemoObj->unk8);
    gDemoObj->unk8 = 0;
}
