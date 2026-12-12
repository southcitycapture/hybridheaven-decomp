#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuBeastIceMoveInit();
extern void cpuBeastIceAttackThinkInit();
u32 D_8038D7F0[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuBeastIceMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuBeastIceAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuBeastIceMove();

void cpuBeastIceMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuBeastIceMove);
}


struct cpuBeastIceMove_Obj {
    u8 pad0[0xC];
    struct cpuBeastIceMove_Obj *unkC2;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    u32 unk9C;
};
struct cpuBeastIceMove_Obj0 {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuBeastIceMove_Ent {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuBeastIceMove_Pl {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    unsigned f29 : 3;
    unsigned f25 : 4;
    unsigned f23 : 2;
    unsigned f21 : 2;
    unsigned f19 : 2;
    unsigned f16 : 3;
    unsigned f10 : 6;
    unsigned f8 : 2;
    unsigned f0 : 8;
    u8 pad34[0x312 - 0x34];
    s16 unk312;
    u8 pad314[0x396 - 0x314];
    u8 unk396;
};
struct cpuBeastIceMove_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuBeastIceAttackThink_StructGlobal;
extern struct cpuBeastIceAttackThink_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define gGameWork (((struct cpuBeastIceMove_G *)&gGameWork)[0])
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *, void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#define ISP1 (dc == ((struct cpuBeastIceMove_Obj0 *)arg0->unkC2)->unkC)

#undef gGameWork
#undef ISP1
#define gGameWork gGameWork__cpuBeastIceMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuBeastIceMove
#define cpuBeastIceAttackThink_StructGlobal cpuBeastIceAttackThink_StructGlobal__cpuBeastIceMove
struct cpuBeastIceAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};


struct cpuBeastIceMove_StructObj {
    u8 pad0[0xC];
    struct cpuBeastIceMove_StructObj *unkC2;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    u32 unk9C;
};
struct cpuBeastIceMove_StructObj0 {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuBeastIceMove_StructEnt {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuBeastIceMove_StructPl {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    unsigned f29 : 3;
    unsigned f25 : 4;
    unsigned f23 : 2;
    unsigned f21 : 2;
    unsigned f19 : 2;
    unsigned f16 : 3;
    unsigned f10 : 6;
    unsigned f8 : 2;
    unsigned f0 : 8;
    u8 pad34[0x312 - 0x34];
    s16 unk312;
    u8 pad314[0x396 - 0x314];
    u8 unk396;
};
struct cpuBeastIceMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuBeastIceAttackThink_StructGlobal;
extern struct cpuBeastIceAttackThink_StructGlobal gGameWork;
#define gGameWork (((struct cpuBeastIceMove_StructG *)&gGameWork)[0])
extern void battleCpuPadHoldTechButtons(void *, void *);

#define ISP1 (dc == ((struct cpuBeastIceMove_StructObj0 *)arg0->unkC2)->unkC)

void cpuBeastIceMove(struct cpuBeastIceMove_StructObj *arg0, void *arg1) {
    s16 ang;
    s16 sp34;
    struct cpuBeastIceMove_StructEnt *sp30;
    s32 dc;
    struct cpuBeastIceMove_StructPl *a1;
    struct cpuBeastIceMove_StructPl *v1;

    sp34 = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    dc = gGameWork.unkDC;
    sp30 = ISP1 ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    a1 = ISP1 ? (void *)D_801BC03C : (void *)D_801BC3D8;
    v1 = (dc != ((struct cpuBeastIceMove_StructObj0 *)arg0->unkC2)->unkC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    if ((arg0->unk91 == 1) && (gGameWork.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if (a1->f21 == 0) {
        return;
    }
    if (a1->f25 == 1) {
        return;
    }
    if ((gGameWork.unk1031 >= 7) && (gGameWork.unk1031 != 0xF)) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (gGameWork.unk1031 != 5) {
        return;
    }
    if (a1->f16 != 0) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0xA) != 0) {
        return;
    }
    if ((gGameWork.unkB90 < 20.0) || (arg0->unk95 == 1)) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (gGameWork.unkB90 > 25.0) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if (((v1->f19 != 0) && (v1->unk312 >= 0xB)) || (v1->f25 == 2)) {
            if (a1->unk6 >= 0x64) {
                sp30->unk4 = 0x8000;
            }
        } else {
            if (arg0->unk91 == 2) {
                arg0->unk92 = 3;
            }
            if (arg0->unk92 == 1) {
                if (a1->unk6 >= 0x46) {
                    battleCpuPadHoldTechButtons(sp30, a1);
                    arg0->unk91 = 1;
                    arg0->unk92 = 2;
                }
            } else if (arg0->unk92 == 2) {
                if (a1->f8 == 2) {
                    arg0->unk92 = 3;
                }
                if (a1->f8 == 0) {
                    arg0->unk92 = 1;
                }
            } else if (arg0->unk92 == 3) {
                if (a1->unk6 >= 0x64) {
                    if (battleCpuFacingOpponent(arg0, a1) != 0) {
                        a1->f8 = 0;
                        sp30->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        return;
                    }
                }
                battleCpuStickSideways(arg0, sp30, 4);
            }
        }
    } else {
        if (arg0->unk91 == 1) {
            arg0->unk91 = 2;
        }
        if (a1->f8 == 2) {
            a1->f8 = 0;
        }
        if ((arg0->unk98 == 0) && (a1->unk6 >= 0x64)) {
            if ((battleCpuFacingOpponent(arg0, a1) != 0) && (gGameWork.unkB90 < 40.0f) && (gGameWork.unkB90 > 25.0f) && (v1->unk396 == 0)) {
                a1->f8 = 0;
                sp30->unk4 = 0x8000;
                arg0->unk98 = 0x32;
                return;
            }
        }
        if (arg0->unk98 != 0) {
            arg0->unk98 = arg0->unk98 - 1;
        }
        if ((arg0->unk9C & 0x7F) < 0x3F) {
            ang = battleAngleToOpponent(arg0, a1) + sp34;
            sp30->unk6 = -mathCosTbl13(ang) * 80.0f;
            sp30->unk8 = mathSinTbl13(ang) * 80.0f;
        }
    }
}
#undef ISP1
#undef gGameWork
#undef gGameWork
#undef battleCpuPadHoldTechButtons
#undef cpuBeastIceAttackThink_StructGlobal
#define gGameWork (((struct cpuBeastIceMove_G *)&gGameWork)[0])
#define ISP1 (dc == ((struct cpuBeastIceMove_Obj0 *)arg0->unkC2)->unkC)
#undef ISP1
#undef gGameWork

#define D_8038D45C D_8038D45C__cpuBeastIceChooseAttack
#define battleCpuPickCommand8Tech battleCpuPickCommand8Tech__cpuBeastIceChooseAttack
#define battleCpuPickTechnique battleCpuPickTechnique__cpuBeastIceChooseAttack
#define battleRand battleRand__cpuBeastIceChooseAttack
#define cpuBeastIceChooseAttack cpuBeastIceChooseAttack_decl
#undef cpuBeastIceChooseAttack

struct cpuBeastIceChooseAttack_StructObj {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuBeastIceChooseAttack_StructState {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuBeastIceChooseAttack_StructOther {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x396 - 0x34];
    u8 unk396;
};
extern void battleCpuPickCommand8Tech(void *);
extern s32 battleRand(s32);
extern void battleCpuPickTechnique(void *, void *, s32);

#define OBJ ((struct cpuBeastIceChooseAttack_StructObj *)arg0)

void cpuBeastIceChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuBeastIceChooseAttack_StructState *state = arg1;
    struct cpuBeastIceChooseAttack_StructOther *other = arg2;

