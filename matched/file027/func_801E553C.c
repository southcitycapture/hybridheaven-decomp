#include "context.h"

extern s32 func_801C2F4C(void);
s32 func_801E553C(s32 arg0, s32 arg1) {
    if ((func_801C0B8C(0x018CBA80) != 0) && (func_801C2F4C() != 0)) {
        D_801F3DE0 = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0x8);
        return 0x13;
    }
    return 0x12;
}
