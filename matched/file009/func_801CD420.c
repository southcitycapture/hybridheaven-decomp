#include "common.h"

extern void func_800058DC(void *, void *);
extern s32 func_8012C6B4(s32);
extern void func_801CD1CC();
typedef struct func_801CD420_Struct {
    f32 z;
    f32 y;
    f32 x;
    f32 w;
} func_801CD420_Struct;
extern void *func_801CE330(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, u8);

typedef struct func_801CD420_Arg0 {
    u8 pad0[0xC];
    s32 unkC;
} func_801CD420_Arg0;

void func_801CD420(func_801CD420_Arg0 *arg0, s32 arg1) {
    func_801CD420_Struct p;

    p.x = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0x4);
    p.y = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0x8);
    p.z = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0xC);
    func_801CE330(arg0, 0x16, p.x, p.y, p.z, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, func_8012C6B4(2) + 1, 0x18, 0.00999999978f, 1);
    func_800058DC(arg0, func_801CD1CC);
}