    if ((*(f32 *)((u8 *)&D_801BC3D8 + 0x3A8) > 25.0f) && (other->unk396 == 0)) {
        state->unk2D8 = 0x13;
        state->unk2D9 = 6;
    } else if (((u32)(other->unk30 << 11) >> 30) != 0) {
        battleCpuPickCommand8Tech(state);
        OBJ->unk9A |= 8;
    } else if (battleRand(2) == 0) {
        state->unk2D8 = 0;
        battleCpuPickTechnique(arg0, state, 1);
    } else {
        state->unk2D8 = 1;
        state->unk2D9 = 0x23;
    }
    OBJ->unkA1 = state->unk2D8;
    OBJ->unkA2 = state->unk2D9;
}

extern void D_8038D45C(void *, void *, void *);
#define cpuBeastIceChooseAttack D_8038D45C
#undef OBJ
#undef D_8038D45C
#undef battleCpuPickCommand8Tech
#undef battleCpuPickTechnique
#undef battleRand


struct cpuBeastIceAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
struct cpuBeastIceAttackThink_StructObj;
#define cpuBeastIceAttackThink cpuBeastIceAttackThink__decl260
void cpuBeastIceAttackThink(struct cpuBeastIceAttackThink_StructObj *arg0, void *arg1);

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
#undef cpuBeastIceAttackThink


struct cpuBeastIceAttackThink_StructObj {
    u8 pad0[0x0C];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastIceAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastIceAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x396 - 0x34];
    u8 unk396;
};

struct cpuBeastIceAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};

extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

#undef cpuBeastIceChooseAttack
#define gGameWork gGameWork__cpuBeastIceAttackThink
#define D_801BC03C D_801BC03C__cpuBeastIceAttackThink
#define D_801BC3D8 D_801BC3D8__cpuBeastIceAttackThink
#define gobjSetMidProc gobjSetMidProc__cpuBeastIceAttackThink
#define cpuBeastIceChooseAttack cpuBeastIceChooseAttack__cpuBeastIceAttackThink
#define cpuBeastIceAttackThink_StructA cpuBeastIceAttackThink_StructA__cpuBeastIceAttackThink
#define cpuBeastIceAttackThink_StructB cpuBeastIceAttackThink_StructB__cpuBeastIceAttackThink
#define cpuBeastIceAttackThink_StructGlobal cpuBeastIceAttackThink_StructGlobal__cpuBeastIceAttackThink
#define cpuBeastIceAttackThink_StructObj cpuBeastIceAttackThink_StructObj__cpuBeastIceAttackThink

struct cpuBeastIceAttackThink_StructObj {
    u8 pad0[0x0C];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastIceAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastIceAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x396 - 0x34];
    u8 unk396;
};

