#include "context.h"

extern void demo02Actor2F148SetBob(s32 a0);

s32 demo25Cut0Task4Thread2Act3(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 8) {
        demo02Actor2F148SetBob(1);
        return 4;
    }
    return 3;
}
