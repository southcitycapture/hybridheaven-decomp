#include "common.h"

extern s32 D_8038D874;

s32 demoMeshCountTex(void) {
    return ++D_8038D874 < 0x14;
}
