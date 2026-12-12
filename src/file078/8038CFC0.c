#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuMachineMan2MoveInit();
extern void cpuMachineMan2AttackThinkInit();
u32 D_8038D800[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMachineMan2MoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuMachineMan2AttackThinkInit, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */

extern f32 D_801BC3D8[];
extern s16 battleAngleToOpponent(void *);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
#define cpuMachineMan2AttackThink cpuMachineMan2AttackThink__decl
extern u8 cpuMachineMan2AttackThink[];
extern void gobjSetMidProc();
extern void func_802294BC(void *);
extern void func_80229500();
extern void battleCpuPickTechnique(void *, void *, s32);
extern void cpuMachineMan2Move();
extern void cpuMachineMan2ChooseAttack(void *, void *, void *);



typedef struct cpuMachineMan2MoveInit_Arg0 {
    u8 pad0[0x96];
    s16 unk96;
} cpuMachineMan2MoveInit_Arg0;
void cpuMachineMan2MoveInit(cpuMachineMan2MoveInit_Arg0 *arg0, void *arg1) {
    func_80229500();
    arg0->unk96 = battleAngleToOpponent(arg0);
    gobjSetMidProc(arg0, cpuMachineMan2Move);
}

#define D_801BBBF0 D_801BBBF0__cpuMachineMan2Move
#define D_801BBC8C D_801BBC8C__cpuMachineMan2Move
#define D_801BBCAC D_801BBCAC__cpuMachineMan2Move
#define func_8001EAD0 func_8001EAD0__cpuMachineMan2Move
#define func_8001EB64 func_8001EB64__cpuMachineMan2Move
#define func_8010843C func_8010843C__cpuMachineMan2Move
#define func_80228D90 func_80228D90__cpuMachineMan2Move

typedef struct {
    u8 pad0[0xC];
    struct cpuMachineMan2Move_StructJ *unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xAC - 0x9A];
    s16 unkAC;
} cpuMachineMan2Move_StructA;
typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union { u32 w; u16 h; struct { u8 b0, b1, b2; } c;
        struct { u32 f0 : 3; u32 f3 : 4; u32 f7 : 2; u32 f9 : 2; u32 f11 : 2; u32 f13 : 3; u32 rest : 16; } bf; } u30;
} cpuMachineMan2Move_StructB;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMachineMan2Move_StructC;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuMachineMan2Move_StructF;
typedef struct {
    u8 pad0[0x2C];
    cpuMachineMan2Move_StructF *unk2C;
} cpuMachineMan2Move_StructE;
struct cpuMachineMan2Move_StructG {
    u8 pad0[0x12];
    s16 unk12;
};
struct cpuMachineMan2Move_StructH {
    u8 pad0[0x2C];
    struct cpuMachineMan2Move_StructG *unk2C;
};
struct cpuMachineMan2Move_StructI {
    u8 pad0[0x24];
    struct cpuMachineMan2Move_StructH *unk24;
};
struct cpuMachineMan2Move_StructJ {
    u8 pad0[0xC];
    struct cpuMachineMan2Move_StructI *unkC;
};
typedef struct {
    u8 pad0[0xDC];
    void *unkDC;
    cpuMachineMan2Move_StructE *unkE0;
    u8 padE4[0xF0 - 0xE4];
    cpuMachineMan2Move_StructE *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[4];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} cpuMachineMan2Move_Glob;
extern cpuMachineMan2Move_Glob D_801BBBF0;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 func_8001EAD0();
extern f32 func_8001EB64();
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_80228D90();

#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_80228D90
#define D_801BBBF0 D_801BBBF0__cpuMachineMan2Move_36af5c5a
#define D_801BBC8C D_801BBC8C__cpuMachineMan2Move_36af5c5a
#define D_801BBCAC D_801BBCAC__cpuMachineMan2Move_36af5c5a
#define func_8001EAD0 func_8001EAD0__cpuMachineMan2Move_36af5c5a
#define func_8001EB64 func_8001EB64__cpuMachineMan2Move_36af5c5a
#define func_8010843C func_8010843C__cpuMachineMan2Move_36af5c5a
#define func_80228D90 func_80228D90__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_Glob cpuMachineMan2Move_Glob__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructA cpuMachineMan2Move_StructA__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructB cpuMachineMan2Move_StructB__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructC cpuMachineMan2Move_StructC__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructE cpuMachineMan2Move_StructE__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructF cpuMachineMan2Move_StructF__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructG cpuMachineMan2Move_StructG__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructH cpuMachineMan2Move_StructH__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructI cpuMachineMan2Move_StructI__cpuMachineMan2Move_36af5c5a
#define cpuMachineMan2Move_StructJ cpuMachineMan2Move_StructJ__cpuMachineMan2Move_36af5c5a
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuMachineMan2Move_StructF;
typedef struct {
    u8 pad0[0x2C];
    cpuMachineMan2Move_StructF *unk2C;
} cpuMachineMan2Move_StructE;
typedef struct {
    u8 pad0[0xDC];
    void *unkDC;
    cpuMachineMan2Move_StructE *unkE0;
    u8 padE4[0xF0 - 0xE4];
    cpuMachineMan2Move_StructE *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[4];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} cpuMachineMan2Move_Glob;
