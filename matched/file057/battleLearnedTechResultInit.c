#include "context.h"

typedef struct battleLearnedTechResultInit_Struct {
    u8 pad0[0xA9];
    u8 unkA9;
    u8 pad1[0xB0 - 0xAA];
    s16 unkB0;
} battleLearnedTechResultInit_Struct;

extern void battleResultAddSprite(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, u8 *a7);
extern u8 gBattleGrowthLog[];
extern void battleLearnedTechResultDelay();
extern void battleResultFinish();

void battleLearnedTechResultInit(battleLearnedTechResultInit_Struct *arg0, s32 arg1) {
    u8 sp2F;

    arg0->unkA9 = 0;
    if (gBattleGrowthLog[0x20] != 0) {
        battleResultAddSprite(arg0, 0, 0x48, 0xA0, 0xA0, 0xA0, 0x17, &sp2F);
        battleResultAddSprite(arg0, 0x2E, 0x48, 0xFF, 0xFF, 0xFF, 0x19, &sp2F);
        arg0->unkB0 = 0xA;
        gobjSetMidProc(arg0, battleLearnedTechResultDelay);
        return;
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleResultFinish);
}
