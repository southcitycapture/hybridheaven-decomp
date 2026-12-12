#include "context.h"

struct battleCmdCButtonMenu_Struct {
    u8 pad0[0x24];
    s32 unk24;
};

extern void dobjListSetVisible(s32, s32);
extern void func_80020744(s32);
extern void dobjListDestroy(s32);
extern void itemMenuSetProcDelayed(void *, void *, s32, s32);
extern void battleSetOutsideItemScreen(s32);
extern void battleCmdItemReloadReset(void);
extern s32 battleCmdDimmerCreate(void);
extern void battleCmdCButtonPrintLabels(void *, s32);
extern void battleCmdCButtonTechListSetup(void *, void *);
extern void msgClearLines(s32);
extern s32 battleCmdOtherFlag19Set();
extern void battleCmdItemScreenOpen(void *, s32);
extern void battleCmdCButtonLevelChange();
extern void battleCmdCButtonCancelFade();
extern void battleCmdCButtonTechList();
extern void gobjSetMidProc(void *, void *);
extern s32 D_80240888;
extern u8 D_802408A1;
extern u8 D_8038CE18[];
extern u8 D_8038CEC0[];

void battleCmdCButtonMenu(struct battleCmdCButtonMenu_Struct *arg0, s32 arg1) {
    struct battleCmdCButtonRead_Sub *sp24;
    u8 sp23x[4];
#define sp23 sp23x[3]
    u8 a;

    sp24 = ((struct battleCmdCButtonRead_Struct *)arg0)->unk94;
    sp23 = battleCmdCButtonRead(arg0);
    battleCmdCButtonPulseCursor();
    battleCmdCButtonPrintLabels(arg0, 0xFF);
    dobjListSetVisible(arg0->unk24, 1);
    a = sp23;
    if ((a != 0) && (battleCmdCButtonLevelTest(a) != 0)) {
        func_80020744(0x104);
        if (D_802408A0 == 0) {
            if (battleCmdOtherFlag19Set(arg0) != 0) {
                if (sp23 == 3) {
                    dobjListDestroy(D_80240888);
                    battleCmdCButtonTechListSetup(arg0, D_8038CEC0);
                    gobjSetMidProc(arg0, battleCmdCButtonTechList);
                    return;
                }
                if (sp23 == 2) {
                    dobjListDestroy(D_80240888);
                    battleCmdCButtonTechListSetup(arg0, D_8038CE18);
                    gobjSetMidProc(arg0, battleCmdCButtonTechList);
                    return;
                }
            }
            if (sp23 == 4) {
                dobjListSetVisible(arg0->unk24, 0);
                msgClearLines(4);
                battleSetOutsideItemScreen(0);
                battleCmdItemReloadReset();
                battleCmdDimmerCreate();
                itemMenuSetProcDelayed(arg0, battleCmdItemScreenOpen, 6, 0);
                return;
            }
        }
        battleCmdCButtonSetLevelChoice(sp23);
        D_802408A1 = battleCmdCButtonNextLevel(sp23);
        gobjSetMidProc(arg0, battleCmdCButtonLevelChange);
        return;
    }
    if (sp24->unk4 & 0x4000) {
        if (D_802408A0 == 0) {
            gobjSetMidProc(arg0, battleCmdCButtonCancelFade);
            return;
        }
        D_802408A1 = battleCmdCButtonPrevLevel();
        gobjSetMidProc(arg0, battleCmdCButtonLevelChange);
    }
}
