#include "common.h"
extern void (*D_80216D10[])(void *, s32);
extern void gobjSetMidProc();
void func_80020744(s32);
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
void battleCmdSlideWindow(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleCmdMoveCursor_Inner {
    u8 pad[0xC];
    u16 unkC;
} battleCmdMoveCursor_Inner;
typedef struct battleCmdMoveCursor_Struct {
    u8 pad[0x94];
    battleCmdMoveCursor_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} battleCmdMoveCursor_Struct;
typedef struct battleCmdBuildTopRow_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} battleCmdBuildTopRow_Struct;
void battleCmdBuildTopRow(battleCmdBuildTopRow_Struct *arg0, s32 arg1);
void battleCmdItemReloadReset(void);
void battleSetOutsideItemScreen(s32 arg0);
s32 battleCmdDimmerCreate(void);
extern void battleCmdTopMenu();
struct battleCmdItemScreenOpen_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};
void battleCmdItemScreenOpen(struct battleCmdItemScreenOpen_Struct *arg0, s32 arg1);


typedef struct battleCmdItemMenu_StructInput {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdItemMenu_StructInput;

typedef struct battleCmdItemMenu_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad1[0x18];
    s32 unk24;
    u8 pad2[0x6C];
    battleCmdItemMenu_StructInput *unk94;
    u8 pad3[9];
    s8 unkA1;
    s8 unkA2;
    u8 pad4[2];
    s8 unkA5;
    u8 pad5[4];
    s8 unkAA;
} battleCmdItemMenu_Struct;
extern void dobjListSetVisible(s32, s32);
extern void itemMenuSetProcDelayed(void *, void (*)(struct battleCmdItemScreenOpen_Struct *, s32), s32, s32);
extern s32 D_80235D48(battleCmdMoveCursor_Struct *);
extern void D_80234724(struct battleCmdComboSlotSelect_Struct *, s32, s32);

void battleCmdItemMenu(battleCmdItemMenu_Struct *arg0, s32 arg1) {
    battleCmdItemMenu_StructInput *input;
    s8 state;

    state = arg0->unkA2;
    input = arg0->unk94;
    if (state == 0 && arg0->unk8 == 0) {
        dobjListSetVisible(arg0->unk24, 1);
        if (D_80235D48((battleCmdMoveCursor_Struct *)arg0) == 0) {
            if ((input->unkC & 0x100) || (input->unk4 & 0x4000)) {
                func_80020744(0x300);
                arg0->unkA2 = -1;
                arg0->unkA1 = 0;
                battleCmdBuildTopRow((battleCmdBuildTopRow_Struct *)arg0, arg1);
            } else if (input->unk4 & 0x8000) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                state = arg0->unkA5;
                switch (state) {
                    case 0:
                        arg0->unkAA = 0;
                        break;
                    case 1:
                        arg0->unkAA = 1;
                        break;
                    case 2:
                        arg0->unkAA = 2;
                        break;
                }
            }
        }
        D_80234724((struct battleCmdComboSlotSelect_Struct *)arg0, arg1, -1);
        state = arg0->unkA2;
    }
    if (state == -1) {
        battleCmdSlideWindow((struct battleCmdComboSlotSelect_Struct *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            gobjSetMidProc(arg0, battleCmdTopMenu);
        }
    } else if (state == 1 && arg0->unk8 == 0) {
        dobjListSetVisible(arg0->unk24, 0);
        battleSetOutsideItemScreen(0);
        battleCmdItemReloadReset();
        battleCmdDimmerCreate();
        itemMenuSetProcDelayed(arg0, battleCmdItemScreenOpen, 6, 0);
    }
}
