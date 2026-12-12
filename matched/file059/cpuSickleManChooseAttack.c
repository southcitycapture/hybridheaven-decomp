#include "context.h"
struct cpuSickleManChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f30 : 2;
    u32 rest : 19;
    u8 pad34[0x385 - 0x34];
    u8 u385;
};
struct cpuSickleManChooseAttack_Struct1 {
    u8 pad0[0x92];
    u8 u92;
    u8 u93;
    u8 pad94[6];
    s16 u9A;
    u8 pad9C[5];
    u8 uA1;
    u8 uA2;
};
struct cpuSickleManChooseAttack_Struct3 {
    u8 pad0[0x2D8];
    u8 u2D8;
    u8 u2D9;
};
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuSickleManChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuSickleManChooseAttack_Struct1 *a0 = arg0;
    struct cpuSickleManChooseAttack_Struct3 *a1 = arg1;
    struct cpuSickleManChooseAttack_Struct2 *a2 = arg2;
    if (a2->f30 != 0) {
        battleCpuPickCommand8Tech(a1);
        a0->u9A = 8;
    } else if (a2->u385 < 8) {
        a1->u2D8 = 0;
        battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
    } else {
        a1->u2D8 = 0;
        battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
        a0->u93 = a0->u92 = 0;
    }
    a0->uA1 = a1->u2D8;
    a0->uA2 = a1->u2D9;
}
