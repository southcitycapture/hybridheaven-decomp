#include "context.h"

extern void func_800208C4(s32);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType64Setup_Struct;

void doorType64Setup(doorType64Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        func_800208C4(0x43);
    }
}
