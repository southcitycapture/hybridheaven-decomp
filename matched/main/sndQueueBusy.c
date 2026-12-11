#include "context.h"

extern u8 D_800CBB90[];
extern u8 D_800CBBD8[];

s32 sndQueueBusy(s32 arg0) {
    return D_800CBBD8[arg0] + D_800CBB90[arg0];
}
