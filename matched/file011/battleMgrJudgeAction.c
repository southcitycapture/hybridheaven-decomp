#include "common.h"
typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;
extern battleMgrCountTime_Struct gBattleModeRecord;
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_802176D0[];
extern s32 gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *obj, void *fn);
extern void hudGaugeStopAlarm();
extern void battleMgrStepMain();
typedef struct battleMgrBackToMain_Struct {
    u8 pad[0xB0];
    s16 unkB0;
} battleMgrBackToMain_Struct;
void battleMgrBackToMain(battleMgrBackToMain_Struct *arg0, void *arg1);
typedef struct battleMgrWaitStepD_Struct {
    u8 pad0[0x9B];
    u8 unk9B;
    u8 pad1[0xAE - 0x9C];
    u8 unkAE;
    u8 unkAF;
    s16 unkB0;
} battleMgrWaitStepD_Struct;
void battleMgrWaitStepD(battleMgrWaitStepD_Struct *arg0, s32 arg1);
void battleMgrWinWait(struct battleMgrWaitStepD_Struct *arg0, s32 arg1);
void battleMgrWaitLoss(s32 arg0, s32 arg1);
extern u8 battleVsResultMenu[];
extern void battleVsExitScene();
void battleSeriesLossStart(s32 arg0, s32 arg1);
void battleSaveResults();
extern void battleAwardStatBonus();

extern s32 battleShowStatusMarks();
extern void battleUseItem(void *, u8 *);
extern void func_800208C4(s32);
extern u8 gPlayerParams[];

typedef struct battleMgrJudgeAction_StructBits {
    u32 b : 1;
    u32 rest : 31;
} battleMgrJudgeAction_StructBits;

typedef struct battleMgrJudgeAction_StructGlobal {
    u8 pad0[0x2C]; u16 unk2C;
    u8 pad1[0x44E - 0x2E]; s16 unk44E;
    u8 pad2[0x47C - 0x450]; battleMgrJudgeAction_StructBits unk47C;
    u8 pad3[0x7EA - 0x480]; s16 unk7EA;
    u8 pad4[0x818 - 0x7EC]; battleMgrJudgeAction_StructBits unk818;
    u8 pad5[0x1030 - 0x81C]; u8 unk1030; u8 unk1031; u8 unk1032;
} battleMgrJudgeAction_StructGlobal;
#define GLOBAL934 ((battleMgrJudgeAction_StructGlobal *)D_801BBBF0)

void battleMgrJudgeAction(u8 *arg0, s32 arg1) {
    s32 count;
    u8 *a1;

    a1 = (GLOBAL934->unk1030 == 0) ? D_801BC03C : D_801BC3D8;
    GLOBAL934->unk1032 = 0;
    if (a1[0x2D8] == 0xB) {
        battleShowStatusMarks();
        battleUseItem(arg0, a1);
        if ((a1[0x2D9] == 0x13) && (a1[0x2DA] != 0)) {
            battleSaveResults();
            count = *(u16 *)&gPlayerParams[0x9A];
            if (count < 0xFFFF) {
                *(u16 *)&gPlayerParams[0x9A] = count + 1;
            }
            *(s16 *)&arg0[0xB0] = 5;
            GLOBAL934->unk1031 = 0xD;
            gobjSetMidProc(arg0, battleMgrWaitStepD);
            return;
        }
        GLOBAL934->unk1031 = 5;
        gobjSetMidProc(arg0, battleMgrStepMain);
        return;
    }
    if (GLOBAL934->unk2C != 0xA && GLOBAL934->unk2C != 0xB && GLOBAL934->unk2C != 0xF) {
        if (GLOBAL934->unk7EA <= 0) {
            GLOBAL934->unk1031 = 0xA;
            *(s16 *)&arg0[0xB0] = 5;
            gobjSetMidProc(arg0, battleMgrWinWait);
            return;
        }
        if (GLOBAL934->unk44E <= 0) {
            hudGaugeStopAlarm();
            battleAwardStatBonus();
            GLOBAL934->unk1031 = 0xB;
            if (gBattleModeRecord.unk16 == 2 && ((u8 *)&gBattleModeRecord)[0x17] != 0) {
                gobjSetMidProc(arg0, battleSeriesLossStart);
                return;
            }
            *(s32 *)&arg0[0x9C] = gobjCreateChild(arg0, D_802176D0);
            gobjSetMidProc(arg0, battleMgrWaitLoss);
            return;
        }
        gobjSetMidProc(arg0, battleMgrBackToMain);
        GLOBAL934->unk1031 = 9;
        *(s16 *)&arg0[0xB0] = 0;
        arg0[0xAE] = 0;
        GLOBAL934->unk818.b = 0;
        GLOBAL934->unk47C.b = GLOBAL934->unk818.b;
        return;
    }
    if (GLOBAL934->unk7EA <= 0 || GLOBAL934->unk44E <= 0) {
        if (GLOBAL934->unk2C == 0xF) {
            *(s16 *)&arg0[0xA4] = 2;
            gobjSetMidProc(arg0, battleVsExitScene);
            return;
        }
        GLOBAL934->unk1031 = 0xC;
        func_800208C4(0x6C7);
        gobjSetMidProc(arg0, battleVsResultMenu);
        return;
    }
    gobjSetMidProc(arg0, battleMgrBackToMain);
    GLOBAL934->unk1031 = 9;
    *(s16 *)&arg0[0xB0] = 0;
    arg0[0xAE] = 0;
    GLOBAL934->unk818.b = 0;
    GLOBAL934->unk47C.b = GLOBAL934->unk818.b;
}
