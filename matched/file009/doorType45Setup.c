#include "context.h"

void doorType45Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        func_800208C4(0x27);
        func_800208C4(0x28);
        func_800208C4(0x29);
        return;
    }
    func_800208C4(0x33);
}
