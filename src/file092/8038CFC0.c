#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuMasterMoveInit();
extern void cpuMasterAttackThinkInit();
u32 D_8038D950[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMasterMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuMasterAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc();
#define cpuMasterMove cpuMasterMove__decl
extern u8 cpuMasterMove[];

void cpuMasterMoveInit(u8 *arg0, void *arg1)
{
  extern void func_80229500();
  func_80229500(arg0);
  arg0[0xA0] = 0;
  gobjSetMidProc(arg0, cpuMasterMove);
}

#undef cpuMasterMove
#define D_801BBBF0 D_801BBBF0__cpuMasterMove
#define D_801BBC8C D_801BBC8C__cpuMasterMove
#define D_801BBCAC D_801BBCAC__cpuMasterMove
#define D_801BC03C D_801BC03C__cpuMasterMove
#define D_801BC3D8 D_801BC3D8__cpuMasterMove
#define func_8001EAD0 func_8001EAD0__cpuMasterMove
#define func_8001EB64 func_8001EB64__cpuMasterMove
#define func_8010843C func_8010843C__cpuMasterMove
#define battleAngleToOpponent battleAngleToOpponent__cpuMasterMove
#define func_80228D90 func_80228D90__cpuMasterMove
#define func_802291FC func_802291FC__cpuMasterMove
#define cpuMasterAttackThink_StructG cpuMasterAttackThink_StructG__cpuMasterMove
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct cpuMasterAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuMasterAttackThink_StructG D_801BBBF0;

struct cpuMasterMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    void *unkE0;
    u8 padE4[0xF0 - 0xE4];
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuMasterMove_StructB {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuMasterMove_StructA {
    u8 pad0[0xC];
    struct cpuMasterMove_StructB *unkC;
    u8 pad10[0x2C - 0x10];
    u8 *unk2C;
    u8 pad30[0x90 - 0x30];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[3];
    u8 unk99;
    u8 pad9A[2];
    s32 unk9C;
};
struct cpuMasterMove_StructBF {
    u8 pad0[0x33];
    u8 b0 : 3;
    u8 f : 2;
    u8 b1 : 3;
};
struct cpuMasterMove_StructQ {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
s32 func_8010843C(f32, f32, f32, f32, f32, f32);
s16 battleAngleToOpponent(void *);
s32 func_80228D90(void *);
s32 func_802291FC(void *, void *, void *, s32);

#define Q(i) ((*(f32 **)((u8 *)sp44 + 0x2C))[i])
#define G ((struct cpuMasterMove_StructG *)&D_801BBBF0)
#define P8(p, o) (*(u8 *)((u8 *)(p) + (o)))
#define P16(p, o) (*(s16 *)((u8 *)(p) + (o)))

#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef P16
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef battleAngleToOpponent
#undef func_80228D90
#undef func_802291FC
#undef cpuMasterAttackThink_StructG
#define D_801BBBF0 D_801BBBF0__cpuMasterMove_1bfdcae2
#define D_801BBC8C D_801BBC8C__cpuMasterMove_1bfdcae2
#define D_801BBCAC D_801BBCAC__cpuMasterMove_1bfdcae2
#define D_801BC03C D_801BC03C__cpuMasterMove_1bfdcae2
#define D_801BC3D8 D_801BC3D8__cpuMasterMove_1bfdcae2
#define func_8001EAD0 func_8001EAD0__cpuMasterMove_1bfdcae2
#define func_8001EB64 func_8001EB64__cpuMasterMove_1bfdcae2
#define func_8010843C func_8010843C__cpuMasterMove_1bfdcae2
#define battleAngleToOpponent battleAngleToOpponent__cpuMasterMove_1bfdcae2
#define func_80228D90 func_80228D90__cpuMasterMove_1bfdcae2
#define func_802291FC func_802291FC__cpuMasterMove_1bfdcae2
#define cpuMasterMove_StructA cpuMasterMove_StructA__cpuMasterMove_1bfdcae2
#define cpuMasterMove_StructB cpuMasterMove_StructB__cpuMasterMove_1bfdcae2
#define cpuMasterMove_StructBF cpuMasterMove_StructBF__cpuMasterMove_1bfdcae2
#define cpuMasterMove_StructG cpuMasterMove_StructG__cpuMasterMove_1bfdcae2
#define cpuMasterMove_StructQ cpuMasterMove_StructQ__cpuMasterMove_1bfdcae2
#define cpuMasterAttackThink_StructG cpuMasterAttackThink_StructG__cpuMasterMove_1bfdcae2
extern struct cpuMasterAttackThink_StructG D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuMasterAttackThink_StructG { u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x1031-0xE0]; u8 unk1031; };
struct cpuMasterMove_StructG {
    u8 pad0[0xDC]; s32 unkDC; void *unkE0; u8 padE4[0xC]; void *unkF0;
    u8 padF4[0x13E]; s16 unk232; u8 pad234[0x95C]; f32 unkB90;
    u8 padB94[0x49D]; u8 unk1031;
};
struct cpuMasterMove_StructB { u8 pad0[0xC]; s32 unkC; };
struct cpuMasterMove_StructA {
    u8 pad0[0xC]; struct cpuMasterMove_StructB *unkC; u8 pad10[0x1C];
    u8 *unk2C; u8 pad30[0x60]; u8 unk90, unk91, unk92; u8 pad93[2];
    u8 unk95; u8 pad96[3]; u8 unk99; u8 pad9A[2]; s32 unk9C;
};
struct cpuMasterMove_StructBF { u8 pad0[0x33]; u8 b0:3; u8 f:2; u8 b1:3; };
struct cpuMasterMove_StructQ { s16 unk0, unk2; u16 unk4; s16 unk6, unk8; };
struct cpuMasterMove_StructPosition { u8 pad[0x2C]; f32 *coords; };
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent(void *);
extern s32 func_80228D90(void *);
extern s32 func_802291FC(void *, void *, void *, s32);
#define G ((struct cpuMasterMove_StructG *)&D_801BBBF0)
#define P16(p, o) (*(s16 *)((u8 *)(p) + (o)))
void cpuMasterMove(struct cpuMasterMove_StructA *arg0, s32 arg1) {
    s16 sp4E;
    s16 sp4C;
    struct cpuMasterMove_StructQ *sp48;
    struct cpuMasterMove_StructPosition *sp44;
    u8 *sp40;
    struct { f32 x, y, z; } position;
    s16 sp32;
    f32 sp2C;
    struct { u32 v; u8 st; u8 *p; } state;
    sp4C = (s16)(0x2800 - G->unk232) & 0x1FFF;
    sp48 = (arg0->unkC->unkC == G->unkDC) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    if (arg0->unkC->unkC == G->unkDC) { sp44 = G->unkE0; } else { sp44 = G->unkF0; }
    if (arg0->unkC->unkC == G->unkDC) { sp40 = D_801BC03C; } else { sp40 = D_801BC3D8; }
    if ((arg0->unk91 == 1) && (G->unk1031 == 7)) { arg0->unk91 = 2; }
    state.v = *(u32 *)(sp40 + 0x30);
    if ((((state.v << 11) >> 30) == 0) && (((state.v << 3) >> 28) != 1)) {
        if ((G->unk1031 >= 7) && (G->unk1031 != 0xF)) {
            P16(arg0, 0x98) = 0; arg0->unk95 = arg0->unk99; arg0->unk92 = arg0->unk99;
        }
        if ((G->unk1031 == 5) && !(*(u16 *)(sp40 + 0x30) & 7) && (func_802291FC(arg0, sp40, sp48, 0xA) == 0)) {
            if (((f64)G->unkB90 < 15.0) && (arg0->unk95 == 0)) {
                sp40[0x390] = 1;
                sp40[0x33] = sp40[0x33] & 0xFFE7;
                arg0->unk92 = 0;
                arg0->unk95 = 0x28;
                return;
            }
            if (arg0->unk95 > 0) { arg0->unk95 = arg0->unk95 - 1; }
            state.p = sp40; state.st = arg0->unk92;
            if (arg0->unk92 == 0) {
                state.p[0x390] = 0;
                if ((G->unkB90 < 40.0f) && (state.p[0x390] != 1)) {
                    sp2C = func_8001EB64((s16)((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF));
                    if (func_8010843C(position.x = sp44->coords[1], position.y = sp44->coords[2], position.z = sp44->coords[3], (sp2C * 40.0f) + position.x, position.y, position.z + (func_8001EAD0((s16)((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF)) * 40.0f)) != 0) {
                        sp2C = func_8001EB64((s16)((s16)(battleAngleToOpponent(arg0) + 0x400) & 0x1FFF));
                        if (func_8010843C(position.x = sp44->coords[1], position.y = sp44->coords[2], position.z = sp44->coords[3], (sp2C * 40.0f) + position.x, position.y, position.z + (func_8001EAD0((s16)((s16)(battleAngleToOpponent(arg0) + 0x400) & 0x1FFF)) * 40.0f)) == 0) {
                            sp4E = (s16)(battleAngleToOpponent(arg0) + sp4C + 0x400) & 0x1FFF;
                        }
                        sp2C = func_8001EB64((s16)((s16)(battleAngleToOpponent(arg0) - 0x400) & 0x1FFF));
                        if (func_8010843C(position.x = sp44->coords[1], position.y = sp44->coords[2], position.z = sp44->coords[3], (sp2C * 40.0f) + position.x, position.y, position.z + (func_8001EAD0((s16)((s16)(battleAngleToOpponent(arg0) - 0x400) & 0x1FFF)) * 40.0f)) == 0) {
                            sp4E = (s16)((battleAngleToOpponent(arg0) + sp4C) - 0x400) & 0x1FFF;
                        }
                    } else {
                        sp32 = battleAngleToOpponent(arg0);
                        sp4E = (s16)((func_8001EAD0((s16)(arg0->unk9C << 8)) * 1024.0f) + (f32)(sp32 + 0x1000) + (f32)sp4C) & 0x1FFF;
                    }
                    sp48->unk2 = 0x2000;
                    sp48->unk6 = (s16)(s32)(-func_8001EB64(sp4E) * 40.0f);
                    sp48->unk8 = (s16)(s32)(func_8001EAD0(sp4E) * 40.0f);
                    if ((((*(u32 *)(sp40 + 0x30) << 27) >> 30) == 2) && (sp40[0x390] == 5) && (arg0->unk90 == 0)) { arg0->unk92 = 2; }
                } else if (state.p[0x390] != 1) {
                    if (arg0->unk90 == 0) { arg0->unk92 = 1; return; }
                    arg0->unk90 = arg0->unk90 - 1;
                }
            } else if (state.st == 1) {
                if (P16(sp40, 6) >= 0x50) {
                    arg0->unk95 = 0;
                    sp40[0x390] = 5;
                    arg0->unk90 = 0x14;
                    arg0->unk92 = 2;
                }
            } else if (state.st == 2) {
                if ((P16(sp40, 6) >= 0x64) && (arg0->unk90 == 0)) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                if ((((*(u32 *)(sp40 + 0x30) << 27) >> 30) == 0) && (sp40[0x390] == 0)) { arg0->unk92 = 0; return; }
                if (arg0->unk90 != 0) { arg0->unk90 = arg0->unk90 - 1; }
            } else if ((state.st == 3) && (func_80228D90(arg0) != 0) && (((*(u32 *)(sp40 + 0x30) << 27) >> 30) == 2)) {
                sp48->unk4 = 0x8000;
                arg0->unk90 = 0x78;
                arg0->unk91 = 0;
                ((struct cpuMasterMove_StructBF *)sp40)->f = 3;
            }
        }
    }
}
#undef G
#undef P16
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
#undef func_802291FC
#undef cpuMasterMove_StructA
#undef cpuMasterMove_StructB
#undef cpuMasterMove_StructBF
#undef cpuMasterMove_StructG
#undef cpuMasterMove_StructQ
#undef cpuMasterAttackThink_StructG
#define D_801BBBF0 D_801BBBF0__cpuMasterMove
#define D_801BBC8C D_801BBC8C__cpuMasterMove
#define D_801BBCAC D_801BBCAC__cpuMasterMove
#define D_801BC03C D_801BC03C__cpuMasterMove
#define D_801BC3D8 D_801BC3D8__cpuMasterMove
#define G ((struct cpuMasterMove_StructG *)&D_801BBBF0)
#define P16(p, o) (*(s16 *)((u8 *)(p) + (o)))
#define func_8001EAD0 func_8001EAD0__cpuMasterMove
#define func_8001EB64 func_8001EB64__cpuMasterMove
#define func_8010843C func_8010843C__cpuMasterMove
#define battleAngleToOpponent battleAngleToOpponent__cpuMasterMove
#define func_80228D90 func_80228D90__cpuMasterMove
#define func_802291FC func_802291FC__cpuMasterMove
#define cpuMasterAttackThink_StructG cpuMasterAttackThink_StructG__cpuMasterMove

#undef Q
#undef G
#undef P8
#undef P16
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
#undef func_802291FC
#undef cpuMasterAttackThink_StructG
#define cpuMasterMove cpuMasterMove__decl


struct cpuMasterChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
};

struct cpuMasterChooseAttack_Struct1 {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 unk30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuMasterChooseAttack_Struct2 {
    u8 pad0[0x9E];
    u16 unk9E;
    u8 pad9E[0x396 - 0xA0];
    u8 unk396;
};

extern s32 battleRand();

void cpuMasterChooseAttack(struct cpuMasterChooseAttack_Struct0 *arg0, struct cpuMasterChooseAttack_Struct1 *arg1, struct cpuMasterChooseAttack_Struct2 *arg2) {
    s32 temp_v0;

    if ((arg1->unk2 < (arg1->unk0 / 5)) && (arg0->unkA0 != 0) && (((arg1->unk30 << 0x1B) >> 0x1E) == 0)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 4;
        arg0->unkA0 = arg0->unkA0 - 1;
        arg0->unk9A = arg0->unk9A | 0x20;
    } else {
        arg1->unk2D8 = 0x13;
        temp_v0 = battleRand(5, arg1);
        if (temp_v0 == 0) {
            goto case0;
        }
        if (temp_v0 == 1) {
            goto case1;
        }
        arg1->unk2D9 = 0;
        goto done;
case0:
        if (arg2->unk396 == 0) {
            arg1->unk2D9 = 1;
        } else {
            arg1->unk2D9 = 0;
        }
        goto done;
case1:
        if (arg2->unk9E == 0) {
            arg1->unk2D9 = 2;
        } else {
            arg1->unk2D9 = 0;
        }
done:;
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct cpuMasterAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0xA0 - 0x10];
    u8 unkA0;
} cpuMasterAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern void cpuMasterAttackThink();
extern void func_80229500();

void cpuMasterAttackThinkInit(cpuMasterAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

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
    func_80229500(arg0, var_a1, var_a2);
    arg0->unkA0 = 3;
    cpuMasterChooseAttack((struct cpuMasterChooseAttack_Struct0 *)arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMasterAttackThink);
}


struct cpuMasterAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void (*unkB0)();
};

struct cpuMasterAttackThink_StructA {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u16 unk30;
};

struct cpuMasterAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};

extern struct cpuMasterAttackThink_StructG D_801BBBF0;
extern void func_8022B3E0();

#define D_801BBBF0 D_801BBBF0__cpuMasterAttackThink
#define cpuMasterAttackThink_Struct cpuMasterAttackThink_Struct__cpuMasterAttackThink
#define cpuMasterAttackThink_StructA cpuMasterAttackThink_StructA__cpuMasterAttackThink
#define cpuMasterAttackThink_StructG cpuMasterAttackThink_StructG__cpuMasterAttackThink
struct cpuMasterAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};

struct cpuMasterAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void (*unkB0)();
};

