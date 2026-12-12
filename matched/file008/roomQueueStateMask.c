#include "common.h"
extern u8 gGameWork[];


typedef struct roomQueueStateMask_Struct {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3A2 - 4];
    u16 unk3A2;
} roomQueueStateMask_Struct;

s32 roomQueueStateMask(u16 arg0)
{
    ((roomQueueStateMask_Struct *) gGameWork)->unk3A2 = ((roomQueueStateMask_Struct *) gGameWork)->unk2;
    if (arg0 != 0) {
        ((roomQueueStateMask_Struct *) gGameWork)->unk3A2 = arg0;
    }
    return 1;
}
