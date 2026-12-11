#include "context.h"

typedef struct obj022IsHigh_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj022IsHigh_Struct;

s32 obj022IsHigh(obj022IsHigh_Struct *arg0) {
    if (arg0->unk92 >= 0x97) {
        return 1;
    }
    return 0;
}