extern cpuMachineMan2Move_Glob D_801BBBF0;


typedef struct {
    u8 pad0[0xC];
    struct cpuMachineMan2Move_StructJ *unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xAC - 0x9A];
    s16 unkAC;
} cpuMachineMan2Move_StructA;
typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union { u32 w; u16 h; struct { u8 b0, b1, b2; } c;
        struct { u32 f0 : 3; u32 f3 : 4; u32 f7 : 2; u32 f9 : 2; u32 f11 : 2; u32 f13 : 3; u32 rest : 16; } bf; } u30;
} cpuMachineMan2Move_StructB;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMachineMan2Move_StructC;
struct cpuMachineMan2Move_StructG {
    u8 pad0[0x12];
    s16 unk12;
};
struct cpuMachineMan2Move_StructH {
    u8 pad0[0x2C];
    struct cpuMachineMan2Move_StructG *unk2C;
};
struct cpuMachineMan2Move_StructI {
    u8 pad0[0x24];
    struct cpuMachineMan2Move_StructH *unk24;
};
struct cpuMachineMan2Move_StructJ {
    u8 pad0[0xC];
    struct cpuMachineMan2Move_StructI *unkC;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 func_8001EAD0();
extern f32 func_8001EB64();
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_80228D90();

void cpuMachineMan2Move(cpuMachineMan2Move_StructA *arg0, s32 arg1) {
    s16 sp3E;
    s16 sp3C;
    cpuMachineMan2Move_StructC *sp38;
    cpuMachineMan2Move_StructE *sp34;
    cpuMachineMan2Move_StructB *sp30;
    cpuMachineMan2Move_StructB *sp2C;
    s16 sp2A;
    s16 sp28;
    s16 d;
    f32 sp20;
    s32 v1;

    sp3C = (s16)(0x2800 - D_801BBBF0.unk232) & 0x1FFF;
#define v0 (arg0->unkC->unkC)
    sp38 = (D_801BBBF0.unkDC == v0) ? (cpuMachineMan2Move_StructC *)D_801BBC8C : (cpuMachineMan2Move_StructC *)D_801BBCAC;
    if (D_801BBBF0.unkDC == v0) {
        sp34 = D_801BBBF0.unkE0;
    } else {
        sp34 = D_801BBBF0.unkF0;
    }
    if (D_801BBBF0.unkDC == v0) {
        sp30 = (cpuMachineMan2Move_StructB *)D_801BC03C;
    } else {
        sp30 = (cpuMachineMan2Move_StructB *)D_801BC3D8;
    }
    if (D_801BBBF0.unkDC == v0) {
        sp2C = (cpuMachineMan2Move_StructB *)D_801BC3D8;
    } else {
        sp2C = (cpuMachineMan2Move_StructB *)D_801BC03C;
    }
    sp2A = v0->unk24->unk2C->unk12;
    if (D_801BBBF0.unkDC == v0) {
        sp28 = D_801BBBF0.unkB98;
    } else {
        sp28 = D_801BBBF0.unkB98 + 0x1000;
    }
    if (sp30->u30.bf.f9 != 0 && sp30->u30.bf.f3 != 1) {
        if (D_801BBBF0.unk1031 >= 7 && D_801BBBF0.unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (sp30->u30.bf.f13 == 0 && D_801BBBF0.unk1031 == 5) {
            if ((func_80228D90(arg0) != 0 && arg0->unk98 == 0 && D_801BBBF0.unkB90 < 20.0 && sp30->unk6 >= 0x64) || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if ((sp2C->u30.bf.f11 != 0 && D_801BBBF0.unkB90 < 15.0) || sp2C->u30.bf.f3 == 2) {
                    if (sp30->unk6 >= 0x64) {
                        sp38->unk4 = 0x8000;
                    }
                } else if (arg0->unk92 == 1) {
                    sp30->u30.c.b2 &= 0xFFFC;
                    sp38->unk4 = 0x8000;
                    arg0->unk98 = 0x1E;
                }
            } else {
                if ((sp30->u30.c.b2 & 3) == 2) {
                    sp30->u30.c.b2 &= 0xFFFC;
                }
                sp20 = func_8001EB64((s16)(arg0->unk96 & 0x1FFF));
                if (func_8010843C(sp34->unk2C->unk4, sp34->unk2C->unk8, sp34->unk2C->unkC, sp20 * 40.0f + sp34->unk2C->unk4, sp34->unk2C->unk8, func_8001EAD0((s16)(arg0->unk96 & 0x1FFF)) * 40.0f + sp34->unk2C->unkC) != 0 || (v1 = arg0->unkAC++ >= 0x3D)) {
                    d = sp28 - sp2A;
                    if (d & 0x1000) {
                        v1 = (d & 0x1FFF) - 0x2000;
                    } else {
                        v1 = d & 0x1FFF;
                    }
                    if (v1 > 0) {
                        v1 = -0x800;
                    } else {
                        v1 = 0x800;
                    }
                    arg0->unkAC = 0;
                    arg0->unk96 += v1;
                }
                if (arg0->unk98 != 0) {
                    arg0->unk98--;
                }
                sp3E = (s16)(arg0->unk96 + sp3C) & 0x1FFF;
                sp38->unk2 = 0x2000;
                sp38->unk6 = -func_8001EB64(sp3E) * 40.0f;
                sp38->unk8 = func_8001EAD0(sp3E) * 40.0f;
                if (func_80228D90(arg0) != 0 && sp30->unk6 >= 0x64 && arg0->unk98 == 0 && D_801BBBF0.unkB90 < 40.0) {
                    sp38->unk4 = 0x8000;
                    arg0->unk98 = 0x64;
                }
            }
        }
    }
}
#undef v0
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_80228D90
#undef cpuMachineMan2Move_Glob
#undef cpuMachineMan2Move_StructA
#undef cpuMachineMan2Move_StructB
#undef cpuMachineMan2Move_StructC
#undef cpuMachineMan2Move_StructE
#undef cpuMachineMan2Move_StructF
#undef cpuMachineMan2Move_StructG
#undef cpuMachineMan2Move_StructH
#undef cpuMachineMan2Move_StructI
#undef cpuMachineMan2Move_StructJ
#define D_801BBBF0 D_801BBBF0__cpuMachineMan2Move
#define D_801BBC8C D_801BBC8C__cpuMachineMan2Move
#define D_801BBCAC D_801BBCAC__cpuMachineMan2Move
#define func_8001EAD0 func_8001EAD0__cpuMachineMan2Move
#define func_8001EB64 func_8001EB64__cpuMachineMan2Move
#define func_8010843C func_8010843C__cpuMachineMan2Move
#define func_80228D90 func_80228D90__cpuMachineMan2Move
#undef v0
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_80228D90


struct cpuMachineMan2ChooseAttack_Struct0 {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    u16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuMachineMan2ChooseAttack_Struct1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuMachineMan2ChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
};


typedef struct cpuMachineMan2ChooseAttack_D_801BC3D8 {
    u8 pad0[0x3A8];
    f32 unk3A8;
} cpuMachineMan2ChooseAttack_D_801BC3D8;
void cpuMachineMan2ChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuMachineMan2ChooseAttack_Struct0 *a0 = arg0;
    struct cpuMachineMan2ChooseAttack_Struct1 *a1 = arg1;
    struct cpuMachineMan2ChooseAttack_Struct2 *a2 = arg2;
    u8 temp_v0;

    if (((a2->unk30 << 0xB) >> 0x1E) != 0) {
        func_802294BC(arg1);
        a0->unk9A = 8;
    } else if ((f64) ((cpuMachineMan2ChooseAttack_D_801BC3D8 *)D_801BC3D8)->unk3A8 > 20.0) {
        a1->unk2D8 = 0x13;
        a1->unk2D9 = 0;
    } else {
        a1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 2);
        temp_v0 = a0->unk92;
        a0->unk92 = temp_v0 + 1;
        a0->unk93 = temp_v0;
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}


struct cpuMachineMan2AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


void cpuMachineMan2AttackThinkInit(struct cpuMachineMan2AttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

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
    func_80229500(arg0, var_a1, var_a2);
    cpuMachineMan2ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMachineMan2AttackThink);
}

