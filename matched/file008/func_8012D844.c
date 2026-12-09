#include "common.h"

extern s32 func_8012CF8C();

typedef struct func_8012D844_Arg0 {
    u8 pad0[0x24];
    u8 *unk24;
} func_8012D844_Arg0;

void func_8012D844(func_8012D844_Arg0 *arg0, u16 arg1, s32 arg2) {
    u8 *temp_v0;

    temp_v0 = arg0->unk24;
    if (*(void **)(temp_v0 + 0x2C) != NULL) {
        func_8012CF8C(arg0, *(u8 **)(temp_v0 + 0x2C) + 0x40, arg1, arg2);
        return;
    }
    func_8012CF8C(arg0, *(u8 **)(temp_v0 + 0x30) + 0x40, arg1, arg2);
}
