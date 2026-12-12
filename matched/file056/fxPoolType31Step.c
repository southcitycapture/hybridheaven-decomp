#include "common.h"

extern void gobjDestroy();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);

struct fxPoolType31Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
void fxPoolType31Step(struct fxPoolType31Step_Struct *arg0, s32 arg1) {
    s32 timer;
    s16 j;
    s32 i;

    timer = arg0->unk3C++;
    if (timer == 0) {
        i = 0;
        do {
            j = i;
            fxSpawnParticle(arg0->unk94, arg0->unk98 + 3.0f, arg0->unk9C, (f32)((f64)mathSinTbl13(j) * 0.5), 0.0f, (f32)((f64)mathCosTbl13(j) * 0.5), 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x78, -4, 0.07999999821186066f, 0xC, 0);
            i += 0x2AA;
        } while (i != 0x22A2);
    }
    if (timer >= 4) {
        fxSpawnParticle(arg0->unk94, arg0->unk98 + 3.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.029999999329447746f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x64, -4, 0.10000000149011612f, 0xC, 0);
        gobjDestroy(arg0);
    }
}
