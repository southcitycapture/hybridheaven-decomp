#include "common.h"

typedef struct battleCmdItemScreenWait_Struct {
    u8 pad0[0x8];
    s32 unk8;
    u8 pad1[0x8C];
    void *unk98;
    u8 pad2[0x6];
    u8 unkA2;
    u8 pad3[0x8];
    s8 unkAB;
    u8 pad4[0x4];
    void *unkB0;
} battleCmdItemScreenWait_Struct;

typedef struct battleCmdItemScreenWait_Struct2 {
    u8 pad0[0x31];
    u8 unk31_hi : 1;
    u8 unk31_mid : 4;
    u8 unk31_lo : 3;
} battleCmdItemScreenWait_Struct2;

extern void gobjSetMidProc();
extern s32 battleCmdItemReloadFiles(s32 arg0);
extern void battleSetOutsideItemScreen(s32);
extern s32 gameFlag1ASet(void);
extern void battleSetItemCommand();
extern u8 D_8038CD70[];
extern void battleCmdItemMenu();
extern void battleCmdItemUsedClose();
extern void battleCmdCButtonMenu(void *, s32);

void battleCmdItemScreenWait(battleCmdItemScreenWait_Struct *arg0, s32 arg1) {
    battleCmdItemScreenWait_Struct2 *temp_a2;

    temp_a2 = arg0->unk98;
    if (arg0->unkAB != 0) {
        arg0->unkB0 = D_8038CD70;
        battleSetItemCommand(temp_a2);
        temp_a2->unk31_lo = 0;
        temp_a2->unk31_hi = 1;
        gobjSetMidProc(arg0, battleCmdItemUsedClose, temp_a2);
        return;
    }
    if (arg0->unk8 == 0 && battleCmdItemReloadFiles(arg0) != 0) {
        battleSetOutsideItemScreen(1);
        arg0->unkA2 = 0;
        if (gameFlag1ASet() != 0) {
            gobjSetMidProc(arg0, battleCmdCButtonMenu);
            return;
        }
        gobjSetMidProc(arg0, battleCmdItemMenu);
    }
}
