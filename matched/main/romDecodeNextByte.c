#include "context.h"
extern s32 D_8005D020;

u8 *romDecodeNextByte(u8 *arg0) {
    D_8005D014 += 1;
    D_8005D020 -= 1;
    D_8005D01C -= 1;
    if (D_8005D020 != 0) {
        arg0 = arg0 + 1;
    } else {
        arg0 = D_80089518;
        romDecodeRefill();
    }
    return arg0;
}
