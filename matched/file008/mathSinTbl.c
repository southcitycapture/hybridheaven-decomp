#include "common.h"
#include "common.h"

extern f32 gMathSinTable[];

f32 mathSinTbl(u16 arg0) {
    arg0 = (arg0 & 0x3FF) * 2;
    if (arg0 < 0x200) {
        return gMathSinTable[arg0];
    }
    if (arg0 < 0x400) {
        return gMathSinTable[0x400 - arg0];
    }
    if (arg0 < 0x600) {
        return -gMathSinTable[arg0 - 0x400];
    }
    return -gMathSinTable[0x800 - arg0];
}
