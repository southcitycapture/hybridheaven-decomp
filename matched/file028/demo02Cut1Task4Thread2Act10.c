#include "context.h"

extern u8 func_801D3200[];

s32 demo02Cut1Task4Thread2Act10(s32 arg0, s32 arg1) {
    if (demoMotionSeq(2, func_801D3200 + 0x70, 0x03200021, 0, 0, 10.0f, func_801D3200 + 0x60, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0xB;
    }
    return 0xA;
}
