#include "context.h"

void demoTaskSignalsReset(void)
{
    s32 i;

    for (i = 0; i < 9; i++) {
        gDemoTaskSignals[i] = 0;
    }
}
