#include "context.h"

extern s32 func_80133A24(u32);

typedef struct obj022CounterIsSet_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} obj022CounterIsSet_SubStruct;

typedef struct obj022CounterIsSet_Struct {
    u8 pad0[0x38];
    obj022CounterIsSet_SubStruct *unk38;
} obj022CounterIsSet_Struct;

s32 obj022CounterIsSet(obj022CounterIsSet_Struct *arg0) {
    if (func_80133A24(arg0->unk38->unk10 >> 0x10) != 0) {
        return 1;
    }
    return 0;
}
