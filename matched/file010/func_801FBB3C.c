#include "context.h"
extern s32 gameIsBattleMode();
extern void gobjDestroy(s32);
extern void gobjSetMidProc(s32, void *);
extern void hudGaugeSetDial(s16, s32);
extern u16 gPlayerParams[];
extern s32 D_802170F4;
extern f32 D_8021B0E0;
extern u8 func_801FBC28[];

void func_801FBB3C(s32 arg0, s32 arg1) {
    s16 sp1E;
    f32 a;

    sp1E = 0x2000;
    if (gameIsBattleMode() != 0) {
        gobjDestroy(arg0);
        return;
    }
    func_801FBB20();
    D_802170F4 = 0;
    a = (u32)gPlayerParams[1];
    D_8021B0E0 = a;
    if (gPlayerParams[0] != 0) {
        sp1E = (s16)(s32)((a / (f32)(u32)gPlayerParams[0]) * 8192.0f);
    }
    hudGaugeSetDial(sp1E, 0);
    gobjSetMidProc(arg0, func_801FBC28);
}
