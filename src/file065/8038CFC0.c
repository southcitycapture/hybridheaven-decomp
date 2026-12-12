#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMachineMan3MoveInit();
extern void cpuMachineMan3AttackThinkInit();
u32 D_8038D720[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMachineMan3MoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMachineMan3AttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuMachineMan3Move();

void cpuMachineMan3MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuMachineMan3Move);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

struct cpuMachineMan3Move_StructP {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 pad2[2];
    u8 unk95;
    u8 pad3[2];
    s16 unk98;
    u8 pad4[2];
    u32 unk9C;
};
struct cpuMachineMan3Move_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuMachineMan3Move_StructO2 {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuMachineMan3Move_StructE {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 f0 : 3;
    u32 f3 : 4;
    u32 f7 : 2;
    u32 f9 : 2;
    u32 f11 : 2;
    u32 f13 : 3;
    u32 f16 : 6;
    u32 f22 : 2;
    u32 f24 : 8;
    u8 pad3[0x312 - 0x34];
    s16 unk312;
};

struct cpuMachineMan3Move_StructH {
    u8 pad0[0x30];
    u16 h0 : 13;
    u16 h13 : 3;
};

extern struct cpuMachineMan3Move_StructG gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern s32 battleAngleToOpponent(void *, void *, s16);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);

#define gGameWork gGameWork__cpuMachineMan3Move
#define cpuMachineMan3Move_StructE cpuMachineMan3Move_StructE__cpuMachineMan3Move
#define cpuMachineMan3Move_StructG cpuMachineMan3Move_StructG__cpuMachineMan3Move
#define cpuMachineMan3Move_StructO2 cpuMachineMan3Move_StructO2__cpuMachineMan3Move
#define cpuMachineMan3Move_StructP cpuMachineMan3Move_StructP__cpuMachineMan3Move
extern u8 gGameWork[];


struct cpuMachineMan3Move_StructP {
    u8 pad0[0xC]; u8 *unkC; u8 pad1[0x92 - 0x10]; u8 unk92;
    u8 pad2[2]; u8 unk95; u8 pad3[2]; s16 unk98; u8 pad4[2]; u32 unk9C;
};
struct cpuMachineMan3Move_StructG {
    u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x232 - 0xE0]; s16 unk232;
    u8 pad2[0xB90 - 0x234]; f32 unkB90; u8 pad3[0x1031 - 0xB94]; u8 unk1031;
};
struct cpuMachineMan3Move_StructO2 { u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6; s16 unk8; };
struct cpuMachineMan3Move_StructE {
    u8 pad0[6]; s16 unk6; u8 pad1[0x30 - 8];
    u32 f0 : 3; u32 f3 : 4; u32 f7 : 2; u32 f9 : 2; u32 f11 : 2;
    u32 f13 : 3; u32 f16 : 6; u32 f22 : 2; u32 f24 : 8;
    u8 pad3[0x312 - 0x34]; s16 unk312;
};

