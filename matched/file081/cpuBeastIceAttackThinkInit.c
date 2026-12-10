#include "context.h"

struct cpuBeastIceAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
struct cpuBeastIceAttackThink_StructObj;
void cpuBeastIceAttackThink(struct cpuBeastIceAttackThink_StructObj *arg0, void *arg1);

extern void D_8038D45C(void *, void *, void *);
void cpuBeastIceAttackThinkInit(struct cpuBeastIceAttackThinkInit_Struct *arg0, s32 arg1) {
    void *var_a1;
    void *var_a2;
    extern void cpuBeastIceChooseAttack();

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
    cpuBeastIceChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc((s32)arg0, (void *)cpuBeastIceAttackThink);
}
