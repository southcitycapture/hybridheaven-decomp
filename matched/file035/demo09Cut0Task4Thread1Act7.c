#include "context.h"

s32 demo09Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 6) {
        func_801CC470(1, 0x03480083, 0, 0, 3.0f);
        func_801D631C(1);
        return 0x11;
    }
    if (func_801D62D0() != 0) {
        func_801D631C(0);
    }
    return 7;
}
