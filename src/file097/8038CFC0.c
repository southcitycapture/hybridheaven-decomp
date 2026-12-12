#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuMiGoaMoveInit();
extern void cpuMiGoaAttackThinkInit();
u32 D_8038D670[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuMiGoaMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuMiGoaAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuMiGoaMove();

void cpuMiGoaMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuMiGoaMove);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
struct cpuMiGoaThinkCommit_Global;
extern struct cpuMiGoaThinkCommit_Global gGameWork;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

struct cpuMiGoaMove_Obj {
    u8 pad0[0xC];
    struct cpuMiGoaMove_Obj *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    union {
        s16 h;
        u8 b[2];
    } unk98;
};

struct cpuMiGoaMove_G {
    u8 pad0[0xDC];
    struct cpuMiGoaMove_Obj *unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuMiGoaMove_A {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

struct cpuMiGoaMove_B {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        struct {
            u32 pad : 9;
            u32 f : 2;
        } bf;
        u16 h;
    } u30;
};


#define gGameWork gGameWork__cpuMiGoaMove
#define cpuMiGoaThinkCommit_Global cpuMiGoaThinkCommit_Global__cpuMiGoaMove
#define cpuMiGoaThinkCommit_Obj cpuMiGoaThinkCommit_Obj__cpuMiGoaMove
struct cpuMiGoaThinkCommit_Obj {
    u8 pad0[0xC];
    struct cpuMiGoaThinkCommit_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMiGoaThinkCommit_Global {
    u8 pad0[0xDC];
    struct cpuMiGoaThinkCommit_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};
extern struct cpuMiGoaThinkCommit_Global gGameWork;

struct cpuMiGoaMove_StructObj {
    u8 pad0[0xC];
    struct cpuMiGoaMove_StructObj *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    union {
        s16 h;
        u8 b[2];
    } unk98;
};

struct cpuMiGoaMove_StructGlobal {
    u8 pad0[0xDC];
    struct cpuMiGoaMove_StructObj *unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuMiGoaMove_StructA {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

struct cpuMiGoaMove_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        struct {
            u32 pad : 9;
            u32 f : 2;
        } bf;
        u16 h;
    } u30;
};

void cpuMiGoaMove(struct cpuMiGoaMove_StructObj *arg0, s32 arg1) {
    s16 v;
    s16 t1;
    struct cpuMiGoaMove_StructA *a3;
    struct cpuMiGoaMove_StructB *a2;
    struct cpuMiGoaMove_StructObj *c;

    t1 = (s16)(0x2800 - ((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk232) & 0x1FFF;
    c = ((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unkDC;
    if (c == arg0->unkC->unkC) {
        a3 = (struct cpuMiGoaMove_StructA *)D_801BBC8C;
    } else {
        a3 = (struct cpuMiGoaMove_StructA *)D_801BBCAC;
    }
    if (c == arg0->unkC->unkC) {
        a2 = (struct cpuMiGoaMove_StructB *)D_801BC03C;
    } else {
        a2 = (struct cpuMiGoaMove_StructB *)D_801BC3D8;
    }
    if (a2->u30.bf.f != 0) {
        if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk1031 >= 7 && ((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk1031 != 0xF) {
            arg0->unk98.h = 0;
            arg0->unk95 = arg0->unk98.b[1];
            arg0->unk92 = arg0->unk98.b[1];
        }
        if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk1031 == 5 && !(a2->u30.h & 7)) {
            if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unkB90 < 30.0f || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unkB90 > 40.0f) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if (arg0->unk92 == 1 && a2->unk6 >= 0x64) {
                    if (battleCpuFacingOpponent(arg0) != 0) {
                        a3->unk4 = 0x8000;
                    }
                }
            } else {
                if (a2->unk6 >= 0x1C2) {
                    a3->unk2 = 0x2000;
                }
                v = (s16)(battleAngleToOpponent(arg0) + t1) & 0x1FFF;
                a3->unk6 = -mathCosTbl13(v) * 40.0f;
                a3->unk8 = mathSinTbl13(v) * 40.0f;
                if (a2->unk6 >= 0x1F4) {
                    if (battleCpuFacingOpponent(arg0) != 0 && arg0->unk90 == 0) {
                        a3->unk4 = 0x8000;
                        arg0->unk90 = 0x64;
                    }
                }
                if (arg0->unk90 != 0) {
                    arg0->unk90--;
                }
            }
        }
    }
}
#undef gGameWork
#undef cpuMiGoaThinkCommit_Global
#undef cpuMiGoaThinkCommit_Obj


extern void cpuMiGoaAttackThink();

void cpuMiGoaAttackThinkInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuMiGoaAttackThink);
}

#define gTechTable gTechTable__cpuMiGoaAttackThink
#define D_801BBCCC D_801BBCCC__cpuMiGoaAttackThink
#define randInt randInt__cpuMiGoaAttackThink
#define battleFighterFacingInArc battleFighterFacingInArc__cpuMiGoaAttackThink
#define cpuMiGoaAttackWait cpuMiGoaAttackWait__cpuMiGoaAttackThink
#define cpuMiGoaAttackWait_StructObj cpuMiGoaAttackWait_StructObj__cpuMiGoaAttackThink
extern s32 battleFighterFacingInArc();
struct cpuMiGoaAttackWait_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};
void cpuMiGoaAttackWait(struct cpuMiGoaAttackWait_StructObj *arg0, s32 arg1);
extern s32 randInt(s32);
extern u8 gTechTable[];
extern s32 D_801BBCCC;

struct cpuMiGoaAttackThink_O {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 pad2[0x9A - 0x93];
    s16 unk9A;
    u8 pad3[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

typedef struct cpuMiGoaAttackThink_Arg0 {
    u8 pad0[0xC];
    s32 unkC;
} cpuMiGoaAttackThink_Arg0;
void cpuMiGoaAttackThink(cpuMiGoaAttackThink_Arg0 *arg0, s32 arg1) {
    u8 *var_v1;
    u8 *var_a3;
    s32 temp_a1;

    var_v1 = (D_801BBCCC == arg0->unkC) ? D_801BC03C : D_801BC3D8;
    var_a3 = (D_801BBCCC == arg0->unkC) ? D_801BC3D8 : D_801BC03C;
    temp_a1 = arg0->unkC;
    if (battleFighterFacingInArc(temp_a1, arg0->unkC) != 0) {
        var_v1[0x2D8] = 0x13;
        switch (randInt(3)) {
        case 0:
            var_v1[0x2D9] = 5;
            break;
        case 1:
            var_v1[0x2D9] = 4;
            break;
        case 2:
            var_v1[0x2D9] = 7;
            if (*(u16 *) (var_a3 + 0x9E) != 0) {
                var_v1[0x2D9] = 5;
            }
            break;
        }
        ((u8 *) arg0)[0x92] = 0;
        ((s16 *) arg0)[0x4D] = (s16) (((s16 *) arg0)[0x4D] | 0x80);
    } else {
        var_v1[0x2D8] = 1;
        var_v1[0x2D9] = 0x24;
        *(s32 *) (var_v1 + 0x2D4) = (s32) &gTechTable[var_v1[0x2D9] * 7 * 4];
        ((u8 *) arg0)[0x92] = 1;
    }
    ((u8 *) arg0)[0xA1] = var_v1[0x2D8];
    ((u8 *) arg0)[0xA2] = var_v1[0x2D9];
    gobjSetMidProc((s32) arg0, cpuMiGoaAttackWait);
}
#undef gTechTable
#undef D_801BBCCC
#undef randInt
#undef battleFighterFacingInArc
#undef cpuMiGoaAttackWait
#undef cpuMiGoaAttackWait_StructObj


struct cpuMiGoaAttackWait_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};

extern s32 battleFighterFacingInArc();
extern u8 D_801BCC21;
struct cpuMiGoaThinkCommit_Obj;
#define cpuMiGoaThinkCommit cpuMiGoaThinkCommit__decl299
void cpuMiGoaThinkCommit(struct cpuMiGoaThinkCommit_Obj *arg0, s32 arg1);

void cpuMiGoaAttackWait(struct cpuMiGoaAttackWait_StructObj *arg0, s32 arg1) {
    s32 result;
    s16 flags;
    s32 value;

    value = arg0->unkC;
    result = battleFighterFacingInArc(value, arg0->unkC);
    if (D_801BCC21 == 6) {
        gobjSetMidProc((s32)arg0, cpuMiGoaThinkCommit);
        return;
    }
    if ((result != 0) && !(arg0->unk9A & 0x80)) {
        gobjSetMidProc((s32)arg0, cpuMiGoaAttackThink);
        return;
    }
    if (result == 0) {
        flags = arg0->unk9A;
        if (flags & 0x80) {
            arg0->unk9A = flags ^ 0x80;
            gobjSetMidProc((s32)arg0, cpuMiGoaAttackThink);
        }
    }
}
#undef cpuMiGoaThinkCommit


struct cpuMiGoaThinkCommit_Obj {
    u8 pad0[0xC];
    struct cpuMiGoaThinkCommit_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuMiGoaThinkCommit_Global {
    u8 pad0[0xDC];
    struct cpuMiGoaThinkCommit_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};


#define gGameWork gGameWork__cpuMiGoaThinkCommit
#define cpuMiGoaAttackThink cpuMiGoaAttackThink__cpuMiGoaThinkCommit
#define cpuMiGoaAttackWait cpuMiGoaAttackWait__cpuMiGoaThinkCommit
#define cpuMiGoaAttackWait_StructObj cpuMiGoaAttackWait_StructObj__cpuMiGoaThinkCommit
#define cpuMiGoaThinkCommit_Global cpuMiGoaThinkCommit_Global__cpuMiGoaThinkCommit
#define cpuMiGoaThinkCommit_Obj cpuMiGoaThinkCommit_Obj__cpuMiGoaThinkCommit
struct cpuMiGoaThinkCommit_Obj {
    u8 pad0[0xC];
    struct cpuMiGoaThinkCommit_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMiGoaThinkCommit_Global {
    u8 pad0[0xDC];
    struct cpuMiGoaThinkCommit_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};
extern struct cpuMiGoaThinkCommit_Global gGameWork;
extern void cpuMiGoaAttackThink();
struct cpuMiGoaAttackWait_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};
void cpuMiGoaAttackWait(struct cpuMiGoaAttackWait_StructObj *arg0, s32 arg1);


struct cpuMiGoaThinkCommit_StructTarget {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

void cpuMiGoaThinkCommit(struct cpuMiGoaThinkCommit_Obj *arg0, s32 arg1) {
    struct cpuMiGoaThinkCommit_StructTarget *target;
    s32 var_v0;

    if (gGameWork.unkDC == arg0->unkC) {
        target = (struct cpuMiGoaThinkCommit_StructTarget *) D_801BC03C;
    } else {
        target = (struct cpuMiGoaThinkCommit_StructTarget *) D_801BC3D8;
    }
    if (arg0 == gGameWork.unkDC) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    arg0->unk9A = 0;
    if (gGameWork.unk1031 == 5) {
        if (var_v0 != gGameWork.unk1030) {
            target->unk2D8 = arg0->unkA1;
            target->unk2D9 = arg0->unkA2;
            gobjSetMidProc((s32) arg0, (void *) cpuMiGoaAttackWait);
        } else {
            gobjSetMidProc((s32) arg0, (void *) cpuMiGoaAttackThink);
        }
    }
}
#undef gGameWork
#undef cpuMiGoaAttackThink
#undef cpuMiGoaAttackWait
#undef cpuMiGoaAttackWait_StructObj
#undef cpuMiGoaThinkCommit_Global
#undef cpuMiGoaThinkCommit_Obj


struct cpuMiGoaChooseDefense_StructAngle {
    u8 pad[0x12];
    s16 angle;
};
struct cpuMiGoaChooseDefense_StructLink2 {
    u8 pad[0x2C];
    struct cpuMiGoaChooseDefense_StructAngle *link;
};
struct cpuMiGoaChooseDefense_StructLink1 {
    u8 pad[0x24];
    struct cpuMiGoaChooseDefense_StructLink2 *link;
};
struct cpuMiGoaChooseDefense_StructGlobal {
    u8 pad[0x448];
    struct cpuMiGoaChooseDefense_StructLink1 **link;
    u8 pad2[0xB98 - 0x44C];
    s16 angle;
};

struct cpuMiGoaChooseDefense_StructObj {
    u8 pad[0xA5];
    u8 state;
    u8 pad2[0x2D9 - 0xA6];
    u8 direction;
    u8 pad3[0x393 - 0x2DA];
    u8 flag;
};

void cpuMiGoaChooseDefense(struct cpuMiGoaChooseDefense_StructObj *arg0, struct cpuMiGoaChooseDefense_StructObj *arg1) {
    struct cpuMiGoaChooseDefense_StructObj *other;
    s32 angle;
    s32 nstate = 2;

    if (arg1 == (struct cpuMiGoaChooseDefense_StructObj *)((u8 *)&gGameWork + 0x44C)) {
        other = (struct cpuMiGoaChooseDefense_StructObj *)D_801BC3D8;
    } else {
        other = (struct cpuMiGoaChooseDefense_StructObj *)D_801BC03C;
    }
    angle = (s16)((*(((struct cpuMiGoaChooseDefense_StructGlobal *)&gGameWork)->link))->link->link->angle - ((struct cpuMiGoaChooseDefense_StructGlobal *)&gGameWork)->angle) & 0x1FFF;
    if (angle < 0x400 || angle >= 0x1801) {
        arg1->flag = 1;
        arg0->state = 3;
        return;
    }
    if (angle >= 0xC01 && angle < 0x1400) {
        arg1->flag = 1;
        arg0->state = 4;
        return;
    }
    if (angle >= 0x400 && angle <= 0xC00) {
        arg1->flag = other->flag = 0;
        arg0->state = nstate;
        arg1->direction = 6;
        return;
    }
    arg1->flag = other->flag = 0;
    arg0->state = nstate;
    arg1->direction = 2;
}


/* Readonly diagnostics, formerly D_8038D6A0.s. */
const u8 D_8038D6A0[0x6C] =
    "\243\303\243\320\243\325(\245\337\245\264\245\242:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\337\245\264\245\242)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000\000"
    "\272\270\244\313\244\244\244\353\n\000\000\000"
    "\261\246\244\313\244\244\244\353\n\000\000";
