#include "common.h"

extern s32 func_801FC720(u16, u16, s32);

void func_801DA858(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        func_801FC720(0x6B4, 1, 0);
    }
}
