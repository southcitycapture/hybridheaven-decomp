#include "context.h"

extern s32 gDemoRandSeed;

s32 demoRandNext(void) {
    s32 *p;

    p = &gDemoRandSeed;
    *p = (*p * 0x5D588B65) + 1;
    return *p;
}
