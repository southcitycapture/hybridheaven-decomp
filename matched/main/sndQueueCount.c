#include "context.h"

extern u8 D_800CBB90[];

u8 sndQueueCount(s32 arg0) {
    return D_800CBB90[arg0];
}
