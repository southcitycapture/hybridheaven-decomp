#include "context.h"

extern s32 battleCmdOtherFlag19Set(void *arg0);
struct battleCmdBuildAttackMenu_Struct { u8 b[5]; };
extern struct battleCmdBuildAttackMenu_Struct D_8023E4F4;

void battleCmdBuildAttackMenu(void *arg0, s32 arg1) {
    struct battleCmdBuildAttackMenu_Struct sp;

    sp = D_8023E4F4;
    if (battleCmdSelfFlag38Bit31(arg0) != 0) {
        ((struct battleCmdDefenseDirHighlight_Struct *)arg0)->unkA3 = 1;
        battleCmdBuildWindow(arg0, arg1, &sp.b[4], 0, 0);
        return;
    }
    if (battleCmdOtherFlag19Set(arg0) != 0) {
        ((struct battleCmdDefenseDirHighlight_Struct *)arg0)->unkA3 = 2;
        battleCmdBuildWindow(arg0, arg1, &sp.b[3], 0, 0);
        return;
    }
    if (battleCmdHasTwoPowerStocks(arg0) != 0) {
        ((struct battleCmdDefenseDirHighlight_Struct *)arg0)->unkA3 = 3;
        battleCmdBuildWindow(arg0, arg1, &sp, 0, 0);
        return;
    }
    ((struct battleCmdDefenseDirHighlight_Struct *)arg0)->unkA3 = 2;
    battleCmdBuildWindow(arg0, arg1, &sp, 0, 0);
}
