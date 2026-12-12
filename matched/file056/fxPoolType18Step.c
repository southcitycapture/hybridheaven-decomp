#include "common.h"
extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);


extern f64 D_80389CA8;
extern f64 D_80389CB0;
extern f64 D_80389CB8;
extern f64 D_80389CC0;

typedef struct fxPoolType18Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType18Step_Struct;

void fxPoolType18Step(fxPoolType18Step_Struct *arg0, s32 arg1) {
    s32 timer;
    s32 rand8;
    s32 rand7;
    s32 rand6;
    s32 rand5;
    s32 rand4;
    s32 rand3;
    s32 rand2;
    s32 rand1;

    timer = arg0->unk3C;
    arg0->unk3C = arg0->unk3C + 1;
    rand1 = randInt(0x3E8);
    rand2 = randInt(0x3E8);
    rand3 = randInt(0x3E8);
    rand4 = randInt(0x3C);
    rand5 = randInt(0x28);
    rand6 = randInt(0x28);
    rand7 = randInt(0x28);
    fxSpawnParticle((f32) (((f64) (rand1 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (rand2 - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (rand3 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, rand4 + 0x14, rand5 + 0xD7, rand6 + 0x76, 0xA0, -4, (f32) (((f64) rand7 / 1000.0) + 0.06), 0x10, 0);
    if (!(timer % 2)) {
        rand2 = randInt(0x3E8);
        rand3 = randInt(0x3E8);
        rand4 = randInt(0x3E8);
        rand5 = randInt(0x28);
        rand6 = randInt(0x28);
        rand8 = randInt(0x14);
        fxSpawnParticle((f32) (((f64) (rand2 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (rand3 - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (rand4 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, rand5 + 0x8E, 0, 0x94, rand6, 0, 0x78, -4, (f32) (((f64) rand8 / 1000.0) + 0.045), 5, 0);
    }
    if (!(timer % 4)) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x15);
    }
    if (timer == 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (timer == 0xA) {
        gobjDestroy(arg0);
    }
}