#undef cpuMachineMan2AttackThink
#define D_801BBBF0 D_801BBBF0__cpuMachineMan2AttackThink
#define D_801BC3D8 D_801BC3D8__cpuMachineMan2AttackThink
#define D_8038D5BC D_8038D5BC__cpuMachineMan2AttackThink
#define gobjSetMidProc gobjSetMidProc__cpuMachineMan2AttackThink
#define func_8022AB58 func_8022AB58__cpuMachineMan2AttackThink
#define func_8022B3E0 func_8022B3E0__cpuMachineMan2AttackThink
#define cpuMachineMan2Move_Glob cpuMachineMan2Move_Glob__cpuMachineMan2AttackThink
#define cpuMachineMan2Move_StructE cpuMachineMan2Move_StructE__cpuMachineMan2AttackThink
#define cpuMachineMan2Move_StructF cpuMachineMan2Move_StructF__cpuMachineMan2AttackThink
#define cpuMachineMan2ChooseAttack cpuMachineMan2ChooseAttack__cpuMachineMan2AttackThink
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuMachineMan2Move_StructF;
typedef struct {
    u8 pad0[0x2C];
    cpuMachineMan2Move_StructF *unk2C;
} cpuMachineMan2Move_StructE;
typedef struct {
    u8 pad0[0xDC];
    void *unkDC;
    cpuMachineMan2Move_StructE *unkE0;
    u8 padE4[0xF0 - 0xE4];
    cpuMachineMan2Move_StructE *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[4];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} cpuMachineMan2Move_Glob;
