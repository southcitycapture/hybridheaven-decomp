#include "context.h"

typedef struct battleCmdBuildItemMenu_Struct {
    u8 data[2];
} battleCmdBuildItemMenu_Struct;

typedef struct battleCmdBuildItemMenu_StructArg {
    u8 pad[0xA3];
    s8 unkA3;
} battleCmdBuildItemMenu_StructArg;

extern battleCmdBuildItemMenu_Struct D_8023E4EC;
extern void battleCmdBuildWindow(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);

void battleCmdBuildItemMenu(battleCmdBuildItemMenu_StructArg *arg0, s32 arg1) {
    battleCmdBuildItemMenu_Struct sp24 = D_8023E4EC;

    arg0->unkA3 = 2;
    battleCmdBuildWindow(arg0, arg1, &sp24, 0, 0);
}
