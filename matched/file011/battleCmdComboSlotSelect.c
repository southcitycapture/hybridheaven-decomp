#include "context.h"

typedef struct battleCmdComboSlotSelect_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboSlotSelect_Part;

typedef struct battleCmdComboSlotSelect_Struct {
    u8 pad0[0x94];
    battleCmdComboSlotSelect_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} battleCmdComboSlotSelect_Struct;

typedef struct battleCmdComboSlotSelect_Table {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} battleCmdComboSlotSelect_Table;

extern s32 battleCmdMoveCursorEnabled();
extern void func_80020744(s32);
extern void battleCmdBuildComboMenu(battleCmdComboSlotSelect_Struct *, s32);
extern void battleCmdUpdatePageArrows(battleCmdComboSlotSelect_Struct *, s32, s32);
extern void battleCmdSlideWindow(battleCmdComboSlotSelect_Struct *, s32, s32);
extern s32 func_8001B204(s32, s16, s16, void *, ...);
extern const u8 D_80240578[];
extern u8 D_80240828[];
extern void battleCmdComboMenu();
extern void battleCmdComboSlotChosen();

void battleCmdComboSlotSelect(battleCmdComboSlotSelect_Struct *arg0, s32 arg1) {
    battleCmdComboSlotSelect_Part *temp_v1;
    battleCmdComboSlotSelect_Table *temp_v0_2;
    s8 temp_v1_2;
    s32 temp_v0;

    temp_v1 = arg0->unk94;
    if (arg0->unkA2 == 0) {
        if (battleCmdMoveCursorEnabled() == 0) {
            if ((temp_v1->unkC & 0x200) || (temp_v0 = temp_v1->unk4, (temp_v0 & 0x4000))) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                battleCmdBuildComboMenu(arg0, arg1);
            } else if ((temp_v0 & 0x8000) && (arg0->unkA5 < arg0->unkA4)) {
                func_80020744(0x104);
                temp_v1_2 = arg0->unkA5;
                arg0->unkAC = 0;
                temp_v0_2 = (battleCmdComboSlotSelect_Table *) (D_80240828 + (temp_v1_2 * 0xC));
                func_8001B204(temp_v1_2 & 0xFF, temp_v0_2->unk0 + 0x3E8, temp_v0_2->unk2, D_80240578, 8, 4, temp_v0_2->unk4);
                gobjSetMidProc(arg0, battleCmdComboSlotChosen);
            }
            battleCmdUpdatePageArrows(arg0, arg1, 1);
        }
    }
    if (arg0->unkA2 == 1) {
        battleCmdSlideWindow(arg0, arg1, 1);
        arg0->unkA5 = 1;
        if (arg0->unkA2 == 0) {
            gobjSetMidProc(arg0, battleCmdComboMenu);
        }
    }
}
