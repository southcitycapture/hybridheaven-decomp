#include "common.h"

extern f64 D_8038DB80;
extern s32 D_801BBCCC;
extern s32 battleRand();
extern s32 cpuFile062ChooseAttack();
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define cpuFile062AttackThink cpuFile062AttackThink__decl
extern u8 cpuFile062AttackThink[];
extern void gobjSetMidProc(void *, void *);
extern void battleCpuPickTechByFacing(void *);
extern void battleCpuMoveReset();
extern void battleCpuPickTechnique(void *, void *, s32);
extern void battleCpuPickEvadeDir();
extern void cpuFile062Move();


struct cpuFile062MoveInit_Struct {
    u8 pad0[0x98];
    s16 unk98;
};


void cpuFile062MoveInit(s32 arg0, s32 arg1)
{
  void *new_var;
  extern void battleCpuMoveReset();
  if (1)
  {
    new_var = (void *) arg0;
    battleCpuMoveReset();
    ((struct cpuFile062MoveInit_Struct *) arg0)->unk98 = 3;
  }
  gobjSetMidProc(new_var, &cpuFile062Move);
}

#define gGameWork gGameWork__cpuFile062Move
#define D_801BBC8C D_801BBC8C__cpuFile062Move
#define D_801BBCAC D_801BBCAC__cpuFile062Move
#define D_8038DB78 D_8038DB78__cpuFile062Move
#define mathSinTbl13 mathSinTbl13__cpuFile062Move
#define mathCosTbl13 mathCosTbl13__cpuFile062Move
#define battleAngleToOpponent battleAngleToOpponent__cpuFile062Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile062Move
#define battleCpuStickSideways battleCpuStickSideways__cpuFile062Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile062Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile062Move
extern u8 gGameWork[];


typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile062Move_StructG;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} cpuFile062Move_StructC;

typedef struct {
    u8 pad0[0xC];
    cpuFile062Move_StructC *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[2];
    s16 unk98;
    u8 pad4[2];
    u32 unk9C;
} cpuFile062Move_StructA;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad0[2];
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 ba : 3;
    u32 bb : 4;
    u32 bc : 2;
    u32 bd : 2;
    u32 be : 2;
    u32 bf : 3;
    u32 bg : 6;
    u32 bh : 2;
    u32 bi : 8;
    u8 pad2[4];
    u32 c31 : 1;
    u32 c0 : 31;
} cpuFile062Move_StructB;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile062Move_StructP;

#define G ((cpuFile062Move_StructG *)gGameWork)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f64 D_8038DB78;

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef G
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#define gGameWork gGameWork__cpuFile062Move_f2ce9e79
#define D_801BBC8C D_801BBC8C__cpuFile062Move_f2ce9e79
#define D_801BBCAC D_801BBCAC__cpuFile062Move_f2ce9e79
#define mathSinTbl13 mathSinTbl13__cpuFile062Move_f2ce9e79
#define mathCosTbl13 mathCosTbl13__cpuFile062Move_f2ce9e79
#define battleAngleToOpponent battleAngleToOpponent__cpuFile062Move_f2ce9e79
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile062Move_f2ce9e79
#define battleCpuStickSideways battleCpuStickSideways__cpuFile062Move_f2ce9e79
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile062Move_f2ce9e79
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructA cpuFile062Move_StructA__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructB cpuFile062Move_StructB__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructC cpuFile062Move_StructC__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructG cpuFile062Move_StructG__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructP cpuFile062Move_StructP__cpuFile062Move_f2ce9e79
extern u8 gGameWork[];


typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile062Move_StructG;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} cpuFile062Move_StructC;

typedef struct {
    u8 pad0[0xC];
    cpuFile062Move_StructC *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[2];
    s16 unk98;
    u8 pad4[2];
    u32 unk9C;
} cpuFile062Move_StructA;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad0[2];
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 ba : 3;
    u32 bb : 4;
    u32 bc : 2;
    u32 bd : 2;
    u32 be : 2;
    u32 bf : 3;
    u32 bg : 6;
    u32 bh : 2;
    u32 bi : 8;
    u8 pad2[4];
    u32 c31 : 1;
    u32 c0 : 31;
} cpuFile062Move_StructB;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile062Move_StructP;

