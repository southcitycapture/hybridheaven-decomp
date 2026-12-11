#include "context.h"

typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
extern u8 D_8023E3A4;
extern s32 battleCmdMoveCursor();
extern void battleCmdFreeComboFinish();
extern void battleCmdTechList();

void battleCmdFreeComboMenu(battleCmdFreeComboMenu_Struct *arg0, s32 arg1) {
    battleCmdFreeComboMenu_StructP *p = arg0->unk94;
    s8 t;

    if (arg0->unkA2 == 0 && battleCmdMoveCursor() == 0) {
        if ((p->unkC & 0x200) || (p->unk4 & 0x4000)) {
            if (D_8023E3A4 != 2) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                battleCmdBuildComboMenu((void *)arg0, arg1);
            }
        } else if (((p->unkC & 0x100) || (p->unk4 & 0x8000)) && arg0->unkA5 < 2) {
            func_80020744(0x300);
            t = arg0->unkA5;
            arg0->unkA2 = -1;
            arg0->unkA1 = 1;
            if (t == 0) goto c0;
            if (t != 1) goto cend;
            goto c1;
        c0:
            battleCmdBuildPunchList((void *)arg0, arg1);
            goto cend;
        c1:
            battleCmdBuildKickList((void *)arg0, arg1);
        cend:
            arg0->unkA0 = (arg0->unkA7 - 1) / 5 + 1;
        } else if ((p->unk4 & 0x8000) && arg0->unkA5 == 2) {
            gobjSetMidProc(arg0, battleCmdFreeComboFinish);
            return;
        }
        if (D_8023E3A4 == 2) {
            battleCmdUpdatePageArrows((void *)arg0, arg1, -1);
        } else {
            battleCmdUpdatePageArrows((void *)arg0, arg1, 0);
        }
    }
    if (arg0->unkA2 == 1) {
        battleCmdSlideWindow((void *)arg0, arg1, 0);
        arg0->unkA5 = 0;
        if (arg0->unkA2 == 0) {
            gobjSetMidProc(arg0, battleCmdComboMenu);
        }
    } else if (arg0->unkA2 == -1) {
        battleCmdSlideWindow((void *)arg0, arg1, 2);
        if (arg0->unkA2 == 0) {
            arg0->unkA6 = arg0->unkA5;
            gobjSetMidProc(arg0, battleCmdTechList);
            arg0->unkA5 = arg0->unkA3 / 2;
        }
    }
}
