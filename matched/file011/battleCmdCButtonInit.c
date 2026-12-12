#include "context.h"
extern u8 gGameWork[];
extern s8 battleFighterFacingOpponent(s32);
extern s32 battleCmdSelfFlag38Bit31(void *);
extern void battleCmdCButtonSetLabels(u8);
extern void D_80145310(void *, u8, u8);
extern void battleCmdCButtonPrintLabels(void *, s32);
extern void battleCmdCButtonTechListSetup(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern void battleCmdCButtonTechList();
struct battleCmdCButtonMenu_Struct;
void battleCmdCButtonMenu(struct battleCmdCButtonMenu_Struct *arg0, s32 arg1);

void battleCmdCButtonInit(u8 *arg0, s32 *arg1) {
    u8 sp4F;
    u8 sp4E;

    battleCmdCButtonSetLayout();
    arg0[0xA8] = battleFighterFacingOpponent(gGameWork[0x1030] == 0 ? *(s32 *)(gGameWork + 0xDC) : *(s32 *)(gGameWork + 0xEC));
    if (gameFlag1ASet() == 0) {
        sp4E = gobjCollectDobjs((s32)arg0);
        dobjCreateSprite(arg0, &sp4F, 0x66, D_80240880.unk10, D_80240880.unk12, 0x20, 0x18, 0, 0, 0xFF, 0x20C, D_80240880.unk1A);
        D_80145310(arg1[sp4E], D_80240880.unk19, 0);
        *(s32 *)B = arg1[sp4E];
    } else {
        *(s32 *)B = 0;
    }
    if (battleCmdSelfFlag38Bit31(arg0) != 0) {
        battleCmdCButtonTechListSetup(arg0, gBattleTechList);
        gobjSetMidProc(arg0, (void *)battleCmdCButtonTechList);
        return;
    }
    B[0x20] = 0;
    battleCmdCButtonCreateIcons((s32)arg0);
    battleCmdCButtonSetLabels(B[0x20]);
    battleCmdCButtonPrintLabels(arg0, 0xFF);
    gobjSetMidProc(arg0, (void *)battleCmdCButtonMenu);
}
