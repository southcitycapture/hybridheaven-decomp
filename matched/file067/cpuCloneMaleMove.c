#include "common.h"
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G gGameWork;

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuCloneMaleMove_Obj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x90];
    u8 unkA0;
};
struct cpuCloneMaleMove_Ent {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct cpuCloneMaleMove_Self {
    u8 pad0[0xC];
    struct cpuCloneMaleMove_Obj *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    u8 pad98[2];
    s16 unk9A;
    s32 unk9C;
};
struct cpuCloneMaleMove_Mov {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuCloneMaleMove_Pl {
    s16 unk0;
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x30 - 8];
    u32 b0 : 3;
    u32 b1 : 4;
    u32 b2 : 2;
    u32 b3 : 2;
    u32 b4 : 2;
    u32 b5 : 3;
    u32 b6 : 6;
    u32 b7 : 2;
    u32 b8 : 8;
    u8 pad34[4];
    u32 c0 : 1;
    u32 c1 : 31;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
};
struct cpuCloneMaleMove_G {
    u8 pad0[0xDC];
    s32 unkDC;
    struct cpuCloneMaleMove_Ent **unkE0;
    u8 pad0E4[0xF0 - 0xE4];
    struct cpuCloneMaleMove_Ent **unkF0;
    u8 pad0F4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRInGrab();
extern void battleCpuPadHoldTechButtons();
extern struct cpuCloneMaleMove_Mov D_801BBC8C;
extern struct cpuCloneMaleMove_Mov D_801BBCAC;

#define G ((struct cpuCloneMaleMove_G *)&gGameWork)
#define P ((struct cpuCloneMaleMove_Pl *)var_a1)

void cpuCloneMaleMove(struct cpuCloneMaleMove_Self *arg0, s32 arg1) {
    s16 sp46;
    s16 sp44;
    struct cpuCloneMaleMove_Mov *sp40;
    struct cpuCloneMaleMove_Ent **sp3C;
    u8 *var_a1;
    u8 *var_t2;
    struct cpuCloneMaleMove_Ent *p;
    s16 sp2E;
    f32 sp28;

    sp44 = (s16)(0x2800 - G->unk232) & 0x1FFF;
    sp40 = (arg0->unkC->unkC == G->unkDC) ? &D_801BBC8C : &D_801BBCAC;
    sp3C = (arg0->unkC->unkC == G->unkDC) ? G->unkE0 : G->unkF0;
    var_a1 = (arg0->unkC->unkC == G->unkDC) ? D_801BC03C : D_801BC3D8;
    var_t2 = (arg0->unkC->unkC != G->unkDC) ? D_801BC03C : D_801BC3D8;
    if (arg0->unk91 == 1 && G->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (P->b3 != 0 && P->b1 != 1 && P->b1 != 4) {
        if (G->unk1031 >= 7 && G->unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (G->unk1031 == 5 && !(*(u16 *)(var_a1 + 0x30) & 7) && battleCpuMashRInGrab(arg0, var_a1, sp40, 0x1E) == 0) {
            if ((G->unkB90 < 18.0 || arg0->unk95 == 1) && (P->unk0 / 5 < P->unk2 || arg0->unkC->unkA0 == 0)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (((struct cpuCloneMaleMove_Pl *)var_t2)->b4 != 0 || ((struct cpuCloneMaleMove_Pl *)var_t2)->b1 == 2) {
                    if (P->unk6 >= 0x64) {
                        sp40->unk4 = 0x8000;
                    }
                } else {
                    if (G->unkB90 > 23.0 || (P->unk0 / 5 >= P->unk2 && arg0->unkC->unkA0 != 0)) {
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        return;
                    }
                    if (arg0->unk91 == 2) {
                        arg0->unk91 = 3;
                        arg0->unk92 = 3;
                    }
                    if (arg0->unk92 == 1) {
                        if (P->unk6 >= 0x47) {
                            battleCpuPadHoldTechButtons(sp40, var_a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, sp40, 4);
                        return;
                    }
                    if (arg0->unk92 == 2) {
                        if (P->b7 == 2) {
                            arg0->unk92 = 3;
                        }
                        if (P->b7 == 0) {
                            arg0->unk92 = 1;
                        }
                    } else if (arg0->unk92 == 3) {
                        if (P->b3 != 0 || P->c0 != 0) {
                            if (P->unk6 >= 0x64 && battleCpuFacingOpponent(arg0) != 0) {
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                            battleCpuStickSideways(arg0, sp40, 4);
                        }
                    } else if (arg0->unk92 == 4) {
                        if (P->b3 != 0 || P->c0 != 0) {
                            P->b7 = 0;
                            sp40->unk4 = 0x8000;
                            arg0->unk91 = 0;
                            arg0->unk92 = 5;
                        }
                    } else if (arg0->unk92 == 5 && G->unk1031 == 5) {
                        arg0->unk92 = 1;
                    }
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if (P->b7 == 2) {
                    P->b7 = 0;
                }
                if (P->unk0 / 5 >= P->unk2 && arg0->unkC->unkA0 != 0) {
                    if (P->unk2D8 == 0xB && P->unk6 >= 0x1F && (G->unkB90 > 30.0f || (sp28 = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF), colLineTest((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 20.0f + p->unk4, p->unk8, p->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF) * 20.0f) != 0))) {
                        sp40->unk4 = 0x8000;
                        return;
                    }
                    arg0->unk9A = 0;
                    arg0->unk96 = battleAngleToOpponent(arg0) + 0x1000;
                    sp46 = (s16)(arg0->unk96 + sp44) & 0x1FFF;
                } else {
                    sp28 = mathCosTbl13(battleAngleToOpponent(arg0) & 0x1FFF);
                    if (colLineTest((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 20.0f + p->unk4, p->unk8, p->unkC + mathSinTbl13(battleAngleToOpponent(arg0) & 0x1FFF) * 20.0f) == 0) {
                        sp2E = battleAngleToOpponent(arg0);
                        arg0->unk96 = mathSinTbl13((arg0->unk9C & 0xFF) << 7) * 1024.0f + (f32)sp2E;
                    } else {
                        sp28 = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF);
                        if (colLineTest((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 60.0f + p->unk4, p->unk8, p->unkC + mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF) * 60.0f) == 0) {
                            arg0->unk96 = battleAngleToOpponent(arg0) + 0x800;
                        } else {
                            arg0->unk96 = battleAngleToOpponent(arg0) - 0x800;
                        }
                    }
                    sp46 = (s16)(arg0->unk96 + sp44) & 0x1FFF;
                }
                arg0->unk96 = 0;
                if (G->unkB90 > 30.0f) {
                    arg0->unk9A = 0x14;
                }
                if (arg0->unk9A > 0) {
                    arg0->unk9A = arg0->unk9A - 1;
                    sp40->unk2 = 0x2000;
                    sp40->unk6 = -mathCosTbl13(sp46) * 40.0f;
                    sp40->unk8 = mathSinTbl13(sp46) * 40.0f;
                    return;
                }
                sp40->unk6 = -mathCosTbl13(sp46) * 80.0f;
                sp40->unk8 = mathSinTbl13(sp46) * 80.0f;
            }
        }
    }
}
