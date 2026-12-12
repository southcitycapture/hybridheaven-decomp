#include "context.h"
extern u8 gBattleTechList[];
extern void battleCmdBuildWindow(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
u8 battleCmdPageEntryCount(void *arg0);

typedef struct battleCmdBuildOtherTechList_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 pad1[0x3];
    u8 unkA7;
    u8 pad2[0x2];
    u8 unkAA;
    u8 pad3[0x5];
    void *unkB0;
} battleCmdBuildOtherTechList_Struct;

void battleCmdBuildOtherTechList(battleCmdBuildOtherTechList_Struct *arg0, s32 arg1) {
    arg0->unkAA = 4;
    arg0->unkB0 = gBattleTechList;
    arg0->unkA7 = gBattleTechList[0];
    arg0->unkA3 = battleCmdPageEntryCount(arg0);
    battleCmdBuildWindow(arg0, arg1, 0, 1, 2);
}
