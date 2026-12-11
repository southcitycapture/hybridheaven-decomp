#include "context.h"

extern void demoEndCut(void);
extern s32 demoStepGetTaskMask(s32, s32);
extern s32 gDemoTimelines[];
extern s32 gDemoTimelineMode;
extern s32 gDemoNumber;
extern s32 gDemoCut;
extern s32 gDemoTimelinePos;

typedef struct demoSkipToEnd_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unk12;
    s32 unk16;
    s32 unk20;
} demoSkipToEnd_Struct;

void demoSkipToEnd(void) {
    demoEndCut();
    gDemoFinished = 1;
    if (gDemoTimelineMode != 0) {
        D_801D8CF4 = ((demoSkipToEnd_Struct *)((s32 *)gDemoTimelines[gDemoNumber])[gDemoCut])[gDemoTimelinePos].unk8;
        return;
    }
    D_801D8CF4 = demoStepGetTaskMask(gDemoNumber, gDemoCut);
}
