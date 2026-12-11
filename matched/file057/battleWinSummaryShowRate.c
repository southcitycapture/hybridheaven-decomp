#include "context.h"
extern const u8 D_8038CA74[];
extern u8 D_801BC339;
extern u8 D_801BC338;
extern u8 D_801BC33A;

extern void battleResultAddLabel(void *, s32, s32, s32, s32, s32, s32, s8 *);
void battleWinSummaryShowRate(battleWinSummaryShowCounts_Struct *arg0, s32 arg1) {
    s8 sp3F;
    s16 v;
    u8 r;
    extern void battleWinSummaryShowRank();

    sp3F = 0;
    v = arg0->unkB0;
    arg0->unkB0 = v - 1;
    if (v < 0 || (D_80089474[2] & 0x8000) || (D_80089474[2] & 0x2000)) {
        battleResultAddLabel(arg0, 0x2E, 0x88, 0x50, 0x50, 0xFF, 2, &sp3F);
        r = (u32)(((f32)D_801BC339 / (f32)D_801BC338) * 100.0f);
        D_801BC33A = r;
        func_8001B204(5, 0x74, 0x8B, D_8038CA74, 4, r);
        arg0->unkB0 = 0x14;
        gobjSetMidProc(arg0, battleWinSummaryShowRank);
    }
}
