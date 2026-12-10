#include "context.h"


extern s32 (*gMotionModelStateProcs[])(void);

void motionModelMain(motionModelMain_Struct *arg0) {
    s32 (*temp_v0)(void);

    temp_v0 = gMotionModelStateProcs[arg0->unk91];
    if ((temp_v0 != NULL) && (temp_v0() == 0)) {
        arg0->unk91 = 0;
    }
}
