#include "context.h"

typedef struct battleCmdComboMenu_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboMenu_Part;

typedef struct battleCmdComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdComboMenu_Part *unk94;
    u8 pad1[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
} battleCmdComboMenu_Struct;

#define A ((battleCmdComboMenu_Struct *)arg0)

extern s32 battleCmdMoveCursor();
extern void battleCmdBuildAttackMenu(void *, s32);
extern u8 D_8023E3A4;
extern u8 D_8023E3A8;
extern u8 battleCmdAttackMenu[];
extern u8 battleCmdFreeComboMenu[];

void battleCmdComboMenu(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1) {
    battleCmdComboMenu_Part *p = A->unk94;
    s8 v;

    if (A->unkA2 == 0) {
        if (battleCmdMoveCursor() == 0) {
            D_8023E3A8 = 0;
            if ((p->unkC & 0x200) || (p->unk4 & 0x4000)) {
                func_80020744(0x300);
                A->unkA2 = 1;
                battleCmdBuildAttackMenu(arg0, arg1);
            } else if ((p->unkC & 0x100) || (p->unk4 & 0x8000)) {
                func_80020744(0x300);
                v = A->unkA5;
                A->unkA2 = -1;
                A->unkA1 = 0;
                if (v == 0) goto c0;
                if (v != 1) goto end;
                goto c1;
            c0:
                D_8023E3AC = 0;
                D_8023E3A8 = 1;
                battleCmdBuildFreeComboMenu((void *)arg0, arg1);
                goto end;
            c1:
                A->unkA3 = 5;
                battleCmdBuildWindow(arg0, arg1, 0, 1, 3);
            }
        end:
            battleCmdUpdatePageArrows(arg0, arg1, 0);
        }
    }
    v = A->unkA2;
    if (v == 1) {
        battleCmdSlideWindow(arg0, arg1, 0);
        A->unkA5 = 2;
        D_8023E3A4 = 0;
        if (A->unkA2 == 0) {
            gobjSetMidProc(arg0, battleCmdAttackMenu);
        }
    } else if (v == -1) {
        if (A->unkA5 == 0) {
            battleCmdSlideWindow(arg0, arg1, 0);
        } else {
            battleCmdSlideWindow(arg0, arg1, 2);
        }
        if (A->unkA2 == 0) {
            v = A->unkA5;
            if (v == 0) goto d0;
            if (v != 1) return;
            goto d1;
        d0:
            A->unkA5 = 0;
            gobjSetMidProc(arg0, battleCmdFreeComboMenu);
            return;
        d1:
            A->unkA5 = 2;
            A->unkA0 = 1;
            A->unkA1 = A->unkA0;
            gobjSetMidProc(arg0, battleCmdComboSlotSelect);
        }
    }
}

#undef A
