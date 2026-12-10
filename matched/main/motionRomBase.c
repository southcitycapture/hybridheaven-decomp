#include "context.h"

s32 func_8000511C(u16);
extern u32 *gKindTable[];

s64 motionRomBase(s32 arg0) {
    s32 ret;

    ret = func_8000511C(**(u16 **) gKindTable[((u32) (arg0 & 0xFFFF0000) >> 0x10) & 0xFFFF]);
    return ret;
}
