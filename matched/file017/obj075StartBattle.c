#include "context.h"

extern s32 randInt(s32);
extern s32 battleStartFromField(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 encounterBannerShow(void);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern f64 D_8025D2A0;
extern f64 D_8025D2A8;
extern f32 D_8025D2B0;

void obj075StartBattle(obj075Sound_Struct *arg0, obj075Init_Args *arg1) {
    f32 sp44;
    f32 sp40;
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C++;
    obj075PartsAnimate((obj075Init_Ctx *)arg0, arg1);
    if (t < 0x3C && !(t % 2)) {
        sp44 = (f32) randInt(0x2000);
        sp40 = (f32) (((f64) randInt(0x1E) / 10.0) + 2.0);
        fxPoolSpawn((f32) ((f64) (mathSinTbl13((s16) (s32) sp44) * sp40) + (-143.0)), 14.0f, (f32) ((f64) (mathCosTbl13((s16) (s32) sp44) * sp40) + (-130.0)), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (t < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (t == 0x78) {
        encounterBannerShow();
    }
    if (t >= 0x96 && battleStartFromField(D_8025DDF0) != 0) {
        func_801C2F0C(1, 0);
        gobjSetMidProc(arg0, obj075Sound2);
    }
}
