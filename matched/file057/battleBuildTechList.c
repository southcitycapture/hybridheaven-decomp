#include "common.h"

extern void battleListPunchTechs();
extern void battleListKickTechs(void *);
extern void battleListThrowTechs();
extern void battleListReversalTechs();
extern void battleListDownAttackTechs();
extern void battleListHoldTechs(void *);
extern u8 D_801BBBF0[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8;

typedef struct battleBuildTechList_Arg0 {
    u8 pad0[0x38];
    u32 unk38;
} battleBuildTechList_Arg0;

void battleBuildTechList(battleBuildTechList_Arg0 *arg0) {
    u8 *var_v0;
    u32 temp_v1;

    if ((u32) arg0 == (u32) &D_801BBBF0 + 0x44C) {
        var_v0 = &D_801BC3D8;
    } else {
        var_v0 = &D_801BC03C;
    }
    temp_v1 = arg0->unk38;
    if ((temp_v1 >> 0x1F) == 0) {
        if (((u32) (*(u32 *) (var_v0 + 0x30) << 0xB) >> 0x1E) != 0) {
            battleListDownAttackTechs();
            battleListHoldTechs(arg0);
            return;
        }
        battleListPunchTechs();
        battleListKickTechs(arg0);
        return;
    }
    if (((u32) (temp_v1 * 8) >> 0x1F) == 1) {
        battleListReversalTechs();
        return;
    }
    battleListThrowTechs();
}