struct cpuMasterAttackThink_StructA {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u16 unk30;
};


extern struct cpuMasterAttackThink_StructG D_801BBBF0;

extern s32 func_8022AB58();
void cpuMasterAttackThink(struct cpuMasterAttackThink_Struct *arg0, s32 arg1) {
    struct cpuMasterAttackThink_StructA *var_a1;
    struct cpuMasterAttackThink_StructA *var_a2;

    var_a1 = (D_801BBBF0.unkDC == arg0->unkC) ? &D_801BC03C : &D_801BC3D8;
    var_a2 = (D_801BBBF0.unkDC == arg0->unkC) ? &D_801BC3D8 : &D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMasterChooseAttack(arg0, var_a1, var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (D_801BBBF0.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0.unk1031 == 7) {
        arg0->unkB0 = cpuMasterAttackThink;
        gobjSetMidProc(arg0, func_8022B3E0, var_a2);
        return;
    }
    if ((var_a1->unk2 < (var_a1->unk0 / 5)) && (arg0->unkA0 != 0) && !(arg0->unk9A & 0x20) && ((((*(u32 *)&var_a1->unk30) << 0x1B) >> 0x1E) == 0)) {
        cpuMasterChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if (func_8022AB58(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuMasterChooseAttack(arg0, var_a1, var_a2);
    }
}
#undef D_801BBBF0
#undef cpuMasterAttackThink_Struct
#undef cpuMasterAttackThink_StructA
#undef cpuMasterAttackThink_StructG

extern void func_8022A834(void *, void *);

void cpuMasterChooseDefense(s32 arg0, struct func_8022A834_Struct *arg1) {
    func_8022A834(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038D980.s. */
const u8 D_8038D980[0x84] =
    "\243\303\243\320\243\325(\245\336\245\271\245\277\241\274:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "CPU_STEP %d TOKUSYU ON %d TOKUSYU KIND %d\n\000\000"
    "\243\303\243\320\243\325(\245\336\245\271\245\277\241\274)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
