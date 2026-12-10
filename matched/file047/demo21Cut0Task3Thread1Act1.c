#include "common.h"

extern s32 D_801E3CFC;
extern s32 D_801E3D00;

s32 demo21Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    D_801E3CFC = 1;
    D_801E3D00 = 0;
    return 2;
}
