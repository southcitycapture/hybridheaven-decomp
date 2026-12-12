#include "context.h"

typedef struct battleCmdAttackMenu_Struct {
    u8 pad0[0x94];
    struct battleCmdAttackMenu_Struct1 *unk94;
    u8 pad98[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdAttackMenu_Struct;
struct battleCmdAttackMenu_Struct1 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct battleCmdComboSlotSelect_Struct;
extern void gobjSetMidProc();
extern void battleCmdTopMenu();
extern void battleCmdComboMenu();
extern void func_80020744(s32);
extern void battleCmdBuildComboMenu(struct battleCmdComboSlotSelect_Struct *, s32);
extern void battleCmdUpdatePageArrows(struct battleCmdComboSlotSelect_Struct *, s32, s32);
extern s32 battleCmdMoveCursor();
extern s32 battleCmdOtherFlag19Set();
extern void battleCmdBuildTopRow();
extern s8 D_8023E3A4;
extern void battleCmdTechList();
#define V ((void *)arg0)

void battleCmdAttackMenu(battleCmdAttackMenu_Struct *arg0, s32 arg1) {
    struct battleCmdAttackMenu_Struct1 *v = arg0->unk94;
    s32 t;

    if (arg0->unkA2 == 0) {
        if (battleCmdMoveCursor() == 0) {
            if ((v->unkC & 0x200) || (v->unk4 & 0x4000)) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                battleCmdBuildTopRow(V, arg1);
            } else if ((v->unkC & 0x100) || (v->unk4 & 0x8000)) {
                func_80020744(0x300);
                arg0->unkA2 = -1;
                arg0->unkA1 = 1;
                D_8023E3A4 = 0;
                if (battleCmdSelfFlag38Bit31(V) != 0) {
                    battleCmdBuildOtherTechList(V, arg1);
                } else if (battleCmdOtherFlag19Set(V) != 0) {
                    if ((t = arg0->unkA5) == 0) goto a0;
                    if (t != 1) goto join;
                    goto a1;
                a0:
                    battleCmdBuildKickList(V, arg1);
                    goto join;
                a1:
                    battleCmdBuildOtherTechList(V, arg1);
                } else {
                    if ((t = arg0->unkA5) == 0) goto b0;
                    if (t == 1) goto b1;
                    if (t != 2) goto join;
                    goto b2;
                b0:
                    battleCmdBuildPunchList(V, arg1);
                    goto join;
                b1:
                    battleCmdBuildKickList(V, arg1);
                    goto join;
                b2:
                    D_8023E3A4 = 1;
                    battleCmdBuildComboMenu(V, arg1);
                }
            join:
                arg0->unkA0 = (arg0->unkA7 - 1) / 5 + 1;
            }
            battleCmdUpdatePageArrows(V, arg1, 0);
        }
    }
    if (arg0->unkA2 == 1) {
        battleCmdSlideWindow(V, arg1, 0);
        if (arg0->unkA2 == 0) {
            gobjSetMidProc(V, battleCmdTopMenu);
        }
    } else if (arg0->unkA2 == -1) {
        if (arg0->unkA5 == 2) {
            battleCmdSlideWindow(V, arg1, 0);
        } else {
            battleCmdSlideWindow(V, arg1, 2);
        }
        if (arg0->unkA2 == 0) {
            arg0->unkA6 = arg0->unkA5;
            if (arg0->unkA5 == 2) {
                gobjSetMidProc(V, battleCmdComboMenu);
                arg0->unkA5 = 0;
                return;
            }
            gobjSetMidProc(V, battleCmdTechList);
            arg0->unkA5 = arg0->unkA3 / 2;
        }
    }
}
