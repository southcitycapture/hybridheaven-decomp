#include "context.h"

extern s32 gDemoLightCount;

s32 demoLightSetCount(s32 arg0) {
    if (arg0 >= 6) {
        gDemoLightCount = 4;
        return 0;
    }
    if (arg0 < 0) {
        gDemoLightCount = 0;
        return 0;
    }
    gDemoLightCount = arg0;
    return 1;
}