void cpuMachineMan3Move(struct cpuMachineMan3Move_StructP *arg0, s32 arg1) {
    s16 a0;
    s16 heading;
    s16 a2;
    s16 attack_angle;
    struct cpuMachineMan3Move_StructO2 *sp24;
    s32 phase;
    struct cpuMachineMan3Move_StructE *a1;
    struct cpuMachineMan3Move_StructE *v1;
    f64 d;
    u16 t;

    a2 = (s16)(0x2800 - ((struct cpuMachineMan3Move_StructG *)gGameWork)->unk232) & 0x1FFF;
    attack_angle = a2;
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC == *(s32 *)(arg0->unkC + 0xC)) {
        sp24 = (void *)D_801BBC8C;
    } else {
        sp24 = (void *)D_801BBCAC;
    }
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC == *(s32 *)(arg0->unkC + 0xC)) {
        a1 = (void *)D_801BC03C;
    } else {
        a1 = (void *)D_801BC3D8;
    }
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC == *(s32 *)(arg0->unkC + 0xC)) {
        v1 = (void *)D_801BC3D8;
    } else {
        v1 = (void *)D_801BC03C;
    }
    if (a1->f9 == 0) return;
    if (a1->f3 == 1) return;
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 >= 7 && ((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 != 0xF) {
        arg0->unk95 = 0;
        arg0->unk92 = 0;
    }
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 != 5) return;
    if ((a1->f13 & 7) != 0) return;
    d = ((struct cpuMachineMan3Move_StructG *)gGameWork)->unkB90;
    if ((d < 15.0 || arg0->unk95 == 1) && arg0->unk98 == 0) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if ((v1->f11 != 0 && v1->unk312 >= 0xB) || v1->f3 == 2) {
            if (a1->unk6 >= 0x64) sp24->unk4 = 0x8000;
            return;
        }
        if (d > 20.0) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if (arg0->unk92 == 1) {
            if (a1->unk6 >= 0x64) {
                if (battleCpuFacingOpponent(arg0, a1, attack_angle) != 0) {
                    a1->f22 = 0;
                    sp24->unk4 = 0x8000;
                    arg0->unk98 = 0x1E;
                    return;
                }
            }
            battleCpuStickSideways(arg0, sp24, 4);
        }
        return;
    }
    if (a1->f22 == 2) a1->f22 = 0;
    t = arg0->unk9C % 0x130;
    phase = t;
    if (phase < 0x30) {
        heading = battleAngleToOpponent(arg0, a1, a2) + a2;
        a0 = heading & 0x1FFF;
    } else if (t < 0x60) {
        a0 = (s16)(battleAngleToOpponent(arg0, a1, a2) + a2 + 0x800) & 0x1FFF;
    } else if (t < 0x90) {
        a0 = (s16)(battleAngleToOpponent(arg0, a1, a2) + a2) & 0x1FFF;
    } else if (t < 0xC0) {
        a0 = (s16)(battleAngleToOpponent(arg0, a1, a2) + a2 - 0x800) & 0x1FFF;
    } else if (t < 0xE0) {
        a0 = (s16)(battleAngleToOpponent(arg0, a1, a2) + a2) & 0x1FFF;
    } else if (t < 0x110) {
        a0 = (s16)(battleAngleToOpponent(arg0, a1, a2) + a2 + 0x800) & 0x1FFF;
    } else return;
    if (arg0->unk98 != 0) arg0->unk98 = arg0->unk98 - 1;
    sp24->unk2 = 0x2000;
    heading = a0;
    sp24->unk6 = -mathCosTbl13(a0) * 40.0f;
    sp24->unk8 = mathSinTbl13(heading) * 40.0f;
}
#undef gGameWork
#undef cpuMachineMan3Move_StructE
#undef cpuMachineMan3Move_StructG
#undef cpuMachineMan3Move_StructO2
#undef cpuMachineMan3Move_StructP


struct cpuMachineMan3ChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[6];
    u16 unk9A;
    u8 pad2[5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuMachineMan3ChooseAttack_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuMachineMan3ChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuMachineMan3ChooseAttack(struct cpuMachineMan3ChooseAttack_StructA *arg0, struct cpuMachineMan3ChooseAttack_StructB *arg1, struct cpuMachineMan3ChooseAttack_StructC *arg2)
{
  s32 temp_v0;
  u8 temp_v0_2;
  if (((arg2->unk30 << 0xB) >> 0x1E) != 0)
  {
    battleCpuPickCommand8Tech(arg1);
    arg0->unk9A = 8;
  }
  else
  {
    temp_v0 = arg0->unk92;
    if (temp_v0 == 0)
    {
      arg1->unk2D8 = 0;
      battleCpuPickTechnique(arg0, arg1, 1);
      temp_v0_2 = arg0->unk92;
      arg0->unk92 = temp_v0_2 + 1;
      arg0->unk93 = temp_v0_2;
    }
    else
      if (temp_v0 == 1)
    {
      arg1->unk2D8 = 1;
      battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
      arg0->unk93 = (arg0->unk92 = 0);
    }
  }
  arg0->unkA1 = arg1->unk2D8;
  arg0->unkA2 = arg1->unk2D9;
}


struct cpuMachineMan3AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern s32 D_801BBCCC;
#define cpuMachineMan3AttackThink cpuMachineMan3AttackThink__decl236
extern u8 cpuMachineMan3AttackThink[];

void cpuMachineMan3AttackThinkInit(struct cpuMachineMan3AttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuMachineMan3ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMachineMan3AttackThink);
}
#undef cpuMachineMan3AttackThink

#define D_8038D59C D_8038D59C__cpuMachineMan3AttackThink
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMachineMan3AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMachineMan3AttackThink
struct cpuMachineMan3AttackThink_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0x9A-0x92]; s16 unk9A; u8 pad5[0xA8-0x9C]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct cpuMachineMan3AttackThink_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D59C[];
extern s32 battleCpuLimbBreakChanged(void *, void *);
#define cpuMachineMan3AttackThink cpuMachineMan3AttackThink__decl292
void cpuMachineMan3AttackThink(struct cpuMachineMan3AttackThink_StructA *arg0, s32 arg1);

