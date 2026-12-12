#include "context.h"

extern s32 randInt(s32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 encounterBannerShow(void);
extern s32 battleStartFromField(s32);
extern f64 D_8025D558;
extern f64 D_8025D560;
extern f32 D_8025D568;
extern void obj076PartsAnimate();
extern void obj076Sound2();

void obj076StartBattle(struct obj076SetFlag132_Struct *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C++;
    obj076PartsAnimate((void *)arg0, arg1);
    if (t < 0x3C && !(t % 2)) {
        sp44 = randInt(0x2000);
        sp40 = randInt(0x1E) / 10.0 + 2.0;
        fxPoolSpawn(mathSinTbl13((s32)sp44) * sp40 + 125.0, 14.0f, mathCosTbl13((s32)sp44) * sp40 + (-142.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (t < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (t == 0x78) {
        encounterBannerShow();
    }
    if (t >= 0x96 && battleStartFromField(D_8025DE00) != 0) {
        func_801C2F0C(1, 0);
        gobjSetMidProc(arg0, obj076Sound2);
    }
}
