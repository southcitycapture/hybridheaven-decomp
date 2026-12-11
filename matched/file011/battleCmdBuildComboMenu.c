#include "context.h"

typedef struct battleCmdBuildComboMenu_StructData {
    u8 bytes[2];
} battleCmdBuildComboMenu_StructData;

extern battleCmdBuildComboMenu_StructData D_8023E4FC;

void battleCmdBuildComboMenu(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1) {
    battleCmdBuildComboMenu_StructData sp24;

    sp24 = D_8023E4FC;
    ((u8 *)arg0)[0xA1] = 0;
    ((s8 *)arg0)[0xA3] = 2;
    battleCmdBuildWindow(arg0, arg1, &sp24, 0, 0);
}
