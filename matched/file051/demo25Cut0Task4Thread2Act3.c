#include "context.h"

extern void func_801D3750(s32 a0);

s32 demo25Cut0Task4Thread2Act3(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 8) {
        func_801D3750(1);
        return 4;
    }
    return 3;
}
