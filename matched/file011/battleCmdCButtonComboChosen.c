#include "context.h"
extern void gobjSetMidProc(void *, void *);

struct battleCmdCButtonComboChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdCButtonComboChosen_Inner *unk98;
};

struct battleCmdCButtonComboChosen_Inner {
    u8 pad0[0x2D8];
    u8 unk2D8;
};

extern s32 battleComboStart(void *, s32, s32);
extern u8 D_8024089F;
extern void battleCmdDecide();

void battleCmdCButtonComboChosen(struct battleCmdCButtonComboChosen_Struct *arg0, s32 arg1) {
    struct battleCmdCButtonComboChosen_Inner *temp_a0;
    s32 temp_a1;

    temp_a1 = (D_8024089F + 2) & 0xFF;
    temp_a1 = temp_a1 % 5;
    temp_a1 = temp_a1 & 0xFF;
    temp_a0 = arg0->unk98;
    temp_a0->unk2D8 = 0xA;
    battleComboStart(temp_a0, temp_a1, 0);
    gobjSetMidProc(arg0, battleCmdDecide);
}
