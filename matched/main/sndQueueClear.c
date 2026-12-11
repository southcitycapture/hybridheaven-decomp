#include "context.h"

extern u8 D_800CBB90[];

void sndQueueClear(s32 arg0) {
    D_800CBB90[arg0] = 0;
}
