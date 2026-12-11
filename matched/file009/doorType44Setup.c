#include "common.h"

extern void func_800208C4(s32);

void doorType44Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        func_800208C4(0x2F);
        return;
    }
    func_800208C4(0x30);
}