#define G ((cpuFile062Move_StructG *)gGameWork)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleCpuFacingOpponent(void *);
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef G
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile062Move_StructA
#undef cpuFile062Move_StructB
#undef cpuFile062Move_StructC
#undef cpuFile062Move_StructG
#undef cpuFile062Move_StructP
#define gGameWork gGameWork__cpuFile062Move_148a2cb1
#define D_801BBC8C D_801BBC8C__cpuFile062Move_148a2cb1
#define D_801BBCAC D_801BBCAC__cpuFile062Move_148a2cb1
#define mathSinTbl13 mathSinTbl13__cpuFile062Move_148a2cb1
#define mathCosTbl13 mathCosTbl13__cpuFile062Move_148a2cb1
#define battleAngleToOpponent battleAngleToOpponent__cpuFile062Move_148a2cb1
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile062Move_148a2cb1
#define battleCpuStickSideways battleCpuStickSideways__cpuFile062Move_148a2cb1
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile062Move_148a2cb1
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile062Move_148a2cb1
#define cpuFile062Move_StructA cpuFile062Move_StructA__cpuFile062Move_148a2cb1
#define cpuFile062Move_StructB cpuFile062Move_StructB__cpuFile062Move_148a2cb1
#define cpuFile062Move_StructC cpuFile062Move_StructC__cpuFile062Move_148a2cb1
#define cpuFile062Move_StructG cpuFile062Move_StructG__cpuFile062Move_148a2cb1
#define cpuFile062Move_StructP cpuFile062Move_StructP__cpuFile062Move_148a2cb1

extern u8 gGameWork[];

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile062Move_StructG;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} cpuFile062Move_StructC;

typedef struct {
    u8 pad0[0xC];
    cpuFile062Move_StructC *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[2];
    s16 unk98;
    u8 pad4[2];
    u32 unk9C;
} cpuFile062Move_StructA;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad0[2];
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 ba : 3;
    u32 bb : 4;
    u32 bc : 2;
    u32 bd : 2;
    u32 be : 2;
    u32 bf : 3;
    u32 bg : 6;
    u32 bh : 2;
    u32 bi : 8;
    u8 pad2[4];
    u32 c31 : 1;
    u32 c0 : 31;
} cpuFile062Move_StructB;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile062Move_StructP;

