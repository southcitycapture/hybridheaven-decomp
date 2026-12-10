#include "context.h"

s32 demo09Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 7) {
        func_801CC470(0, 0x03480055, 0, 0, 4.0f);
        func_801CE3D0(1);
        return 9;
    }
    if (func_801CE284() != 0) {
        func_801CE3D0(0);
    }
    return 6;
}
