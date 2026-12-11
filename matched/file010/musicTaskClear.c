#include "context.h"

void musicTaskClear(void) {
    D_801BBBF0.unk21C = 0;
    *(s32 *)&D_801BBBF0.pad1[2] = 0;
    D_801BBBF0.unk224 = 0;
    D_801BBBF0.unk226 = 0;
    D_801BBBF0.unk228 = 0;
}
