#include "common.h"
extern u8 D_802407E0[];
extern void (*D_80216D10[])(void *, s32);
extern void gobjSetMidProc();
void func_80020744(s32);
typedef struct battleCmdHighlightDefense_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} battleCmdHighlightDefense_Struct;
void battleCmdHighlightDefense(battleCmdHighlightDefense_Struct *arg0);
struct battleCmdSelfFlag19Set_StructNode {
    u8 pad0[0x30];
    u32 unk30;
};
struct battleCmdSelfFlag19Set_StructArg {
    u8 pad0[0x98];
    struct battleCmdSelfFlag19Set_StructNode *unk98;
};
s32 battleCmdSelfFlag19Set(struct battleCmdSelfFlag19Set_StructArg *arg0);
extern void battleCmdDefenseDir8Init();
extern void battleCmdDefenseDir2Init();


typedef struct battleCmdDefenseMenu_Struct94 {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleCmdDefenseMenu_Struct94;

typedef struct battleCmdDefenseMenu_Struct98 {
    u8 pad[0x38];
    s32 unk38;
} battleCmdDefenseMenu_Struct98;

typedef struct battleCmdDefenseMenu_Struct {
    u8 pad[0x94];
    battleCmdDefenseMenu_Struct94 *unk94;
    battleCmdDefenseMenu_Struct98 *unk98;
    u8 pad2[0xA2 - 0x9C];
    s8 unkA2;
    u8 pad3;
    s8 unkA4;
    s8 unkA5;
    u8 pad4[0xAC - 0xA6];
    s16 unkAC;
} battleCmdDefenseMenu_Struct;
extern void battleCmdDefenseChosen();

void battleCmdDefenseMenu(battleCmdDefenseMenu_Struct *arg0, s32 arg1) {
    battleCmdDefenseMenu_Struct98 *sp24;
    s32 temp_a1;
    battleCmdDefenseMenu_Struct94 *var_a3;
    s16 temp_v0;
    s8 prev;

    sp24 = arg0->unk98;
    var_a3 = arg0->unk94;
    prev = arg0->unkA5;
    temp_a1 = var_a3->unk8;
    if ((temp_a1 >= 0x29) && (arg0->unkA4 == 3) && (D_802407E0[2] == 0)) {
        arg0->unkA2 = 1;
        arg0->unkA5 = 2;
    } else {
        temp_v0 = var_a3->unk6;
        if ((temp_v0 < -0x28) && (D_802407E0[0] == 0)) {
            arg0->unkA2 = 1;
            arg0->unkA5 = 0;
        } else if (((temp_v0 >= 0x29) || ((temp_a1 < -0x28) && ((arg0->unkA5 == 1) || (arg0->unkA2 == 0)))) && (D_802407E0[1] == 0)) {
            arg0->unkA2 = 1;
            arg0->unkA5 = 1;
        }
    }
    if (arg0->unkA2 != 0) {
        if (arg0->unkA5 ^ prev) {
            func_80020744(0x300);
        }
        battleCmdHighlightDefense((battleCmdHighlightDefense_Struct *)arg0);
    }
    if ((var_a3->unk4 & 0x8000) && (arg0->unkA2 != 0)) {
        func_80020744(0x104);
        arg0->unkAC = 0;
        if ((arg0->unkA5 == 0) && (battleCmdSelfFlag19Set((struct battleCmdSelfFlag19Set_StructArg *)arg0) != 0)) {
            gobjSetMidProc(arg0, battleCmdDefenseDir2Init);
            return;
        }
        if ((arg0->unkA5 == 2) && (((u32) sp24->unk38 >> 0x1F) == 0)) {
            gobjSetMidProc(arg0, battleCmdDefenseDir8Init);
            return;
        }
        gobjSetMidProc(arg0, battleCmdDefenseChosen);
    }
}
