#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void func_8022B394();
extern void func_8022B4A4();
extern void cpuRedEyeMoveInit();
extern void cpuRedEyeAttackThinkInit();
u32 D_8038D980[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuRedEyeMoveInit, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)cpuRedEyeAttackThinkInit, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void func_80229500(u8 *);
extern void cpuRedEyeMove();

void cpuRedEyeMoveInit(s32 arg0, s32 arg1) {
    func_80229500(arg0);
    gobjSetMidProc(arg0, &cpuRedEyeMove);
}

#define D_801BBBF0 D_801BBBF0__cpuRedEyeMove
#define D_801BBC8C D_801BBC8C__cpuRedEyeMove
#define D_801BBCAC D_801BBCAC__cpuRedEyeMove
#define D_801BC03C D_801BC03C__cpuRedEyeMove
#define D_801BC3D8 D_801BC3D8__cpuRedEyeMove
#define func_8001EAD0 func_8001EAD0__cpuRedEyeMove
#define func_8022559C func_8022559C__cpuRedEyeMove
#define battleAngleToOpponent battleAngleToOpponent__cpuRedEyeMove
#define func_80228E5C func_80228E5C__cpuRedEyeMove
#define func_80229260 func_80229260__cpuRedEyeMove
#define func_802292D0 func_802292D0__cpuRedEyeMove
#define cpuRedEyeAttackThink_StructG cpuRedEyeAttackThink_StructG__cpuRedEyeMove
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuRedEyeAttackThink_StructG;
extern cpuRedEyeAttackThink_StructG D_801BBBF0;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


typedef struct cpuRedEyeMove_StructInner { u8 pad[0x1c]; s32 id; } Inner;
typedef struct cpuRedEyeMove_StructObj { u8 pad[0x5c]; Inner *inner; } Obj;
typedef struct cpuRedEyeMove_StructChild { u8 pad[12]; Obj *obj; } Child;
typedef struct cpuRedEyeMove_StructArg {
    u8 pad[12]; Child *child; u8 pad10[128]; u8 timer, phase, state;
    u8 pad93[2]; u8 close; u8 pad96[4]; s16 count;
} Arg;
typedef union cpuRedEyeMove_StructFlags {
    u32 word; u16 half[2]; u8 byte[4];
    struct { unsigned pad:3, action:4, pad2:2, active:2, ready:2, rest:19; } bits;
} Flags;
typedef struct cpuRedEyeMove_StructState {
    u8 pad[6]; s16 energy; u8 pad8[40]; Flags flags; u8 pad34[4]; u32 flags38;
    u8 pad3c[0x312-0x3c]; s16 value;
} State;
typedef struct cpuRedEyeMove_StructInput { u8 pad[2]; s16 held; u16 pressed; s16 x,y; } Input;
typedef struct cpuRedEyeMove_StructGlobal {
    u8 pad[0xdc]; Obj *first; u8 pade0[12]; Obj *second; u8 padf0[0x232-0xf0];
    s16 angle; u8 pad234[0x44c-0x234]; State firstState; u8 padAfter[0xb90-0x44c-sizeof(State)]; f32 distance, range; u8 padb98[0x1031-0xb98]; u8 status;
} Global;
#define G ((Global *)&D_801BBBF0)
extern Input D_801BBC8C[];
extern Input D_801BBCAC[];
extern f32 func_8001EAD0(s16), func_8001EB64(s16);
extern u8 func_8022559C(s32);
extern s32 battleAngleToOpponent(void *), func_80228D90(void *);
extern void func_80228E5C(void *, void *, s32);
extern s32 func_80229260(void *, void *, void *, s32);
extern void func_802292D0(void *,void *);

