#include "context.h"

void musicTaskClear(void) {
    gGameWork.unk21C = 0;
    *(s32 *)&gGameWork.pad1[2] = 0;
    gGameWork.unk224 = 0;
    gGameWork.unk226 = 0;
    gGameWork.unk228 = 0;
}
