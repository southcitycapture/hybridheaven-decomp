#include "common.h"

extern s32 D_801E8414;
extern s32 D_801E8418;
extern s32 D_801E841C;
extern s32 D_801E8420;
extern s32 D_801E8424;
extern s32 D_801E8428;

s32 demo09Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    D_801E8414 = 1;
    D_801E8418 = 0;
    D_801E841C = 0x10;
    D_801E8420 = 0;
    D_801E8424 = 0;
    D_801E8428 = 0;
    return 2;
}
