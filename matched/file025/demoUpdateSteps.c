#include "context.h"
extern s32 demoStepGetMode(s32, s32);
extern s32 demoStepAllArrived(s32, s32);
extern s32 demoCutHasSteps(s32, s32);
extern s64 demoStepGetTime(s32, s32);
extern void demoStepSetActs(s32, s32, s32 *);
extern void demoStepAdvance();
extern void demoStepRunTasks(void);
extern void demoEndCut(void);
extern void demoAdvanceCut(void);
extern s32 gDemoNumber;
extern s32 gDemoCut;

extern s32 demoStepGetTaskMask(s32, s32);
s32 demoUpdateSteps(void) {
    s32 r;
    s64 t;

    r = demoStepGetMode(gDemoNumber, gDemoCut);
    if (r != -1) {
        if (demoStepAllArrived(gDemoNumber, gDemoCut) != 0) {
            demoStepSetActs(gDemoNumber, gDemoCut, gDemoTasks);
            demoStepAdvance();
            demoStepArrivalsReset();
            if (demoStepGetMode(gDemoNumber, gDemoCut) == 0) {
                demoClockStart();
                demoFrameCountReset();
            }
            return 1;
        }
        if (r == 0) {
            t = demoStepGetTime(gDemoNumber, gDemoCut);
            if (t != 0 && demoTimeElapsed(t) != 0) {
                demoStepAdvance();
                return 1;
            }
        }
        demoStepRunTasks();
        return 1;
    }
    demoEndCut();
    D_801D8CF4 = demoStepGetTaskMask(gDemoNumber, gDemoCut);
    demoAdvanceCut();
    gDemoFinished = demoCutHasSteps(gDemoNumber, gDemoCut) == 0;
    return 0;
}
