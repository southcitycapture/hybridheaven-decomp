#include "common.h"
extern u8 func_801DAAF0[];


extern f32 D_801E5A80[];

extern void demoRandReset(void);
void demo26Task4ModelJitterStart(void) {
    u8 *v0;

    demoRandReset();
    v0 = *(u8 **)(func_801DAAF0 + 0x24);
    D_801E5A80[0] = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4);
    D_801E5A80[1] = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8);
    D_801E5A80[2] = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC);
}
