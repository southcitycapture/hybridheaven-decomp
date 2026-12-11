#include "common.h"

extern void demoMotionSeqReset(s32);

s32 demo02Cut1Task4Thread1Act10(s32 arg0, s32 arg1) {
    demoMotionSeqReset(0x1);
    return 11;
}
