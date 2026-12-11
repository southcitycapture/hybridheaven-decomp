#include "common.h"

extern void func_800208C4(s32);
extern s32 musicTaskSet(u16, u16, s32);

void doorType21Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        musicTaskSet(0x1F9, 3, 0);
        func_800208C4(0x23);
    }
}
