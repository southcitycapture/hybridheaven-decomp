#include "context.h"

typedef struct battleCmdTopMenu_Struct98 {
    u8 pad[0x38];
    u32 unk38;
    u8 pad2[0x8];
    s16 unk44;
} battleCmdTopMenu_Struct98;
typedef struct battleCmdTopMenu_Struct94 {
    u8 pad[4];
    u16 unk4;
    u8 pad2[6];
    u16 unkC;
} battleCmdTopMenu_Struct94;
typedef struct battleCmdTopMenu_Struct {
    u8 pad[0x94];
    battleCmdTopMenu_Struct94 *unk94;
    battleCmdTopMenu_Struct98 *unk98;
    u8 pad2[0x5];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad3[1];
    s8 unkA5;
    u8 pad4[3];
    u8 unkA9;
    u8 pad5[1];
    u8 unkAB;
} battleCmdTopMenu_Struct;

extern void dobjArraySetVisible(s32, s32, s32, s32);
extern void battleCmdBuildItemMenu(void *, s32);
extern void battleCmdBuildAttackMenu(void *, s32);
extern u8 D_801BCC20;
extern void battleCmdItemMenu();
struct battleCmdTopMenuFadeOut_Arg0;
struct battleCmdTopMenuFadeOut_Arg1;
void battleCmdTopMenuFadeOut(struct battleCmdTopMenuFadeOut_Arg0 *arg0, struct battleCmdTopMenuFadeOut_Arg1 *arg1);
extern void battleCmdAttackMenu();

void battleCmdTopMenu(battleCmdTopMenu_Struct *arg0, s32 arg1) {
    s8 v;
    battleCmdTopMenu_Struct94 *p94 = arg0->unk94;
    battleCmdTopMenu_Struct98 *p98 = arg0->unk98;

    v = arg0->unkA2;
    if (v == 0) {
        if ((p94->unkC & 0x200) && (arg0->unkA9 & 2)) {
            func_80020744(0x300);
            arg0->unkA2 = 1;
            arg0->unkA1 = -1;
            battleCmdBuildItemMenu(arg0, arg1);
        } else if (((p94->unkC & 0x100) || (p94->unk4 & 0x8000)) && (arg0->unkA9 & 1)) {
            func_80020744(0x300);
            arg0->unkA2 = -1;
            battleCmdBuildAttackMenu(arg0, arg1);
        } else if (p94->unk4 & 0x4000) {
            if ((p98->unk38 >> 0x1F) != 0) {
                p98->unk44 = 0xA;
            } else {
                p98->unk44 = 0x14;
            }
            gobjSetMidProc(arg0, battleCmdTopMenuFadeOut);
        } else if (battleCmdIsPowerFull((void *)arg0) != 0) {
            dobjPulseColors(((s32 *)D_8024086C)[1], 0, D_801BCC20, 1, 0x1B, 7, 0x1B);
        }
        battleCmdTopMenuColorEntries((void *)arg0, (void *)arg1);
        dobjArraySetVisible(arg1, 0, 2, 1);
        v = arg0->unkA2;
    }
    if (v == 1) {
        dobjArraySetVisible(arg1, 0, 2, 0);
        battleCmdSlideWindow((void *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = 0;
            arg0->unkAB = 0;
            gobjSetMidProc(arg0, battleCmdItemMenu);
        }
    } else if (v == -1) {
        dobjArraySetVisible(arg1, 0, 2, 0);
        battleCmdSlideWindow((void *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = (arg0->unkA3 - 1) / 2;
            gobjSetMidProc(arg0, battleCmdAttackMenu);
        }
    }
}
