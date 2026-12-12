#include "context.h"

typedef struct cpuHornManChooseAttack_Struct {
    u8 pad0[0x98];
    s16 unk98;
    s16 unk9A;
    u8 pad1[0x5];
    u8 unkA1;
    u8 unkA2;
} cpuHornManChooseAttack_Struct;

typedef struct cpuHornManChooseAttack_Arg1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} cpuHornManChooseAttack_Arg1;

extern void battleCpuPickCommand8Tech(void *a);
extern void battleCpuPickTechnique(void *a, void *b, s32 c);

void cpuHornManChooseAttack(void *arg0, void *arg1, void *arg2) {
    if (((u32) (((u32 *) arg2)[12] << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        ((cpuHornManChooseAttack_Struct *) arg0)->unk9A = (s16) (((cpuHornManChooseAttack_Struct *) arg0)->unk9A | 8);
    } else if ((*(f32 *) (D_801BC3D8 + 0x3A8) > 25.0) && (((cpuHornManChooseAttack_Struct *) arg0)->unk98 != 0)) {
        ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D8 = 0x13;
        ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D9 = 3;
    } else {
        ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    ((cpuHornManChooseAttack_Struct *) arg0)->unkA1 = ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D8;
    ((cpuHornManChooseAttack_Struct *) arg0)->unkA2 = ((cpuHornManChooseAttack_Arg1 *) arg1)->unk2D9;
}