#undef cpuMachineMan3AttackThink
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#define gGameWork gGameWork__cpuMachineMan3AttackThink_b73b5c0f
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMachineMan3AttackThink_b73b5c0f
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3Move_StructG cpuMachineMan3Move_StructG__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3ChooseAttack cpuMachineMan3ChooseAttack__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3ChooseAttack_StructA cpuMachineMan3ChooseAttack_StructA__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3ChooseAttack_StructB cpuMachineMan3ChooseAttack_StructB__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3ChooseAttack_StructC cpuMachineMan3ChooseAttack_StructC__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3AttackThink_StructA cpuMachineMan3AttackThink_StructA__cpuMachineMan3AttackThink_b73b5c0f
#define cpuMachineMan3AttackThink_StructB cpuMachineMan3AttackThink_StructB__cpuMachineMan3AttackThink_b73b5c0f
extern u8 gGameWork[];
struct cpuMachineMan3Move_StructG {
    u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x232 - 0xE0]; s16 unk232;
    u8 pad2[0xB90 - 0x234]; f32 unkB90; u8 pad3[0x1031 - 0xB94]; u8 unk1031;
};
struct cpuMachineMan3ChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[6];
    u16 unk9A;
    u8 pad2[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMachineMan3ChooseAttack_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuMachineMan3ChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};
void cpuMachineMan3ChooseAttack(struct cpuMachineMan3ChooseAttack_StructA *arg0, struct cpuMachineMan3ChooseAttack_StructB *arg1, struct cpuMachineMan3ChooseAttack_StructC *arg2);

struct cpuMachineMan3AttackThink_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0x9A-0x92]; s16 unk9A; u8 pad5[0xA8-0x9C]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct cpuMachineMan3AttackThink_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern void battleCpuThinkCommitAtMain(void *, s32);
extern s32 battleCpuLimbBreakChanged();
void cpuMachineMan3AttackThink(struct cpuMachineMan3AttackThink_StructA *arg0, s32 arg1);

void cpuMachineMan3AttackThink(struct cpuMachineMan3AttackThink_StructA *arg0, s32 arg1) {
    struct cpuMachineMan3AttackThink_StructB *a1;
    struct cpuMachineMan3AttackThink_StructB *a2;
    u32 v;
    s32 t;

    a1 = (arg0->unkC == ((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC) ? (struct cpuMachineMan3AttackThink_StructB *)D_801BC03C : (struct cpuMachineMan3AttackThink_StructB *)D_801BC3D8;
    a2 = (arg0->unkC == ((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC) ? (struct cpuMachineMan3AttackThink_StructB *)D_801BC3D8 : (struct cpuMachineMan3AttackThink_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.h & 7) || ((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unkB0 = (void *)cpuMachineMan3AttackThink;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    v = (a2->unk30.w << 11) >> 30;
    if (v != 0 && !(arg0->unk9A & 8)) {
        cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (v == 0) {
        t = arg0->unk9A;
        if (t & 8) {
            arg0->unk9A = t ^ 8;
            cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}
#undef gGameWork
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain
#undef cpuMachineMan3Move_StructG
#undef cpuMachineMan3ChooseAttack
#undef cpuMachineMan3ChooseAttack_StructA
#undef cpuMachineMan3ChooseAttack_StructB
#undef cpuMachineMan3ChooseAttack_StructC
#undef cpuMachineMan3AttackThink_StructA
#undef cpuMachineMan3AttackThink_StructB
#define battleCpuLimbBreakChanged battleCpuLimbBreakChanged__cpuMachineMan3AttackThink
#define battleCpuThinkCommitAtMain battleCpuThinkCommitAtMain__cpuMachineMan3AttackThink
#undef D_8038D59C
#undef battleCpuLimbBreakChanged
#undef battleCpuThinkCommitAtMain

extern void battleCpuPickEvadeDir(void *, void *);

void cpuMachineMan3ChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D750.s. */
const u8 D_8038D750[0x5C] =
    "\243\303\243\320\243\325(\265\241\263\243\277\315\243\263\271\346:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\265\241\263\243\277\315\243\263\271\346)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
