#include "context.h"

s32 demoUpdateTimeline();
extern s32 demoUpdateSteps(void);
extern s32 gDemoTimelineMode;

s32 demoUpdateCut(void) {
    s32 var_v0;

    if (gDemoTimelineMode != 0) {
        var_v0 = demoUpdateTimeline();
    } else {
        var_v0 = demoUpdateSteps();
    }
    return var_v0;
}
