#include "context.h"

typedef struct obj022HasNoKillFlag_Sub {
    u8 pad0[0x14];
    u32 unk14;
} obj022HasNoKillFlag_Sub;

typedef struct obj022HasNoKillFlag_Struct {
    u8 pad0[0x38];
    obj022HasNoKillFlag_Sub *unk38;
} obj022HasNoKillFlag_Struct;

s32 obj022HasNoKillFlag(void *arg0) {
    if (!(((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 & 0xFFFF)) {
        return 1;
    }
    return 0;
}
