#include "common.h"

extern s32 D_801CE330(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern void gobjSetMidProc(void *, void *);
extern s32 randInt(s32);
extern void fxGroupWait();
struct fxDustBurstMain_Struct {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[4];
};
extern void *efSpawnColorFade(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, u8);
void fxDustBurstMain(struct fxDustBurstMain_Struct *arg0, s32 arg1) {
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    u8 *p;
    u8 sp5F;
    s32 t;

    sp6C = arg0->unk6C;
    sp68 = arg0->unk70;
    sp64 = arg0->unk74;
    t = randInt(3) + 1;
    sp5F = t;
    efSpawnColorFade(arg0, 0x14, sp6C, sp68, sp64, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, t, 0x18, 0.0500000007f, 1);
    p = &arg0->unk78[3];
    t = D_801CE330(arg0, 0x15, sp6C, sp68, sp64, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, 1, 0x18, 0.0500000007f, 1);
    *p += sp5F;

    if (*p >= 6) {
        gobjSetMidProc(arg0, fxGroupWait);
    }
}
