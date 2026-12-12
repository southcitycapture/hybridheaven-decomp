#include "common.h"
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
extern s32 D_8025DE10;
extern void gobjSetMidProc();
extern s32 randInt(s32);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C4058(void *, f32, f32, s32);
extern void obj077PartsAnimate();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

typedef struct obj077StartBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077StartBattle_Struct;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleStartFromField(s32);
extern s32 encounterBannerShow(void);
extern void obj077Sound2();
extern f64 D_8025D808;
extern f64 D_8025D810;
extern f32 D_8025D818;

void obj077StartBattle(obj077StartBattle_Struct *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    s32 s;

    s = arg0->unk3C++;
    obj077PartsAnimate((void *)arg0, arg1);
    if (s < 0x3C && !(s % 2)) {
        sp44 = randInt(0x2000);
        sp40 = (f32)((f64)randInt(0x1E) / 10.0 + 2.0);
        fxPoolSpawn((f32)((f64)(mathSinTbl13((s16)sp44) * sp40) + 150.0), 14.0f, (f32)((f64)(mathCosTbl13((s16)sp44) * sp40) + 125.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (s < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (s == 0x78) {
        encounterBannerShow();
    }
    if (s >= 0x96 && battleStartFromField(D_8025DE10) != 0) {
        func_801C2F0C(1, NULL);
        gobjSetMidProc(arg0, obj077Sound2);
    }
}