void cpuRedEyeMove(Arg *a, s32 unused) {
    u8 byte;
    s16 angle;
    Input *in;
    s16 direction;
    State *self, *other;
    u8 rating;
    f64 distance;
    Global *arena = G;
    Obj *first;

    angle = (s16)(0x2800-arena->angle) & 0x1fff;
    first = arena->first;
    in = a->child->obj == first ? D_801BBC8C : D_801BBCAC;
    self = a->child->obj == first ? (State *)&D_801BC03C : (State *)&D_801BC3D8;
    other = (State *)(a->child->obj == first ? &D_801BC3D8 : &D_801BC03C);
    rating = func_8022559C(&G->firstState == other ? first->inner->id : G->second->inner->id);
    if (a->phase == 1 && G->status == 7) a->phase = 2;
    if (self->flags.bits.active && self->flags.bits.action != 1U) {
        if (G->status >= 7 && G->status != 15) a->state = a->close = 0;
        if (G->status != 5) return;
        if (self->flags.half[0] & 7) return;
        if (!func_80229260(a,self,in,10)) {
            distance = G->distance;
            if (!(distance < 15.0) && a->close != 1) goto far;
            {
                if (!a->close) { a->close = 1; a->state = 1; return; }
                if (distance > 20.0) { a->close = 0; a->state = 0; return; }
                if (other->flags.bits.ready && (other->value >= 11 || other->flags.bits.action == 2)) {
                    if (self->energy >= 100) { in->pressed = 0x8000; return; }
                    in->pressed = 0x10; return;
                }
                if (a->phase == 2) a->state = 4;
                if (a->state == 1) {
                    if (self->flags38 >> 31) { a->state = 3; a->timer = 0; return; }
                    if (a->count % 3 == 0) { in->pressed = 0x10; a->state = 3; return; }
                    if (self->energy >= 70) {
                        func_802292D0(in,self);
                        a->phase = 1;
                        a->state = 2;
                        return;
                    }
                    func_80228E5C(a,in,7); return;
                }
                else if (a->state == 2) {
                    if (self->flags38 >> 31) { a->state = 3; a->timer = 0; return; }
                    if ((self->flags.byte[2] & 3) == 2U) { a->state = 4; return; }
                    if (!(self->flags.byte[2] & 3)) { a->state = 1; return; }
                    func_80228E5C(a,in,7); return;
                }
                else if (a->state == 3) {
                    if (self->flags38 >> 31) {
                        if (a->timer++ >= 31) { a->state = 4; a->timer = 0; return; }
                    }
                    if (!(self->flags38 << 1 >> 30) && !(self->flags38 >> 31)) a->state = 1;
                } else if (a->state == 4) {
                    if (self->energy >= 100 && func_80228D90(a)) {
                        self->flags.byte[2] &= 0xfffc; in->pressed = 0x8000; a->phase = 0; return;
                    }
                    func_80228E5C(a,in,7);
                }
                return;
            }
far:
            {
                if (a->phase == 1) a->phase = 2;
                byte = self->flags.byte[2];
                if ((byte & 3) == 2U) self->flags.byte[2] = byte & 0xfffc;
                direction = (s16)(angle + battleAngleToOpponent(a)) & 0x1fff;
                if ((G->range > 35.0f && ((u32)self->flags.half[1] >> 13) == 3) || G->range > 60.0f) {
                    in->held = 0x2000;
                    in->x = (s32)(-func_8001EB64(direction)*40.0f);
                    in->y = (s32)(func_8001EAD0(direction)*40.0f); return;
                }
                if (rating >= 21) {
                    in->x = (s32)(-func_8001EB64(direction)*80.0f);
                    in->y = (s32)(func_8001EAD0(direction)*80.0f); return;
                }
                in->x = (s32)(-func_8001EB64(direction)*40.0f);
                in->y = (s32)(func_8001EAD0(direction)*40.0f);
            }
        }
    }
}
#undef G
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8001EAD0
#undef func_8022559C
#undef battleAngleToOpponent
#undef func_80228E5C
#undef func_80229260
#undef func_802292D0
#undef cpuRedEyeAttackThink_StructG


