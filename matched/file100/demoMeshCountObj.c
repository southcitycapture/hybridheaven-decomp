#include "common.h"

extern s32 D_8038D870;

s32 demoMeshCountObj(void) {
    return ++D_8038D870 < 0x14;
}
