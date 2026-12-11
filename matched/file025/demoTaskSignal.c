#include "context.h"
extern u32 gDemoTaskSignals[];

void demoTaskSignal(s32 arg0) {
    gDemoTaskSignals[arg0] = 1;
}
