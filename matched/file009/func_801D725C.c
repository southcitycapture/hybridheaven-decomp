#include "common.h"

extern s32 func_801FC720(u16, u16, s32);

void func_801D725C(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        func_801FC720(0x1F9, 3, 0);
    }
}
