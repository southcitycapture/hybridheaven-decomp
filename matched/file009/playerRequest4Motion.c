#include "context.h"

void playerRequest4Motion(playerRequest1Run_StructArg *arg0, s32 arg1) {
    void *temp_a1;
    extern void playerRequest1Stand();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xA) == 0) {
        if (func_80010550(arg1, temp_a1) != 0) {
            gobjSetMidProc(arg0, playerRequest1Stand);
        }
    }
}
