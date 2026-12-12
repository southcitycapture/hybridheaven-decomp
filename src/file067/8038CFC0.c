#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuCloneMaleMoveInit();
extern void cpuCloneMaleAttackThinkInit();
u32 D_8038DCB0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuCloneMaleMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuCloneMaleAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void func_80229500(u8 *);
extern void cpuCloneMaleMove();

void cpuCloneMaleMoveInit(s32 arg0, s32 arg1) {
    func_80229500(arg0);
    gobjSetMidProc(arg0, &cpuCloneMaleMove);
}

#define D_801BBBF0 D_801BBBF0__cpuCloneMaleMove
#define D_801BBC8C D_801BBC8C__cpuCloneMaleMove
#define D_801BBCAC D_801BBCAC__cpuCloneMaleMove
#define D_801BC03C D_801BC03C__cpuCloneMaleMove
#define D_801BC3D8 D_801BC3D8__cpuCloneMaleMove
#define func_8001EAD0 func_8001EAD0__cpuCloneMaleMove
#define func_8001EB64 func_8001EB64__cpuCloneMaleMove
#define func_8010843C func_8010843C__cpuCloneMaleMove
#define battleAngleToOpponent battleAngleToOpponent__cpuCloneMaleMove
#define func_80228D90 func_80228D90__cpuCloneMaleMove
#define func_80228FD0 func_80228FD0__cpuCloneMaleMove
#define func_802291FC func_802291FC__cpuCloneMaleMove
#define func_802292D0 func_802292D0__cpuCloneMaleMove
#define cpuCloneMaleAttackThink_G cpuCloneMaleAttackThink_G__cpuCloneMaleMove
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuCloneMaleMove_Obj {
    u8 pad0[0xA0];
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
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent();
extern s32 func_80228D90();
extern void func_80228FD0();
extern s32 func_802291FC();
extern void func_802292D0();
extern struct cpuCloneMaleMove_Mov D_801BBC8C;
extern struct cpuCloneMaleMove_Mov D_801BBCAC;

#define G ((struct cpuCloneMaleMove_G *)&D_801BBBF0)
#define P ((struct cpuCloneMaleMove_Pl *)var_a1)
#define Q ((struct cpuCloneMaleMove_Pl *)var_t2)

#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef P
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_802291FC
#undef func_802292D0
#undef cpuCloneMaleAttackThink_G
#define D_801BBBF0 D_801BBBF0__cpuCloneMaleMove_f8d61a13
#define D_801BBC8C D_801BBC8C__cpuCloneMaleMove_f8d61a13
#define D_801BBCAC D_801BBCAC__cpuCloneMaleMove_f8d61a13
#define D_801BC03C D_801BC03C__cpuCloneMaleMove_f8d61a13
#define D_801BC3D8 D_801BC3D8__cpuCloneMaleMove_f8d61a13
#define func_8001EAD0 func_8001EAD0__cpuCloneMaleMove_f8d61a13
#define func_8001EB64 func_8001EB64__cpuCloneMaleMove_f8d61a13
#define func_8010843C func_8010843C__cpuCloneMaleMove_f8d61a13
#define battleAngleToOpponent battleAngleToOpponent__cpuCloneMaleMove_f8d61a13
#define func_80228D90 func_80228D90__cpuCloneMaleMove_f8d61a13
#define func_80228FD0 func_80228FD0__cpuCloneMaleMove_f8d61a13
#define func_802291FC func_802291FC__cpuCloneMaleMove_f8d61a13
#define func_802292D0 func_802292D0__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleMove_Ent cpuCloneMaleMove_Ent__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleMove_G cpuCloneMaleMove_G__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleMove_Mov cpuCloneMaleMove_Mov__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleMove_Obj cpuCloneMaleMove_Obj__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleMove_Pl cpuCloneMaleMove_Pl__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleMove_Self cpuCloneMaleMove_Self__cpuCloneMaleMove_f8d61a13
#define cpuCloneMaleAttackThink_G cpuCloneMaleAttackThink_G__cpuCloneMaleMove_f8d61a13
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G D_801BBBF0;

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
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent();
extern s32 func_80228D90();
extern void func_80228FD0();
extern s32 func_802291FC();
extern void func_802292D0();
extern struct cpuCloneMaleMove_Mov D_801BBC8C;
extern struct cpuCloneMaleMove_Mov D_801BBCAC;

#define G ((struct cpuCloneMaleMove_G *)&D_801BBBF0)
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
        if (G->unk1031 == 5 && !(*(u16 *)(var_a1 + 0x30) & 7) && func_802291FC(arg0, var_a1, sp40, 0x1E) == 0) {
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
                            func_802292D0(sp40, var_a1);
                            arg0->unk91 = 1;
                            arg0->unk92 = 2;
                            return;
                        }
                        func_80228FD0(arg0, sp40, 4);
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
                            if (P->unk6 >= 0x64 && func_80228D90(arg0) != 0) {
                                arg0->unk90 = 0;
                                arg0->unk92 = 4;
                                return;
                            }
                            func_80228FD0(arg0, sp40, 4);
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
                    if (P->unk2D8 == 0xB && P->unk6 >= 0x1F && (G->unkB90 > 30.0f || (sp28 = func_8001EB64((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF), func_8010843C((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 20.0f + p->unk4, p->unk8, p->unkC + func_8001EAD0((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF) * 20.0f) != 0))) {
                        sp40->unk4 = 0x8000;
                        return;
                    }
                    arg0->unk9A = 0;
                    arg0->unk96 = battleAngleToOpponent(arg0) + 0x1000;
                    sp46 = (s16)(arg0->unk96 + sp44) & 0x1FFF;
                } else {
                    sp28 = func_8001EB64(battleAngleToOpponent(arg0) & 0x1FFF);
                    if (func_8010843C((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 20.0f + p->unk4, p->unk8, p->unkC + func_8001EAD0(battleAngleToOpponent(arg0) & 0x1FFF) * 20.0f) == 0) {
                        sp2E = battleAngleToOpponent(arg0);
                        arg0->unk96 = func_8001EAD0((arg0->unk9C & 0xFF) << 7) * 1024.0f + (f32)sp2E;
                    } else {
                        sp28 = func_8001EB64((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF);
                        if (func_8010843C((p = sp3C[0xB])->unk4, p->unk8, p->unkC, sp28 * 60.0f + p->unk4, p->unk8, p->unkC + func_8001EAD0((s16)(battleAngleToOpponent(arg0) + 0x800) & 0x1FFF) * 60.0f) == 0) {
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
                    sp40->unk6 = -func_8001EB64(sp46) * 40.0f;
                    sp40->unk8 = func_8001EAD0(sp46) * 40.0f;
                    return;
                }
                sp40->unk6 = -func_8001EB64(sp46) * 80.0f;
                sp40->unk8 = func_8001EAD0(sp46) * 80.0f;
            }
        }
    }
}
#undef G
#undef P
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_802291FC
#undef func_802292D0
#undef cpuCloneMaleMove_Ent
#undef cpuCloneMaleMove_G
#undef cpuCloneMaleMove_Mov
#undef cpuCloneMaleMove_Obj
#undef cpuCloneMaleMove_Pl
#undef cpuCloneMaleMove_Self
#undef cpuCloneMaleAttackThink_G
#define D_801BBBF0 D_801BBBF0__cpuCloneMaleMove
#define D_801BBC8C D_801BBC8C__cpuCloneMaleMove
#define D_801BBCAC D_801BBCAC__cpuCloneMaleMove
#define D_801BC03C D_801BC03C__cpuCloneMaleMove
#define D_801BC3D8 D_801BC3D8__cpuCloneMaleMove
#define G ((struct cpuCloneMaleMove_G *)&D_801BBBF0)
#define P ((struct cpuCloneMaleMove_Pl *)var_a1)
#define func_8001EAD0 func_8001EAD0__cpuCloneMaleMove
#define func_8001EB64 func_8001EB64__cpuCloneMaleMove
#define func_8010843C func_8010843C__cpuCloneMaleMove
#define battleAngleToOpponent battleAngleToOpponent__cpuCloneMaleMove
#define func_80228D90 func_80228D90__cpuCloneMaleMove
#define func_80228FD0 func_80228FD0__cpuCloneMaleMove
#define func_802291FC func_802291FC__cpuCloneMaleMove
#define func_802292D0 func_802292D0__cpuCloneMaleMove
#define cpuCloneMaleAttackThink_G cpuCloneMaleAttackThink_G__cpuCloneMaleMove
#undef G
#undef P
#undef Q
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_80228FD0
#undef func_802291FC
#undef func_802292D0
#undef cpuCloneMaleAttackThink_G


typedef struct cpuCloneMaleChooseAttack_StructA {
    u8 pad0[0x92];
    u8 v92;
    u8 v93;
    u8 pad94[6];
    s16 v9A;
    u8 pad9C[4];
    u8 vA0;
    u8 vA1;
    u8 vA2;
} cpuCloneMaleChooseAttack_StructA;

typedef struct cpuCloneMaleChooseAttack_StructB {
    s16 v0;
    s16 v2;
    u8 pad4[0x2D4];
    u8 v2D8;
    u8 v2D9;
} cpuCloneMaleChooseAttack_StructB;

typedef struct cpuCloneMaleChooseAttack_StructC {
    u8 pad0[0x30];
    s32 v30;
} cpuCloneMaleChooseAttack_StructC;

extern void func_80229404(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuCloneMaleChooseAttack(cpuCloneMaleChooseAttack_StructA *a, cpuCloneMaleChooseAttack_StructB *b, cpuCloneMaleChooseAttack_StructC *c) {
    if (b->v0 / 5 >= b->v2 && a->vA0 != 0) {
        b->v2D8 = 0xB;
        b->v2D9 = 1;
        a->vA0 = a->vA0 - 1;
        a->v9A = 0x20;
    } else if (((u32)(c->v30 << 11) >> 30) != 0) {
        func_80229404(b);
        a->v9A = 8;
    } else if (a->v92 == 0) {
        b->v2D8 = 0;
        battleCpuPickTechnique(a, b, battleRand(2) & 0xFF);
        a->v93 = a->v92++;
    } else {
        s32 t = a->v92;
        if (a->v92 == 1) {
            b->v2D8 = 1;
            battleCpuPickTechnique(a, b, battleRand(2) & 0xFF);
            a->v93 = a->v92++;
        } else if (t == 2) {
            b->v2D8 = 0;
            battleCpuPickTechnique(a, b, battleRand(2) & 0xFF);
            a->v93 = a->v92++;
        } else if (t == 3) {
            b->v2D8 = 1;
            battleCpuPickTechnique(a, b, battleRand(2) & 0xFF);
            a->v93 = a->v92;
            a->v92 = 0;
        }
    }
    a->vA1 = b->v2D8;
    a->vA2 = b->v2D9;
}


struct cpuCloneMaleAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    u16 unk9A;
    u8 pad3[0xA0 - 0x9C];
    u8 unkA0;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void cpuCloneMaleAttackThink();


void cpuCloneMaleAttackThinkInit(struct cpuCloneMaleAttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = D_801BC03C;
    } else {
        var_a1 = D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = D_801BC3D8;
    } else {
        var_a2 = D_801BC03C;
    }
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    arg0->unk9A = 0;
    arg0->unkA0 = 1;
    cpuCloneMaleChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuCloneMaleAttackThink);
}

struct cpuCloneMaleAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x9A - 0x92];
    s16 unk9A;
    u8 pad3[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad4[0xA8 - 0xA1];
    u8 unkA8;
    u8 pad5[0xAC - 0xA9];
    void *unkAC;
    void *unkB0;
};
struct cpuCloneMaleAttackThink_Bits {
    u32 pad : 3;
    u32 b : 4;
    u32 pad2 : 4;
    u32 a : 2;
    u32 rest : 19;
};
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G D_801BBBF0;
extern s32 func_8022AB58();
extern u8 func_8022B3E0[];

extern u8 D_8038DA54[];
#define g (&D_801BBBF0)
#undef g
#define D_801BBBF0 D_801BBBF0__cpuCloneMaleAttackThink
#define cpuCloneMaleAttackThink_Bits cpuCloneMaleAttackThink_Bits__cpuCloneMaleAttackThink
#define cpuCloneMaleAttackThink_G cpuCloneMaleAttackThink_G__cpuCloneMaleAttackThink
#define cpuCloneMaleAttackThink_Struct cpuCloneMaleAttackThink_Struct__cpuCloneMaleAttackThink
#define g (&D_801BBBF0)
struct cpuCloneMaleAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x9A - 0x92];
    s16 unk9A;
    u8 pad3[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad4[0xA8 - 0xA1];
    u8 unkA8;
    u8 pad5[0xAC - 0xA9];
    void *unkAC;
    void *unkB0;
};
struct cpuCloneMaleAttackThink_Bits {
    u32 pad : 3;
    u32 b : 4;
    u32 pad2 : 4;
    u32 a : 2;
    u32 rest : 19;
};
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G D_801BBBF0;