#define G ((cpuFile062Move_StructG *)gGameWork)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 battleAngleToOpponent(void *, void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
void cpuFile062Move(cpuFile062Move_StructA *arg0, s32 arg1) {
    s32 character_id;
    s16 sp32;
    cpuFile062Move_StructP *sp2C;
    cpuFile062Move_StructB *a1;
    cpuFile062Move_StructB *v1;
    u16 n;
    s16 ang;

    sp32 = (s16)(0x2800 - G->unk232) & 0x1FFF;
    character_id = G->unkDC;
    sp2C = (arg0->unkC->unkC == character_id) ? (cpuFile062Move_StructP *)D_801BBC8C : (cpuFile062Move_StructP *)D_801BBCAC;
    if (arg0->unkC->unkC == character_id) {
        a1 = (cpuFile062Move_StructB *)D_801BC03C;
    } else {
        a1 = (cpuFile062Move_StructB *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == character_id) {
        v1 = (cpuFile062Move_StructB *)D_801BC3D8;
    } else {
        v1 = (cpuFile062Move_StructB *)D_801BC03C;
    }
    if (arg0->unk91 == 1 && G->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (a1->bd == 0 || a1->bb == 1) {
        return;
    }
    if (G->unk1031 >= 7 && G->unk1031 != 15) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (G->unk1031 != 5 || a1->bf != 0 || battleCpuMashRWhenGrabbed(arg0, a1, sp2C, 10) != 0) {
        return;
    }
    if (G->unkB90 < 15.0 || arg0->unk95 == 1) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
        }
        if (G->unkB90 > 20.0) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            if (a1->bh != 0) {
                a1->bh = 0;
            }
        } else if (v1->be != 0 || v1->bb == 2) {
            if (a1->unk6 >= 100) {
                sp2C->unk4 = 0x8000;
            }
        } else {
            if (arg0->unk91 == 2) {
                arg0->unk92 = 4;
            }
            if (arg0->unk92 == 1) {
                if (a1->c31) {
                    arg0->unk92 = 3;
                    arg0->unk90 = 0;
                    return;
                }
                if (a1->unk6 >= 0x47) {
                    battleCpuPadHoldTechButtons(sp2C, a1);
                    arg0->unk91 = 1;
                    arg0->unk92 = 2;
                    return;
                }
                battleCpuStickSideways(arg0, sp2C, 4);
            } else if (arg0->unk92 == 2) {
                if (a1->c31) {
                    arg0->unk92 = 3;
                }
                if (a1->bh == 2) {
                    arg0->unk92 = 4;
                }
                if (a1->bh == 0) {
                    arg0->unk92 = 1;
                }
            } else if (arg0->unk92 == 3) {
                n = (a1->unk2 * 10) / (f32)a1->unk0 + 20.0f;
                if (!a1->c31) {
                    arg0->unk92 = 0;
                }
                if (n < arg0->unk90++) {
                    if (a1->c31) {
                        arg0->unk92 = 4;
                        arg0->unk90 = 0;
                    }
                }
            } else if (arg0->unk92 == 4) {
                if (a1->unk6 >= 100 && battleCpuFacingOpponent(arg0, a1) != 0) {
                    a1->bh = 0;
                    sp2C->unk4 = 0x8000;
                    arg0->unk91 = 0;
                    arg0->unk92 = 5;
                    return;
                }
                battleCpuStickSideways(arg0, sp2C, 4);
            } else if (arg0->unk92 == 5 && G->unk1031 == 5) {
                arg0->unk95 = 0;
                arg0->unk92 = 0;
            }
        }
    } else {
        if (arg0->unk91 == 1) {
            arg0->unk91 = 2;
        }
        if (a1->bh == 2) {
            a1->bh = 0;
        }
        if (G->unkB90 > 25.0f && v1->unk0 * (0.8) < v1->unk2 && a1->unk6 >= 100 && arg0->unk98 != 0) {
            sp2C->unk4 = 0x8000;
            arg0->unk98--;
        }
        if ((arg0->unk9C & 0x1F) < 10) {
            ang = battleAngleToOpponent(arg0, a1) + sp32;
            sp2C->unk6 = -mathCosTbl13(ang) * 80.0f;
            sp2C->unk8 = mathSinTbl13(ang) * 80.0f;
        }
    }
}
#undef G
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile062Move_StructA
#undef cpuFile062Move_StructB
#undef cpuFile062Move_StructC
#undef cpuFile062Move_StructG
#undef cpuFile062Move_StructP
#define gGameWork gGameWork__cpuFile062Move_f2ce9e79
#define D_801BBC8C D_801BBC8C__cpuFile062Move_f2ce9e79
#define D_801BBCAC D_801BBCAC__cpuFile062Move_f2ce9e79
#define G ((cpuFile062Move_StructG *)gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuFile062Move_f2ce9e79
#define mathCosTbl13 mathCosTbl13__cpuFile062Move_f2ce9e79
#define battleAngleToOpponent battleAngleToOpponent__cpuFile062Move_f2ce9e79
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile062Move_f2ce9e79
#define battleCpuStickSideways battleCpuStickSideways__cpuFile062Move_f2ce9e79
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile062Move_f2ce9e79
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructA cpuFile062Move_StructA__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructB cpuFile062Move_StructB__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructC cpuFile062Move_StructC__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructG cpuFile062Move_StructG__cpuFile062Move_f2ce9e79
#define cpuFile062Move_StructP cpuFile062Move_StructP__cpuFile062Move_f2ce9e79
#undef G
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuFile062Move_StructA
#undef cpuFile062Move_StructB
#undef cpuFile062Move_StructC
#undef cpuFile062Move_StructG
#undef cpuFile062Move_StructP
#define gGameWork gGameWork__cpuFile062Move
#define D_801BBC8C D_801BBC8C__cpuFile062Move
#define D_801BBCAC D_801BBCAC__cpuFile062Move
#define G ((cpuFile062Move_StructG *)gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuFile062Move
#define mathCosTbl13 mathCosTbl13__cpuFile062Move
#define battleAngleToOpponent battleAngleToOpponent__cpuFile062Move
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuFile062Move
#define battleCpuStickSideways battleCpuStickSideways__cpuFile062Move
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuFile062Move
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuFile062Move
#undef G
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_8038DB78
#undef mathSinTbl13
#undef mathCosTbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons



