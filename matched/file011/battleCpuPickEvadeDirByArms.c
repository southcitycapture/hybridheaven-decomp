#include "context.h"

typedef struct battleCpuPickEvadeDirByArms_StructStats {
    u8 pad[0x86];
    u16 unk86;
    u16 unk88;
} battleCpuPickEvadeDirByArms_StructStats;

typedef struct battleCpuPickEvadeDirByArms_StructArg0 {
    u8 pad[0xA5];
    u8 unkA5;
} battleCpuPickEvadeDirByArms_StructArg0;

typedef struct battleCpuPickEvadeDirByArms_StructArg1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleCpuPickEvadeDirByArms_StructArg1;

void battleCpuPickEvadeDirByArms(battleCpuPickEvadeDirByArms_StructArg0 *arg0, battleCpuPickEvadeDirByArms_StructArg1 *arg1) {
    battleCpuPickEvadeDirByArms_StructStats *var_v0;

    if ((s32)arg1 == (s32)&gGameWork + 0x44C) {
        var_v0 = (battleCpuPickEvadeDirByArms_StructStats *)&D_801BC3D8;
    } else {
        var_v0 = (battleCpuPickEvadeDirByArms_StructStats *)&D_801BC03C;
    }
    arg0->unkA5 = 2;
    if (var_v0->unk88 < var_v0->unk86) {
        arg1->unk2D9 = D_8022B640(3) + 1;
        return;
    }
    if (var_v0->unk86 < var_v0->unk88) {
        arg1->unk2D9 = D_8022B640(3) + 5;
        return;
    }
    arg1->unk2D9 = D_8022B640(8);
}