struct cpuRedEyeChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0x5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuRedEyeChooseAttack_StructB {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad1[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuRedEyeChooseAttack_StructC {
    u8 pad0[0x30];
    s32 unk30;
};

void func_80229404(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuRedEyeChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuRedEyeChooseAttack_StructA *a0;
    struct cpuRedEyeChooseAttack_StructB *a1;
    struct cpuRedEyeChooseAttack_StructC *a2;

    a0 = arg0;
    a1 = arg1;
    a2 = arg2;
    if (((u32) (a2->unk30 << 0xB) >> 0x1E) != 0) {
        func_80229404(arg1);
    } else if ((a1->unk38 >> 0x1F) != 0) {
        a1->unk2D8 = 2;
        a0->unk9A = (s16) (a0->unk9A | 2);
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else {
        a1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 0);
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}


struct cpuRedEyeAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuRedEyeAttackThink();

void cpuRedEyeAttackThinkInit(struct cpuRedEyeAttackThinkInit_Struct *arg0, s32 arg1) {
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
    cpuRedEyeChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuRedEyeAttackThink);
}

#define D_801BBBF0 D_801BBBF0__cpuRedEyeAttackThink
#define D_8038D724 D_8038D724__cpuRedEyeAttackThink
#define func_8022AB58 func_8022AB58__cpuRedEyeAttackThink
#define func_8022B3E0 func_8022B3E0__cpuRedEyeAttackThink

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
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
} cpuRedEyeAttackThink_StructA;

typedef struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x38 - 0x32];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } unk38;
} cpuRedEyeAttackThink_StructB;

typedef struct {
    u8 pad0[0x30];
    u32 pad : 3;
    u32 b3 : 4;
    u32 pad2 : 4;
    u32 b11 : 2;
    u32 rest : 19;
} cpuRedEyeAttackThink_StructC;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuRedEyeAttackThink_StructG;

extern cpuRedEyeAttackThink_StructG D_801BBBF0;
extern s32 func_8022AB58();
extern void func_8022B3E0();
extern u8 D_8038D724[];

void cpuRedEyeAttackThink(cpuRedEyeAttackThink_StructA *arg0, s32 arg1) {
    cpuRedEyeAttackThink_StructB *a;
    cpuRedEyeAttackThink_StructC *b;
    u32 v1;

    a = (cpuRedEyeAttackThink_StructB *)((D_801BBBF0.unkDC == arg0->unkC) ? &D_801BC03C : &D_801BC3D8);
    b = (cpuRedEyeAttackThink_StructC *)((D_801BBBF0.unkDC == arg0->unkC) ? &D_801BC3D8 : &D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuRedEyeChooseAttack(arg0, a, b);
        arg0->unkA8 = 0;
        return;
    }
    if ((a->unk30 & 7) || (D_801BBBF0.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0.unk1031 == 7) {
        arg0->unkB0 = D_8038D724;
        gobjSetMidProc((s32)arg0, func_8022B3E0);
        return;
    }
    if (func_8022AB58(arg0, a, b) != 0) {
        arg0->unk91 = 0;
        cpuRedEyeChooseAttack(arg0, a, b);
        return;
    }
    if (b->b11 != 0 || b->b3 == 2) {
        cpuRedEyeChooseAttack(arg0, a, b);
        return;
    }
    v1 = a->unk38.b31;
    if (v1 != 0 && !a->unk38.b28 && !(arg0->unk9A & 2)) {
        cpuRedEyeChooseAttack(arg0, a, b);
        return;
    }
    if (v1 != 0 && a->unk38.b28 && !(arg0->unk9A & 4)) {
        cpuRedEyeChooseAttack(arg0, a, b);
        return;
    }
    if (v1 == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuRedEyeChooseAttack(arg0, a, b);
    }
}
#undef D_801BBBF0
#undef D_8038D724
#undef func_8022AB58
#undef func_8022B3E0

/* starting point: func_8038D900 (file061), whose assembly is 91% the same as this function's */

struct cpuRedEyeChooseDefense_StructA {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuRedEyeChooseDefense_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[0x333 - 8];
    u8 unk333;
};

extern void func_8022A834();

void cpuRedEyeChooseDefense(struct cpuRedEyeChooseDefense_StructA *arg0, struct cpuRedEyeChooseDefense_StructB *arg1)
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
  func_8022A834();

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


/* Readonly diagnostics, formerly D_8038D9B0.s. */
const u8 D_8038D9B0[0x54] =
    "\243\303\243\320\243\325(\300\326\314\334\267\257:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\300\326\314\334\267\257)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
