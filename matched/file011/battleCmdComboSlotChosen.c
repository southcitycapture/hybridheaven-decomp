#include "context.h"

extern s32 battleComboStart();
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};

struct battleCmdComboSlotChosen_Struct {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0x11];
    u8 unkA5;
    u8 pad2[0x6];
    u16 unkAC;
};

void battleCmdComboSlotChosen(struct battleCmdComboSlotChosen_Struct *arg0, s32 arg1) {
    u8 *var_a0;
    struct battleCmdComboSlotChosen_Inner *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk90;
    temp_v1 = temp_v0->unk74;
    var_a0 = ((temp_v1 == 0) || (temp_v1 == 2)) ? D_801BC03C : D_801BC3D8;
    if (arg0->unkAC >= 0x20) {
        var_a0[0x2D8] = 0xA;
        battleComboStart(var_a0, arg0->unkA5, 0, arg0);
        gobjSetMidProc(arg0, &battleCmdDecide);
    }
}
