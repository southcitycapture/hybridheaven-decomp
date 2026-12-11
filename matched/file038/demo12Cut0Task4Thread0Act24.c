#include "context.h"


extern struct demo12Cut0Task4Thread0Act24_Struct *demoGetTask(s32 a0);
extern s32 D_801E6B48;

s32 demo12Cut0Task4Thread0Act24(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0x17) {
        demoMotionBlend(0, 0x03480061, 0, 0, 3.0f);
        D_801E6B48 = 0;
        return 0x19;
    }
    return 0x18;
}
