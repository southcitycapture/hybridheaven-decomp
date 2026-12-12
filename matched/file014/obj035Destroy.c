#include "context.h"

struct obj035Destroy_Inner {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct obj035Destroy_Struct {
    u8 pad0[0x24];
    struct obj035Destroy_Inner *unk24;
};

extern s32 func_8013E5C4(s32, s32, s32, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern u8 func_80127014[];

void obj035Destroy(struct obj035Destroy_Struct *arg0, s32 *arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = *arg1;
    temp_v0 = arg0->unk24->unk2C;
    func_8013E5C4(temp_a0, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, func_80127014);
}
