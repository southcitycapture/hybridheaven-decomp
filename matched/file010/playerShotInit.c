#include "context.h"

struct playerShotInit_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    s32 unk98;
    u8 pad2[0xA0 - 0x9C];
    f32 unkA0;
};

extern void gobjSetMidProc();
extern void fxSpawnParticle(f32, f32, s32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern void sndPlayAtRange(f32, f32, s32, f32, s32);
extern void playerShotMove();

void playerShotInit(struct playerShotInit_Struct *arg0, s32 arg1) {
    f32 zero = 0.0f;

    fxSpawnParticle(arg0->unk90, arg0->unk94, arg0->unk98, zero, zero, zero, zero, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0, 0xB4, -4, (0.03f), 0x14, 0);
    sndPlayAtRange(arg0->unk90, arg0->unk94, arg0->unk98, 150.0f, 0x3A8);
    arg0->unk3C = 0;
    arg0->unkA0 = 0.0f;
    gobjSetMidProc(arg0, playerShotMove);
}
