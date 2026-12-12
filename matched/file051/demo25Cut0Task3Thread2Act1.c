#include "context.h"

extern void demo25Dobj6AlphaPulseReset();
extern void demo25Dobj7AlphaPulseReset();
extern void demo25AmbientRedPulseReset();

s32 demo25Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(1))->unkC < 2) {
        return 1;
    }
    demo25Dobj6AlphaPulseReset();
    demo25Dobj7AlphaPulseReset();
    demo25AmbientRedPulseReset();
    return 2;
}
