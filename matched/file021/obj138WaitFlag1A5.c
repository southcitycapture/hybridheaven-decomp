#include "context.h"

extern void obj138Rise();

void obj138WaitFlag1A5(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x1A5) != 0) {
        sndPlay2(0x1A1);
        gobjSetMidProc(arg0, (void *)obj138Rise);
    }
}
