#include "common.h"

extern void func_801D3688(s32, s32, s32, u8, u8, s32, s32);
extern void func_8038D28C(s32 arg0);

s32 func_801E7044(s32 arg0, s32 arg1) {
    func_801D3688(1, 2, 0x40200000, 0xFF, 0, 1, 1);
    func_8038D28C(0x206);
    return 0x2C;
}
