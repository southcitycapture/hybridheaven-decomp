#include "context.h"

typedef struct battleMgrWinWaitResult_StructArg {
    u8 pad0[0xA0];
    f32 unkA0;
    f32 unkA4;
    s32 unkA8;
    s16 unkAC;
    u8 padAE[0xB0 - 0xAE];
    s16 unkB0;
    u8 padB2[0xB3 - 0xB2];
    u8 unkB3;
} battleMgrWinWaitResult_StructArg;

typedef struct battleMgrWinWaitResult_StructGlobal {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0x818 - 0x2E];
    s32 unk818;
    u8 pad2[0xEF0 - 0x81C];
    u16 unkEF0;
} battleMgrWinWaitResult_StructGlobal;

extern void battleMgrStepEnd();

extern void sndPlay2(s32);
extern s32 obj022CounterDecrement(void);
extern u8 battleDropItem(f32, f32, s32, s16, u8);
void battleUpdatePowerStocks();
void battleSaveResults();
void battleRaisePlayerLevel();

void battleMgrWinWaitResult(battleMgrWinWaitResult_StructArg *arg0, s32 arg1) {
    ((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unkEF0 = ((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unkEF0 | 0x10;
    if ((((u32) (((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk818 * 2) >> 0x1E) == 3) && (arg0->unkB3 != 0)) {
        if ((((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk2C != 5) && (((((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk2C != 0xA) != ((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk2C) != 0xB)) {
            battleDropItem(arg0->unkA0, arg0->unkA4, arg0->unkA8, arg0->unkAC, 1);
        }
        battleRaisePlayerLevel();
        battleUpdatePowerStocks();
        battleSaveResults();
        sndPlay2(7);
        D_801BCC21 = 0xE;
        arg0->unkB0 = 0x1E;
        obj022CounterDecrement();
        gobjSetMidProc(arg0, battleMgrStepEnd);
    }
}