s32 cpuFile062ChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2) {
    u32 v = *(u32 *)(arg2 + 0x30);
    if ((((v << 11) >> 30) != 0) || (((v << 3) >> 28) == 2)) {
        battleCpuPickTechByFacing(arg1);
        *(s16 *)(arg0 + 0x9A) |= 8;
    } else if ((*(u32 *)(arg1 + 0x38) >> 31) != 0) {
        arg1[0x2D8] = 2;
        *(s16 *)(arg0 + 0x9A) |= 2;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else if ((*(f32 *)(D_801BC3D8 + 0x3A8) > 25.0f) && (((f64)*(s16 *)arg2 * (0.8)) < (f64)*(s16 *)(arg2 + 2))) {
        arg1[0x2D8] = 0x13;
        arg1[0x2D9] = 2;
    } else {
        arg1[0x2D8] = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0[0xA1] = arg1[0x2D8];
    arg0[0xA2] = arg1[0x2D9];
}


struct cpuFile062AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


void cpuFile062AttackThinkInit(struct cpuFile062AttackThinkInit_Struct *arg0, void *arg1) {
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
    battleCpuMoveReset(arg0, var_a1, var_a2);
    cpuFile062ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuFile062AttackThink);
}

#undef cpuFile062AttackThink
#define gGameWork gGameWork__cpuFile062AttackThink
#define D_8038D784 D_8038D784__cpuFile062AttackThink
#define D_8038DB88 D_8038DB88__cpuFile062AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile062AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile062AttackThink
#define cpuFile062ChooseAttack cpuFile062ChooseAttack__cpuFile062AttackThink
extern u8 D_8038D784[];
s32 cpuFile062ChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


struct cpuFile062AttackThink_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x81];
    u8 unk91, unk92, unk93;
    u8 pad2[6];
    s16 unk9A;
    u8 pad3[0xC];
    u8 unkA8;
    u8 pad4[3];
    void *unkAC, *unkB0;
};
struct cpuFile062AttackThink_StructB {
    s16 unk0, unk2;
    u8 pad0[0x2C];
    u32 c29 : 3;
    u32 c25 : 4;
    u32 c21 : 4;
    u32 c19 : 2;
    u16 c16 : 3;    /* the command request, read as a halfword */
    u16 c0;
    u8 pad1[4];
    u32 b31 : 1;
    u32 b30 : 2;
    u32 b28 : 1;
    u32 b0 : 28;
};
extern u8 gGameWork[];
extern f64 D_8038DB88;
extern void battleCpuThinkCommitAtMain();
extern s32 battleCpuLimbBreakChanged(void *, void *);

#undef gGameWork
#undef D_8038D784
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFile062ChooseAttack
#define gGameWork gGameWork__cpuFile062AttackThink_3d2df614
#define D_8038D784 D_8038D784__cpuFile062AttackThink_3d2df614
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile062AttackThink_3d2df614
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile062AttackThink_3d2df614
#define cpuFile062ChooseAttack cpuFile062ChooseAttack__cpuFile062AttackThink_3d2df614
#define cpuFile062AttackThink_StructA cpuFile062AttackThink_StructA__cpuFile062AttackThink_3d2df614
#define cpuFile062AttackThink_StructB cpuFile062AttackThink_StructB__cpuFile062AttackThink_3d2df614
extern u8 D_8038D784[];
s32 cpuFile062ChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


struct cpuFile062AttackThink_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x81];
    u8 unk91, unk92, unk93;
    u8 pad2[6];
    s16 unk9A;
    u8 pad3[0xC];
    u8 unkA8;
    u8 pad4[3];
    void *unkAC, *unkB0;
};
struct cpuFile062AttackThink_StructB {
    s16 unk0, unk2;
    u8 pad0[0x2C];
    u32 c29 : 3;
    u32 c25 : 4;
    u32 c21 : 4;
    u32 c19 : 2;
    u16 c16 : 3;    /* the command request, read as a halfword */
    u16 c0;
    u8 pad1[4];
    u32 b31 : 1;
    u32 b30 : 2;
    u32 b28 : 1;
    u32 b0 : 28;
};
extern u8 gGameWork[];
extern void battleCpuThinkCommitAtMain();
extern s32 battleCpuLimbBreakChanged();

