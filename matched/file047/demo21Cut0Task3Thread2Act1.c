#include "common.h"

extern s32 D_801E3D10;
extern s32 D_801E3D14;

s32 demo21Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    D_801E3D10 = 1;
    D_801E3D14 = 0;
    return 2;
}
