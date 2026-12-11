#include "context.h"

extern s32 D_80208E24;

s32 demo02Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x0320001D, 0, 0, 3.0f);
    D_80208E24 = 0;
    return 8;
}
