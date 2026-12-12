#include "common.h"

extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern f32 D_80389B50;
extern f32 D_80389B54;

struct fxPoolType1Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType1Step(struct fxPoolType1Step_Struct *arg0, s32 arg1) {
    s32 sp64;

    sp64 = arg0->unk3C;
    arg0->unk3C++;
    fxSpawnParticle((f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.400000006f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x82, -4, 0.0399999991f, 4, 0);
    if (sp64 >= 0xA) {
        gobjDestroy(arg0);
    }
}
