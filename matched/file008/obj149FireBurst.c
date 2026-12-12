#include "context.h"
extern void gobjSetMidProc(void *, s32);
void obj149FireBurstDone(s32 arg0, s32 arg1);

extern s32 randInt(s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern f32 D_8018DCF4;
extern f32 D_8018DCF8;

typedef struct obj149FireBurst_Struct {
    u8 pad0[0x38];
    struct obj149FireBurst_Inner *unk38;
} obj149FireBurst_Struct;
struct obj149FireBurst_Inner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
};

void obj149FireBurst(obj149FireBurst_Struct *arg0, s32 arg1) {
    s32 a, b, c, d;
    f32 z = 0.0f;
    struct obj149FireBurst_Inner *p;

    a = randInt(0x80);
    b = randInt(0x1F);
    c = randInt(0x1F);
    d = randInt(0x1F);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) ((f64) (f32) p->unk8 / 10.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0xFF, 0xFF, a, b + 0xE0, c, d, 0xFF, 8, 1.0f, 0xE, 0);
    a = randInt(0x80);
    b = randInt(0x1F);
    c = randInt(0x1F);
    d = randInt(0x1F);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) (((f64) (f32) p->unk8 / 10.0) + 20.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0xFF, 0xFF, a, b + 0xE0, c, d, 0xFF, 8, (0.30000001192092896f), 0xB, 0);
    a = randInt(0x80);
    b = randInt(0x1F);
    c = randInt(0x1F);
    d = randInt(0x1F);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) ((f64) (f32) p->unk8 / 10.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0xFF, 0xFF, a, b + 0xE0, c, d, 0xFF, 8, (0.30000001192092896f), 8, 0);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) (((f64) (f32) p->unk8 / 10.0) + 20.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x80, 8, 1.0f, 0xA, 0);
    gobjSetMidProc(arg0, obj149FireBurstDone);
}
