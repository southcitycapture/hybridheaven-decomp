#include "context.h"

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleStartFromField(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 encounterBannerShow(void);
extern f32 D_8025CFF8;
extern s32 D_8025DDE0;
extern f64 D_8025CFF0;
void obj074Sound2(s32 arg0, s32 arg1);
extern void D_8024CEA0();

void obj074StartBattle(obj074Effects2_Struct *arg0, s32 s) {
    f32 sp44;
    f32 sp40;
    s16 ang;
extern s32 randInt();

    s = arg0->unk3C++;
    D_8024CEA0();
    if (s < 0x3C && !(s % 2)) {
        sp44 = (f32)randInt(0x2000);
        sp40 = (f32)(((f64)randInt(0x1E) / 10.0) + 2.0);
        ang = sp44;
        fxPoolSpawn((f32)((f64)(mathSinTbl13(ang) * sp40) + -128.0), 14.0f,
                      (f32)((f64)(mathCosTbl13(ang) * sp40) + 150.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (s < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (s == 0x78) {
        encounterBannerShow();
    }
    if (s >= 0x96 && battleStartFromField(D_8025DDE0) != 0) {
        func_801C2F0C(1, 0);
        gobjSetMidProc((s32)arg0, obj074Sound2);
    }
}
