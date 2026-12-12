#include "common.h"
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
typedef struct battleShockwaveWindup_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleShockwaveWindup_StructD;
#define DA ((battleShockwaveWindup_StructD *)&gGameWork)
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
extern void battleFighterControl();
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenAttackCommand();
extern void battleFighterOpenDefenceCommand();
extern s32 battleFighterRotateToOpponent(void *, s32);
#include "ctxfix.h"

typedef struct battleEspChargeMain_StructS {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x328 - 0x34];
    u8 unk328;
    u8 pad3[0x390 - 0x329];
    u8 unk390;
    u8 pad4;
    u8 unk392;
} battleEspChargeMain_StructS;
typedef struct battleEspChargeMain_Obj {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x1C - 6];
    s32 unk1C;
    u8 pad2[0x80 - 0x20];
    u16 unk80;
} battleEspChargeMain_Obj;
typedef struct battleEspChargeMain_Arg {
    u8 pad0[0x5C];
    battleEspChargeMain_Obj *unk5C;
    u8 pad1[0x68 - 0x60];
    battleEspChargeMain_Obj *unk68;
} battleEspChargeMain_Arg;
extern void battleSpecialModeDispatch();
extern s32 func_801DB480(s32, s32, f32, u8);

void battleEspChargeMain(battleEspChargeMain_Arg *arg0, s32 arg1) {
    battleEspChargeMain_Obj *a2;
    battleEspChargeMain_Obj *t0;
    battleEspChargeMain_StructS *s;
    battleEspChargeMain_StructS *o;
    s32 v;

    a2 = arg0->unk68;
    t0 = arg0->unk5C;
    if ((void *)arg0 == DA->unkDC) {
        s = (battleEspChargeMain_StructS *)D_801BC03C;
    } else {
        s = (battleEspChargeMain_StructS *)D_801BC3D8;
    }
    if ((void *)arg0 != DA->unkDC) {
        o = (battleEspChargeMain_StructS *)D_801BC03C;
    } else {
        o = (battleEspChargeMain_StructS *)D_801BC3D8;
    }
    if (s->unk2 <= 0 || s->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1, a2, DA);
        return;
    }
    if (DA->unk1031 != 0xF) {
        battleFighterRotateToOpponent(arg0, 0);
        if (s->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0, arg1, a2);
            return;
        }
        if (s->unk390 != 5) {
            s->unk328 = 0;
            s->b27 = 0;
            battleSpecialModeDispatch(arg0, arg1, a2);
            return;
        }
        if ((a2->unk4 & 0x8000) && !o->b7 && t0->unk1C == 0x03200062 && s->unk6 >= 0x1F) {
            battleFighterOpenAttackCommand(arg0, arg1);
            return;
        }
        v = (s->b9 == 3) ? 1 : 0;
        func_801DB480(arg0, arg1, 4.0f, v);
        if (t0->unk80 == 2) {
            s->b27 = 2;
        }
        if (s->b27 == 3) {
            s->unk390 = 0;
            s->b27 = 0;
            gobjSetMidProc(arg0, battleFighterControl);
        } else if (t0->unk1C == 0x03200062) {
            s->b27 = 2;
        } else {
            s->b27 = 1;
        }
        s->unk392 = 0;
    }
}
