#include "common.h"

typedef struct battleWinSummaryShowRank_Struct {
    u8 unk[7];
} battleWinSummaryShowRank_Struct;

typedef struct battleWinSummaryShowRank_Obj {
    u8 pad0[0xB0];
    s16 unkB0;
} battleWinSummaryShowRank_Obj;

extern u16 D_80089474[];
extern u8 D_801BC03C[];
extern battleWinSummaryShowRank_Struct D_80389BC4;
extern battleWinSummaryShowRank_Struct D_80389BCC;
extern battleWinSummaryShowRank_Struct D_80389BD4;

extern void gobjSetMidProc(void *, s32);
extern void battleWinSummaryWait();
void battleResultAddLabel(void *, s32, s32, s32, s32, s32, s32, s8 *);
void battleResultAddRankLetter(void *, s32, s32, s32, s32, s32, s32, s8 *);

void battleWinSummaryShowRank(void *arg0, void *arg1) {
    s8 sp4F;
    u8 sp4E;
    battleWinSummaryShowRank_Struct sp44;
    battleWinSummaryShowRank_Struct sp3C;
    battleWinSummaryShowRank_Struct sp34;
    s16 temp_v0;

    sp4F = 0;
    sp44 = D_80389BC4;
    sp3C = D_80389BCC;
    sp34 = D_80389BD4;
    temp_v0 = ((battleWinSummaryShowRank_Obj *) arg0)->unkB0;
    ((battleWinSummaryShowRank_Obj *) arg0)->unkB0 = temp_v0 - 1;
    if (temp_v0 < 0 || (D_80089474[2] & 0x8000) || (D_80089474[2] & 0x2000)) {
        sp4E = D_801BC03C[0x2FF];
        battleResultAddLabel(arg0, 0x2E, 0x9C, 0x50, 0x50, 0xFF, 3, &sp4F);
        battleResultAddRankLetter(arg0, 0x7C, 0x9E, ((u8 *) &sp44)[sp4E], ((u8 *) &sp3C)[sp4E], ((u8 *) &sp34)[sp4E], sp4E, &sp4F);
        ((battleWinSummaryShowRank_Obj *) arg0)->unkB0 = 0x40;
        gobjSetMidProc(arg0, battleWinSummaryWait);
    }
}
