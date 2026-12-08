#include "context.h"

extern void func_801C7F40(void);

s32 func_801E4BFC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x01AABCCB) != 0) {
        func_801C4028(1, 0xC23C0000, 0x426C0000, 0x41200000, 0x10E, 0, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        func_801C7F40();
        return 0xC;
    }
    return 0xB;
}
