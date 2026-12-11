#include "common.h"
typedef struct battleModelFindDrawSlot_StructInner {
    u8 pad[0xC];
    u16 count;
} battleModelFindDrawSlot_StructInner;

typedef struct battleModelFindDrawSlot_Struct {
    u8 pad[0x5C];
    battleModelFindDrawSlot_StructInner *data;
} battleModelFindDrawSlot_Struct;

extern u8 D_8038CCE0[];

s32 battleModelFindDrawSlot(arg0, arg1)
    u8 *arg0;
    u8 arg1;
{
    s32 i;
    battleModelFindDrawSlot_StructInner *inner;

    inner = ((battleModelFindDrawSlot_Struct *)arg0)->data;
    for (i = 0, arg0 = D_8038CCE0; i < inner->count; i++) {
        if (arg1 == *arg0) {
            return i & 0xFF;
        }
        arg0++;
    }
    return 0xFF;
}