extern cpuMachineMan2Move_Glob D_801BBBF0;
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
void cpuMachineMan2ChooseAttack(void *arg0, void *arg1, void *arg2);


typedef struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuMachineMan2AttackThink_Obj;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad : 11;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 rest38 : 31;
} cpuMachineMan2AttackThink_P;
extern s32 func_8022AB58(void *, void *);
extern u8 func_8022B3E0[];
extern u8 D_8038D5BC[];

#undef D_801BBBF0
#undef D_801BC3D8
#undef D_8038D5BC
#undef gobjSetMidProc
#undef func_8022AB58
#undef func_8022B3E0
#undef cpuMachineMan2Move_Glob
#undef cpuMachineMan2Move_StructE
#undef cpuMachineMan2Move_StructF
#undef cpuMachineMan2ChooseAttack
#define D_801BBBF0 D_801BBBF0__cpuMachineMan2AttackThink_6e78ff51
#define D_8038D5BC D_8038D5BC__cpuMachineMan2AttackThink_6e78ff51
#define gobjSetMidProc gobjSetMidProc__cpuMachineMan2AttackThink_6e78ff51
#define func_8022AB58 func_8022AB58__cpuMachineMan2AttackThink_6e78ff51
#define func_8022B3E0 func_8022B3E0__cpuMachineMan2AttackThink_6e78ff51
#define cpuMachineMan2Move_Glob cpuMachineMan2Move_Glob__cpuMachineMan2AttackThink_6e78ff51
#define cpuMachineMan2Move_StructE cpuMachineMan2Move_StructE__cpuMachineMan2AttackThink_6e78ff51
#define cpuMachineMan2Move_StructF cpuMachineMan2Move_StructF__cpuMachineMan2AttackThink_6e78ff51
#define cpuMachineMan2ChooseAttack cpuMachineMan2ChooseAttack__cpuMachineMan2AttackThink_6e78ff51
#define cpuMachineMan2AttackThink_Obj cpuMachineMan2AttackThink_Obj__cpuMachineMan2AttackThink_6e78ff51
#define cpuMachineMan2AttackThink_P cpuMachineMan2AttackThink_P__cpuMachineMan2AttackThink_6e78ff51
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuMachineMan2Move_StructF;
typedef struct {
    u8 pad0[0x2C];
    cpuMachineMan2Move_StructF *unk2C;
} cpuMachineMan2Move_StructE;
typedef struct {
    u8 pad0[0xDC];
    void *unkDC;
    cpuMachineMan2Move_StructE *unkE0;
    u8 padE4[0xF0 - 0xE4];
    cpuMachineMan2Move_StructE *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[4];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} cpuMachineMan2Move_Glob;
