#include "common.h"

extern u8 D_801DAB14[];
extern void func_801C1000(s32, s32);                       /* extern */
void func_801C8794(f32 f, s32 a1);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
s32 demo18Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)D_801DAB14 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 45.4000015f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)D_801DAB14 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)D_801DAB14 + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 2.29999995f;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)D_801DAB14 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
    func_801CC470(1, 0x02A80055, 8, 0, 1.0f);
    func_801C1000(4, 1);
    func_801C8794(10.0f, 0x19);
    return 0x33;
}