void cpuFile062AttackThink(struct cpuFile062AttackThink_StructA *arg0, s32 arg1) {
    struct cpuFile062AttackThink_StructB *var_a3;
    struct cpuFile062AttackThink_StructB *var_a2;
    s32 temp_v1;
    s32 temp_v0;
    s16 flags;

    temp_v1 = arg0->unkC;
    temp_v0 = *(s32 *)(gGameWork + 0xDC);
    if (temp_v0 == temp_v1) var_a3 = (void *)D_801BC03C;
    else var_a3 = (void *)D_801BC3D8;
    if (temp_v0 == temp_v1) var_a2 = (void *)D_801BC3D8;
    else var_a2 = (void *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if (var_a3->c16 || gGameWork[0x1031] == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork[0x1031] == 7) {
        arg0->unkAC = D_8038D784;
        arg0->unkB0 = D_8038D784;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a3, var_a2)) {
        arg0->unk91 = 0;
        cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
        return;
    }
    if (var_a2->c19 != 0 || var_a2->c25 == 2) {
        cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
        return;
    }
    if (var_a2->c19 == 0 && var_a2->c25 != 2) {
        temp_v0 = arg0->unk9A;
        if (temp_v0 & 8) {
            arg0->unk9A = temp_v0 ^ 8;
            cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
            return;
        }
    }
    if (*(f32 *)(gGameWork + 0xB90) > 25.0f) {
        flags = arg0->unk9A;
        if (flags == 0 && (f64)var_a2->unk0 * (0.8) < (f64)var_a2->unk2) {
            arg0->unk9A = flags | 0x100;
            cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
            return;
        }
    }
    if (*(f32 *)(gGameWork + 0xB90) <= 25.0f) {
        flags = arg0->unk9A;
        if (flags & 0x100) {
            arg0->unk9A = flags ^ 0x100;
            cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
            return;
        }
    }
    if (var_a3->b31 && !var_a3->b28 && !(arg0->unk9A & 2)) {
        cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
        return;
    }
    if (var_a3->b31 && var_a3->b28 && !(arg0->unk9A & 4)) {
        cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
        return;
    }
    if (!var_a3->b31) {
        flags = arg0->unk9A;
        if (flags & 6) {
            arg0->unk92 = arg0->unk93;
            arg0->unk9A = flags & 0xF9;
            cpuFile062ChooseAttack((void *)arg0, (void *)var_a3, (void *)var_a2);
        }
    }
}
#undef gGameWork
#undef D_8038D784
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFile062ChooseAttack
#undef cpuFile062AttackThink_StructA
#undef cpuFile062AttackThink_StructB
#define gGameWork gGameWork__cpuFile062AttackThink
#define D_8038D784 D_8038D784__cpuFile062AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuFile062AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuFile062AttackThink
#define cpuFile062ChooseAttack cpuFile062ChooseAttack__cpuFile062AttackThink
#undef gGameWork
#undef D_8038D784
#undef D_8038DB88
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuFile062ChooseAttack
#define cpuFile062AttackThink cpuFile062AttackThink__decl

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuFile062ChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuFile062ChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};


void cpuFile062ChooseDefense(struct cpuFile062ChooseDefense_StructA *arg0, struct cpuFile062ChooseDefense_StructB *arg1)
{
  s32 temp_v0;
  s32 k;
  temp_v0 = arg1->unk333;
  k = 2;
  if (temp_v0 == 0)
  {
    goto case0;
  }
  if (1 == temp_v0)
  {
    goto case1;
  }
  if (temp_v0 == k)
  {
    goto case2;
    done:
    return;

  }
  goto done;
  case0:
  arg0->unkA5 = 0;

  arg1->unk333 = (u8) (arg1->unk333 + 1);
  return;
  case1:
  battleCpuPickEvadeDir();

  arg1->unk333 = (u8) (arg1->unk333 + 1);
  return;
  case2:
  if (arg1->unk6 >= 0x64)
  {
    arg0->unkA5 = k;
  }
  else
  {
    arg0->unkA5 = 0;
  }

  arg1->unk333 = 0;
  return;
}



/* Readonly diagnostics, formerly D_8038DB70.s. */
const u8 D_8038DB70[0x8] =
    "\245\327%d\n\000\000";
/* hh-owned-pool cpuFile062Move 8038DB78 8038DB80 */
/* hh-owned-pool cpuFile062ChooseAttack 8038DB80 8038DB88 */
/* hh-owned-pool cpuFile062AttackThink 8038DB88 8038DB90 */
