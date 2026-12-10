#include "context.h"

struct cpuCloneFemaleAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern void gobjSetMidProc(void *, void *);
extern void cpuCloneFemaleChooseAttack(void *a0, void *a1, void *a2);
extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuCloneFemaleAttackThink(void *, void *);

void cpuCloneFemaleAttackThinkInit(struct cpuCloneFemaleAttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = &D_801BC03C;
    }
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuCloneFemaleAttackThink);
}
