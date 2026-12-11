#include "context.h"

extern u32 gDemoFrameCount;

s32 demoFramesElapsed(u32 arg0) {
    return gDemoFrameCount >= arg0;
}