#define g (&D_801BBBF0)
#undef D_801BBBF0
#undef cpuCloneMaleAttackThink_Bits
#undef cpuCloneMaleAttackThink_G
#undef cpuCloneMaleAttackThink_Struct
#undef g
#define D_801BBBF0 D_801BBBF0__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleChooseAttack cpuCloneMaleChooseAttack__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleChooseAttack_StructA cpuCloneMaleChooseAttack_StructA__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleChooseAttack_StructB cpuCloneMaleChooseAttack_StructB__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleChooseAttack_StructC cpuCloneMaleChooseAttack_StructC__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleAttackThink_Bits cpuCloneMaleAttackThink_Bits__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleAttackThink_G cpuCloneMaleAttackThink_G__cpuCloneMaleAttackThink_4f0333b4
#define cpuCloneMaleAttackThink_Struct cpuCloneMaleAttackThink_Struct__cpuCloneMaleAttackThink_4f0333b4
#define g (&D_801BBBF0)
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G D_801BBBF0;
typedef struct cpuCloneMaleChooseAttack_StructA {
    u8 pad0[0x92];
    u8 v92;
    u8 v93;
    u8 pad94[6];
    s16 v9A;
    u8 pad9C[4];
    u8 vA0;
    u8 vA1;
    u8 vA2;
} cpuCloneMaleChooseAttack_StructA;
typedef struct cpuCloneMaleChooseAttack_StructB {
    s16 v0;
    s16 v2;
    u8 pad4_[0x2C];
    u16 unk30;
    u8 pad32[0x2A6];
    u8 v2D8;
    u8 v2D9;
} cpuCloneMaleChooseAttack_StructB;
typedef struct cpuCloneMaleChooseAttack_StructC {
    u8 pad0[0x30];
    s32 v30;
} cpuCloneMaleChooseAttack_StructC;
void cpuCloneMaleChooseAttack(cpuCloneMaleChooseAttack_StructA *a, cpuCloneMaleChooseAttack_StructB *b, cpuCloneMaleChooseAttack_StructC *c);

