#include "context.h"

struct fxPoolType12Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
extern f32 D_80389C00;
extern f32 D_80389C04;
extern f64 D_80389C08;
extern f64 D_80389C10;
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);

void fxPoolType12Step(struct fxPoolType12Step_Struct *arg0, s32 arg1) {
    s32 cnt;
    s32 a, b, c, d, p, q;
    s32 i;
    f32 k1, k0;

    k1 = 0.0f;
    i = 0;
    cnt = arg0->unk3C++;
    if (cnt == 0) {
        k0 = (0.003000000026077032f);
        k1 = (-0.029999999329447746f);
        for (; i != 16; i++) {
            a = randInt(300);
            b = randInt(300);
            c = randInt(100);
            d = randInt(191);
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C,
                          (a - 150) / 100.0, (b - 150) / 100.0, -((c + 30) / 100.0), k1,
                          255, d + 64, 0, randInt(112), 0, 0, 180, -18, k0, 21, 0);
        }
    }
    p = randInt(300);
    q = randInt(300);
    a = randInt(300);
    b = randInt(191);
    c = randInt(112);
    d = randInt(80);
    fxSpawnParticle((p - 150) / 100.0 + arg0->unk94, (q - 150) / 100.0 + arg0->unk98, (a - 150) / 100.0 + arg0->unk9C,
                  0.0f, 0.0f, 0.0f, 0.0f,
                  255, b + 64, 0, c, 0, 0, 120, -4, d / (1000.0) + (0.07), randInt(1), 0);
    if (cnt >= 6) {
        gobjDestroy(arg0);
    }
}
