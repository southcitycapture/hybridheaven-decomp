#include "common.h"

extern u32 gDemoTaskSignals[];

void demoTaskSignalClear(s32 arg0) {
    gDemoTaskSignals[arg0] = 0;
}
