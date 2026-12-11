#include "common.h"

extern u32 gDemoTaskSignals[];

s32 demoTaskSignalTake(s32 arg0) {
    s32 temp_v1;

    temp_v1 = gDemoTaskSignals[arg0];
    if (temp_v1 != 0) {
        gDemoTaskSignals[arg0] = 0;
    }
    return temp_v1;
}
