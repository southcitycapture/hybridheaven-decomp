#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void demoSetCut(s32 arg0);
extern s32 demoTaskInitAll(void);
extern void demoTimersReset();
extern void demoFrameTimersReset();
extern void demoTimerWaitReset();
extern void demoTaskSignalsReset();
extern void demoStepArrivalsReset();
extern void demoSyncReset();
extern void demoTalkWaitReset();
extern void demoStepReset();
extern void demoCamInit();
extern void demoFadeInit();
extern void demoTalkInit();
extern void demoSoundInit();
extern s32 gDemoTimelinePos;
extern s32 D_801D8CF4;
extern s32 D_801D8D00;
extern void obj036WaitTasksReady(s32 arg0, s32 arg1);

void obj036Main(s32 arg0, s32 arg1) {
    demoSetCut(0);
    gDemoTimelinePos = 0;
    D_801D8D00 = 0;
    demoCamInit();
    demoFadeInit();
    demoTalkInit();
    demoSoundInit();
    demoTaskInitAll();
    demoTaskSignalsReset();
    demoStepArrivalsReset();
    demoSyncReset();
    demoStepReset();
    demoTimerWaitReset();
    demoTalkWaitReset();
    demoTimersReset();
    demoFrameTimersReset();
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, &obj036WaitTasksReady);
}
