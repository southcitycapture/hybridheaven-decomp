#include "common.h"
extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);


extern f64 D_80389D80;
extern f64 D_80389D88;
extern f32 D_80389D90;
extern f64 D_80389D98;
extern f64 D_80389DA0;

typedef struct fxPoolType30Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType30Step_Struct;

void fxPoolType30Step(fxPoolType30Step_Struct *arg0, s32 arg1) {
    s32 sp84;
    s32 range;
    s32 half;

    sp84 = arg0->unk3C++;
    if (!(sp84 % 2)) {
        range = 1000;
        half = range / 2;
        fxSpawnParticle((f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0xB4, -4, (f32) (((f64) randInt(0x14) / 1000.0) + 0.02), 0xD, 0);
    }
    if (!(sp84 % 4)) {
        range = 800;
        half = range / 2;
        fxSpawnParticle((f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.200000003f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0xB4, -4, (f32) (((f64) randInt(0x28) / 1000.0) + 0.05), 0xD, 0);
    }
    if (sp84 >= 5) {
        gobjDestroy(arg0);
    }
}
