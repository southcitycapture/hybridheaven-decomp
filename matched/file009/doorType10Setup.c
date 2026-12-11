#include "common.h"

extern void sndPlay(s32 arg0);
extern void func_800208C4(s32);

void doorType10Setup(void *arg0, s32 arg1) {
    if (((u8 *)arg0)[0x92] == 1) {
        func_800208C4(0x1B);
        sndPlay(0x69C);
        return;
    }
    func_800208C4(0x1A);
}
