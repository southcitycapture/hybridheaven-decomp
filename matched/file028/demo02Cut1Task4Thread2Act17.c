#include "common.h"

extern void demoMotionSeqReset(s32);
extern s32 D_80206368;

s32 demo02Cut1Task4Thread2Act17(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x2);
    D_80206368 = 0;
    return 18;
}