extern cpuMachineMan2Move_Glob D_801BBBF0;
extern void gobjSetMidProc(void *, s32);
void cpuMachineMan2ChooseAttack(void *arg0, void *arg1, void *arg2);


typedef struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuMachineMan2AttackThink_Obj;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad : 11;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 rest38 : 31;
} cpuMachineMan2AttackThink_P;
extern s32 func_8022AB58();
extern u8 func_8022B3E0[];
extern u8 D_8038D5BC[];

void cpuMachineMan2AttackThink(cpuMachineMan2AttackThink_Obj *arg0, s32 arg1) {
    cpuMachineMan2AttackThink_P *a1;
    cpuMachineMan2AttackThink_P *a2;

    a1 = (D_801BBBF0.unkDC == arg0->unkC) ? (cpuMachineMan2AttackThink_P *)D_801BC03C : (cpuMachineMan2AttackThink_P *)D_801BC3D8;
    a2 = (D_801BBBF0.unkDC == arg0->unkC) ? (cpuMachineMan2AttackThink_P *)D_801BC3D8 : (cpuMachineMan2AttackThink_P *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.h & 7) || (D_801BBBF0.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0.unk1031 == 7) {
        arg0->unkB0 = D_8038D5BC;
        gobjSetMidProc(arg0, func_8022B3E0);
        return;
    }
    if (func_8022AB58(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (a2->u30.bf.b && !(arg0->unk9A & 8)) {
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (!(arg0->unk9A & 2) & a1->b31) {
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if ((D_801BBBF0.unkB90 > 20.0f) && (arg0->unk9A == 0)) {
        arg0->unk9A |= 0x100;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if ((D_801BBBF0.unkB90 <= 18.0f) && (arg0->unk9A & 0x100)) {
        arg0->unk9A ^= 0x100;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (arg0->unk9A & !a1->b31 & 2) {
        arg0->unk9A &= 0xFD;
        arg0->unk92 = arg0->unk93;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (!a2->u30.bf.b && (arg0->unk9A & 8)) {
        arg0->unk9A ^= 8;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
    }
}
#undef D_801BBBF0
#undef D_8038D5BC
#undef gobjSetMidProc
#undef func_8022AB58
#undef func_8022B3E0
#undef cpuMachineMan2Move_Glob
#undef cpuMachineMan2Move_StructE
#undef cpuMachineMan2Move_StructF
#undef cpuMachineMan2ChooseAttack
#undef cpuMachineMan2AttackThink_Obj
#undef cpuMachineMan2AttackThink_P
#define D_801BBBF0 D_801BBBF0__cpuMachineMan2AttackThink
#define D_801BC3D8 D_801BC3D8__cpuMachineMan2AttackThink
#define D_8038D5BC D_8038D5BC__cpuMachineMan2AttackThink
#define gobjSetMidProc gobjSetMidProc__cpuMachineMan2AttackThink
#define func_8022AB58 func_8022AB58__cpuMachineMan2AttackThink
#define func_8022B3E0 func_8022B3E0__cpuMachineMan2AttackThink
#define cpuMachineMan2Move_Glob cpuMachineMan2Move_Glob__cpuMachineMan2AttackThink
#define cpuMachineMan2Move_StructE cpuMachineMan2Move_StructE__cpuMachineMan2AttackThink
#define cpuMachineMan2Move_StructF cpuMachineMan2Move_StructF__cpuMachineMan2AttackThink
#define cpuMachineMan2ChooseAttack cpuMachineMan2ChooseAttack__cpuMachineMan2AttackThink
#undef v
#undef D_801BBBF0
#undef D_801BC3D8
#undef D_8038D5BC
#undef gobjSetMidProc
#undef func_8022AB58
#undef func_8022B3E0
#undef cpuMachineMan2Move_Glob
#undef cpuMachineMan2Move_StructE
#undef cpuMachineMan2Move_StructF
#undef cpuMachineMan2ChooseAttack
#define cpuMachineMan2AttackThink cpuMachineMan2AttackThink__decl

extern void func_8022A834(void *, void *);

void cpuMachineMan2ChooseDefense(s32 arg0, struct func_8022A834_Struct *arg1) {
    func_8022A834(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D830.s. */
const u8 D_8038D830[0x5C] =
    "\243\303\243\320\243\325(\265\241\263\243\277\315\243\262\271\346:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\265\241\263\243\277\315\243\262\271\346)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
