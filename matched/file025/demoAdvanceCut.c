#include "context.h"

extern s32 gDemoCut;
extern s32 gDemoTimelinePos;

void demoAdvanceCut(void) {
    gDemoCut += 1;
    gDemoTimelinePos = 0;
}
