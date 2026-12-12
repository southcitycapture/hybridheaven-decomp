#include "common.h"

extern void gobjDestroy(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
struct a04S05DemoEmitterARun_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x44];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};
void a04S05DemoEmitterARun(struct a04S05DemoEmitterARun_Struct *arg0, s32 arg1) {
    s32 sp74;
    s32 remainder;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;

    sp74 = arg0->unk3C++;
    remainder = sp74 % 2;
    if (!remainder) {
        sp5C = randInt(0x32);
        sp60 = randInt(0x32);
        sp64 = randInt(0xC8);
        sp68 = randInt(0x64);
        sp6C = randInt(0xC8);
        fxSpawnParticle((f32) (((f64) (sp5C - 0x19) / 10.0) + (f64) arg0->unk90), arg0->unk94, (f32) (((f64) (sp60 - 0x19) / 10.0) + (f64) arg0->unk98), (f32) ((f64) (sp64 - 0x64) / 100.0), (f32) (((f64) sp68 / 100.0) + 3.0), (f32) ((f64) (sp6C - 0x64) / 100.0), -0.5f, 0xFF, 0x82, 0, 0xFF, 0, 0, 0xFF, -8, (f32) (((f64) randInt(0x32) / 1000.0) + 0.2), 0xD, 0);
        fxSpawnParticle(arg0->unk90, arg0->unk94 + 6.0f, arg0->unk98, arg0->unk40, arg0->unk44, arg0->unk48, (-0.699999988f), 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xA0, -4, 0.300000012f, 9, 0);
    }
    if (sp74 >= 8) {
        gobjDestroy(arg0);
    }
}
