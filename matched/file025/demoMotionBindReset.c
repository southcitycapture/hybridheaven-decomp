#include "context.h"

void demoMotionBindReset(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        gDemoMotionSetTargets[i] = NULL;
        gDemoMotionBlendTargets[i] = NULL;
    }
}