struct cpuBeastIceAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern void gobjSetMidProc(void *, s32);
extern void cpuBeastIceChooseAttack();
extern struct cpuBeastIceAttackThink_StructGlobal gGameWork;
extern struct cpuBeastIceAttackThink_StructB D_801BC03C;
extern struct cpuBeastIceAttackThink_StructA D_801BC3D8;

void cpuBeastIceAttackThink(struct cpuBeastIceAttackThink_StructObj *arg0, void *arg1) {
    struct cpuBeastIceAttackThink_StructA *var_a1;
    struct cpuBeastIceAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;

    if (gGameWork.unkDC == arg0->unkC) {
        var_a1 = (struct cpuBeastIceAttackThink_StructA *) &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = (struct cpuBeastIceAttackThink_StructB *) &D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuBeastIceAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        return;
    }
    if (gGameWork.unkB90 > 25.0f) {
        temp_v0 = arg0->unk9A;
        if ((temp_v0 == 0) && (var_a2->unk396 == 0)) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
            return;
        }
    }
    if (gGameWork.unkB90 <= 20.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        arg0->unk9A = (s16) (arg0->unk9A ^ 8);
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gobjSetMidProc
#undef cpuBeastIceChooseAttack
#undef cpuBeastIceAttackThink_StructA
#undef cpuBeastIceAttackThink_StructB
#undef cpuBeastIceAttackThink_StructGlobal
#undef cpuBeastIceAttackThink_StructObj
#define cpuBeastIceChooseAttack D_8038D45C


struct cpuBeastIceChooseDefense_Arg0 {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuBeastIceChooseDefense_Arg1 {
    u8 pad[6];
    s16 unk6;
};

void battleCpuPickEvadeDir();

void cpuBeastIceChooseDefense(struct cpuBeastIceChooseDefense_Arg0 *arg0, struct cpuBeastIceChooseDefense_Arg1 *arg1) {
    if (arg1->unk6 >= 0x64) {
        arg0->unkA5 = 2;
        return;
    }
    battleCpuPickEvadeDir();
}


/* Readonly diagnostics, formerly D_8038D820.s. */
const u8 D_8038D820[0x5C] =
    "\243\303\243\320\243\325(\243\264\300\273\275\303(\311\271):\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\243\264\300\273\275\303(\311\271))\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
