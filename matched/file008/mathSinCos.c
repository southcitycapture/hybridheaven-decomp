#include "common.h"
#include "common.h"
extern f32 gMathSinTable[];


/* GGA: mathSinCos (gMathSinTable = GGA gMathSinTable: (sin, cos) pairs over a quarter turn) */
f32 mathSinCos(u16 angle, f32 *c) {
    angle = (angle & 0x3FF) * 2;
    if (angle < 0x200) { angle++; *c = gMathSinTable[angle]; angle--; return gMathSinTable[angle]; }
    if (angle < 0x400) { angle = 0x401 - angle; *c = -gMathSinTable[angle]; angle--; return gMathSinTable[angle]; }
    if (angle < 0x600) { angle = angle - 0x3FF; *c = -gMathSinTable[angle]; angle--; return -gMathSinTable[angle]; }
    angle = 0x801 - angle;
    *c = gMathSinTable[angle];
    angle--;
    return -gMathSinTable[angle];
}
