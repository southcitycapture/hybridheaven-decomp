#include "context.h"
void demo14Sprite733LoopReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_801E05D0[i] = 0;
    }
    D_801DA698 = 0;
}
