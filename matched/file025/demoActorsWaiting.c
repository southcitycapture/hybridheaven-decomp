#include "context.h"

extern s32 gDemoActorsStarted;

s32 demoActorsWaiting(void) {
    return gDemoActorsStarted == 0;
}
