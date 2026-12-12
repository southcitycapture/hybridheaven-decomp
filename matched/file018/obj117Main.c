#include "context.h"

extern void obj117Rise();

void obj117Main(void *arg0, s32 arg1) {
    if (evtFlagTest(0x146) != 0) {
        sndPlay2(0x12B);
        gobjSetMidProc(arg0, obj117Rise);
    }
}
