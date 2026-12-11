#include "context.h"

s32 evtFlagReadBits5(s32);

typedef struct obj022CounterIsZero_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} obj022CounterIsZero_SubStruct;

typedef struct obj022CounterIsZero_Struct {
    u8 pad0[0x38];
    obj022CounterIsZero_SubStruct *unk38;
} obj022CounterIsZero_Struct;

s32 obj022CounterIsZero(obj022CounterIsZero_Struct *arg0) {
    if (evtFlagReadBits5((arg0->unk38->unk10 >> 0x10) & 0xFFFF) == 0) {
        return 1;
    }
    return 0;
}
