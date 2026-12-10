#include "common.h"

extern s32 func_801CE284(void);
extern s32 func_801CE2D0(s32 a0, s32 a1);
extern void func_8038D28C(s32);

s32 demo04Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        return 0x14;
    }
    if (func_801CE2D0(0x03480024, 0x42) != 0) {
        func_8038D28C(0x250);
    }
    return 0x13;
}