struct cpuCloneMaleAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x9A - 0x92];
    s16 unk9A;
    u8 pad3[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad4[0xA8 - 0xA1];
    u8 unkA8;
    u8 pad5[0xAC - 0xA9];
    void *unkAC;
    void *unkB0;
};
struct cpuCloneMaleAttackThink_Bits {
    u32 pad : 3;
    u32 b : 4;
    u32 pad2 : 4;
    u32 a : 2;
    u32 rest : 19;
};
#define g (&D_801BBBF0)
void cpuCloneMaleAttackThink(struct cpuCloneMaleAttackThink_Struct *arg0, s32 arg1) {
    cpuCloneMaleChooseAttack_StructB *a1;
    cpuCloneMaleChooseAttack_StructC *a3;

    a1 = (arg0->unkC == g->unkDC) ? (cpuCloneMaleChooseAttack_StructB *)D_801BC03C : (cpuCloneMaleChooseAttack_StructB *)D_801BC3D8;
    a3 = (arg0->unkC == g->unkDC) ? (cpuCloneMaleChooseAttack_StructC *)D_801BC3D8 : (cpuCloneMaleChooseAttack_StructC *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || (g->unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (g->unk1031 == 7) {
        arg0->unkAC = D_8038DA54;
        arg0->unkB0 = D_8038DA54;
        gobjSetMidProc((s32)arg0, func_8022B3E0);
        return;
    }
    if ((a1->v2 < (a1->v0 / 5)) && !(arg0->unk9A & 0x20) && (arg0->unkA0 != 0)) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        return;
    }
    if (func_8022AB58(arg0, a1, g) != 0) {
        arg0->unk91 = 0;
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        return;
    }
    if (((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->a != 0 || ((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->b == 2) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        return;
    }
    if (((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->a == 0 && ((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->b != 2 && (arg0->unk9A & 8)) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        arg0->unk9A ^= 8;
    }
}
#undef g
#undef D_801BBBF0
#undef cpuCloneMaleChooseAttack
#undef cpuCloneMaleChooseAttack_StructA
#undef cpuCloneMaleChooseAttack_StructB
#undef cpuCloneMaleChooseAttack_StructC
#undef cpuCloneMaleAttackThink_Bits
#undef cpuCloneMaleAttackThink_G
#undef cpuCloneMaleAttackThink_Struct
#define D_801BBBF0 D_801BBBF0__cpuCloneMaleAttackThink
#define cpuCloneMaleAttackThink_Bits cpuCloneMaleAttackThink_Bits__cpuCloneMaleAttackThink
#define cpuCloneMaleAttackThink_G cpuCloneMaleAttackThink_G__cpuCloneMaleAttackThink
#define cpuCloneMaleAttackThink_Struct cpuCloneMaleAttackThink_Struct__cpuCloneMaleAttackThink
#define g (&D_801BBBF0)
#undef g
#undef D_801BBBF0
#undef cpuCloneMaleAttackThink_Bits
#undef cpuCloneMaleAttackThink_G
#undef cpuCloneMaleAttackThink_Struct
#define g (&D_801BBBF0)

typedef struct cpuCloneMaleChooseDefense_Struct0 { u8 pad[0xA5]; u8 unkA5; } cpuCloneMaleChooseDefense_Struct0;
typedef struct cpuCloneMaleChooseDefense_Struct1 { u8 pad0[6]; s16 unk6; u8 pad1[0x32B]; u8 unk333; } cpuCloneMaleChooseDefense_Struct1;
extern void func_8022A834();
void cpuCloneMaleChooseDefense(cpuCloneMaleChooseDefense_Struct0 *arg0, cpuCloneMaleChooseDefense_Struct1 *arg1) {
    u32 t = arg1->unk333;
    if (t == 0) goto a;
    if (t == 1) goto a;
    if (t != 2) goto end;
    goto b;
a:
    func_8022A834();
    arg1->unk333 = arg1->unk333 + 1;
    goto end;
b:
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 1;
    } else {
        func_8022A834();
    }
    arg1->unk333 = 0;
end:
    return;
}


/* Readonly diagnostics, formerly D_8038DCE0.s. */
const u8 D_8038DCE0[0x5C] =
    "\243\303\243\320\243\325(\245\257\245\355\241\274\245\363\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\257\245\355\241\274\245\363\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
