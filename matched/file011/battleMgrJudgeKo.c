#include "context.h"

typedef struct battleMgrJudgeKo_Struct {
    u8 pad[0xA0];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    s16 unkAC;
    u8 padAE[2];
    s16 unkB0;
} battleMgrJudgeKo_Struct;

typedef struct battleMgrJudgeKo_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} battleMgrJudgeKo_Struct2;
typedef struct battleMgrJudgeKo_Struct3 {
    u8 pad[0x2C];
    battleMgrJudgeKo_Struct2 *unk2C;
} battleMgrJudgeKo_Struct3;
typedef struct battleMgrJudgeKo_Struct4 {
    u8 pad[0x24];
    battleMgrJudgeKo_Struct3 *unk24;
} battleMgrJudgeKo_Struct4;
typedef struct battleMgrJudgeKo_Struct5 {
    battleMgrJudgeKo_Struct4 *unk0;
} battleMgrJudgeKo_Struct5;

struct battleMgrWaitStepD_Struct;
void battleMgrWinWait(struct battleMgrWaitStepD_Struct *arg0, s32 arg1);
void battleMgrWaitLoss(s32 arg0, s32 arg1);
void battleSeriesLossStart(s32 arg0, s32 arg1);
extern void hudGaugeStopAlarm();
extern void battleAwardStatBonus();
extern u8 D_802176D0[];
extern u8 battleVsResultMenu[];

void battleMgrJudgeKo(battleMgrJudgeKo_Struct *arg0, s32 arg1) {
    if (*(u16 *)(D_801BBBF0 + 0x2C) != 0xA && *(u16 *)(D_801BBBF0 + 0x2C) != 0xB) {
        if (*(s16 *)(D_801BBBF0 + 0x44E) <= 0) {
            hudGaugeStopAlarm();
            battleAwardStatBonus();
            D_801BBBF0[0x1031] = 0xB;
            if (((u8 *)&gBattleModeRecord)[0x16] == 2 && ((u8 *)&gBattleModeRecord)[0x17] != 0) {
                gobjSetMidProc(arg0, battleSeriesLossStart);
                return;
            }
            gobjCreateChild(arg0, D_802176D0);
            gobjSetMidProc(arg0, battleMgrWaitLoss);
            return;
        }
        if (*(s16 *)(D_801BBBF0 + 0x7EA) <= 0) {
#define P (**(battleMgrJudgeKo_Struct5 **)(D_801BBBF0 + 0x448)).unk0->unk24->unk2C
            arg0->unkA0 = P->unk4;
            arg0->unkA4 = P->unk8;
            arg0->unkA8 = P->unkC;
            arg0->unkAC = P->unk12;
            arg0->unkB0 = 5;
            D_801BBBF0[0x1031] = 0xA;
            gobjSetMidProc(arg0, battleMgrWinWait);
        }
    } else {
        D_801BBBF0[0x1031] = 0xC;
        gobjSetMidProc(arg0, battleVsResultMenu);
    }
}
