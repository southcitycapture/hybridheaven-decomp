#include "common.h"

extern f32 D_8025CB60;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 D_80258C18;
extern s32 func_80126944(void);
extern s32 func_80126CC0();
extern s32 func_80133A24(u16);
extern s32 func_801C3044();
extern s32 func_801C3D20(f32, f32, f32);
extern void *a05DemoCreateChild(f32, f32, f32, u16, u16, u16, u16, u16);
extern u8 D_8017AF38[];
extern const u8 D_8025CAF0[];
#define a05S08DemoPlayerAct4 a05S08DemoPlayerAct4__decl
extern u8 a05S08DemoPlayerAct4[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void sndPlay(s32);
extern void func_800208C4(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80126EAC();
extern void func_8012C89C();
extern void func_801339D0();
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void a05S08DemoCamLine14E();
extern void a05S08DemoWaitBattle();
extern void a05S08DemoIdle(s32 arg0, s32 arg1);

#define a05S08DemoCamLine14E a05S08DemoCamLine14E__obj092Init
#define a05S08DemoIdle a05S08DemoIdle__obj092Init

struct a05S08DemoWaitBattle_StructGlobal;
extern struct a05S08DemoWaitBattle_StructGlobal *D_8025DDD0;
extern void a05S08DemoIdle(s32 arg0, s32 arg1);

typedef struct obj092Init_StructB {
    u8 pad0[0x30];
    s32 unk30;
} obj092Init_StructB;

typedef struct obj092Init_StructA {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[0x30 - 0x14];
    struct obj092Init_StructA *unk30p;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj092Init_StructA;

typedef struct obj092Init_StructObj {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[0x30 - 0x28];
    u32 unk30;
} obj092Init_StructObj;

typedef struct obj092Init_StructHold {
    u8 pad0[0x30];
    obj092Init_StructObj *unk30;
} obj092Init_StructHold;

typedef struct obj092Init_StructP {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 pad9E[0xA4 - 0x9E];
    f32 unkA4;
    f32 unkA8;
} obj092Init_StructP;

typedef struct obj092Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad34[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1A4[0x29C - 0x1A4];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0xF20 - 0x2A4];
    u8 unkF20[16];
    u8 pad_F30[2];
    u8 unkF32[4];
} obj092Init_StructG;

extern obj092Init_StructG D_801BBBF0;
typedef struct obj092Init_StructV { s32 w[4]; } obj092Init_StructV;
extern obj092Init_StructV D_80164F40;
extern void a05S08DemoCamLine14E();

void obj092Init(obj092Init_StructP *arg0, obj092Init_StructHold **arg1) {
    obj092Init_StructV sp38;

    if (func_80133A24(0x128) != 0) {
        func_801339D0(0x128);
        D_801BBBF0.unk32 = 0x1C00;
        D_801BBBF0.unk198 = -55.0f;
        D_801BBBF0.unk19C = -200.0f;
        D_801BBBF0.unk1A0 = 600.0f;
    }
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        sp38 = D_80164F40;
        sp38.w[1] = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0;
        arg0->unk90 = 20.0f;
        arg0->unk94 = -200.0f;
        arg0->unk98 = 462.0f;
        func_8012C89C(arg0, 0, 0x30A, 0);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (s32)D_8017AF38 | 0x40000000;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4 = (f32)((f64)func_8001EB64(arg0->unk9C) * 46.0 + (f64)arg0->unk90);
        ((obj092Init_StructA *)(*arg1)->unk30)->unk8 = arg0->unk94;
        ((obj092Init_StructA *)(*arg1)->unk30)->unkC = (f32)((f64)arg0->unk98 - (f64)func_8001EAD0(arg0->unk9C) * 46.0);
        ((obj092Init_StructA *)(*arg1)->unk30)->unk12 = *(u16 *)&arg0->unk9C;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4C = D_801BBBF0.unkF32[0];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4D = D_801BBBF0.unkF32[1];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4E = D_801BBBF0.unkF32[2];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4F = D_801BBBF0.unkF32[3];
        D_801BBBF0.unkF20[0] = 1;
        D_801BBBF0.unkF20[1] = 1;
        D_801BBBF0.unkF20[2] = 1;
        D_801BBBF0.unkF20[3] = 0xFF;
        D_801BBBF0.unkF20[4] = 0xFF;
        D_801BBBF0.unkF20[5] = 0xFF;
        D_801BBBF0.unkF20[6] = 0x55;
        D_801BBBF0.unkF20[7] = 0x7D;
        D_801BBBF0.unkF20[8] = 0x46;
        D_801BBBF0.unkF20[9] = 0xC8;
        D_801BBBF0.unkF20[10] = 0xC8;
        D_801BBBF0.unkF20[11] = 0x96;
        *(s8 *)&D_801BBBF0.unkF20[12] = -0x55;
        D_801BBBF0.unkF20[13] = 0x7D;
        *(s8 *)&D_801BBBF0.unkF20[14] = -0x46;
        D_801BBBF0.unkF32[0] = 0;
        D_801BBBF0.unkF32[1] = 0x82;
        D_801BBBF0.unkF32[2] = 0x82;
        D_801BBBF0.unkF32[3] = 0xB0;
        D_801BBBF0.unk29C = 5.0f;
        D_801BBBF0.unk2A0 = 500.0f;
        arg0->unkA4 = 20.0f;
        arg0->unkA8 = 470.0f;
        *(s32 *)&D_8025DDD0 = a05DemoCreateChild(-60.0f, -200.0f, 609.0f, 0x1C00, 0x126, 0x128, 0x124, 0x2E);
        if (func_80133A24(0x126) == 0) {
            gobjSetMidProc(arg0, a05S08DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S08DemoIdle);
    }
}
#undef a05S08DemoCamLine14E
#undef a05S08DemoIdle

/* Readonly diagnostics, formerly D_8025CAD0.s. */
const u8 D_8025CAD0[0x20] =
    "\311\364\262\260\243\261\245\273\245\303\245\310\n\000\000\000"
    "\311\364\262\260\243\262\245\273\245\303\245\310\n\000\000";

void obj093Init(obj092Init_StructP *arg0, obj092Init_StructHold **arg1) {
    obj092Init_StructV sp38;

    if (func_80133A24(0x129) != 0) {
        func_801339D0(0x129);
        D_801BBBF0.unk32 = 0xC00;
        D_801BBBF0.unk198 = 55.0f;
        D_801BBBF0.unk19C = -200.0f;
        D_801BBBF0.unk1A0 = -600.0f;
    }
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        sp38 = D_80164F40;
        sp38.w[1] = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk90 = -20.0f;
        arg0->unk94 = -200.0f;
        arg0->unk98 = (-463.0f);
        arg0->unk9C = 0x1000;
        func_8012C89C(arg0, 0, 0x30A, 0);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (u32)D_8017AF38 | 0x40000000;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4 = func_8001EB64(arg0->unk9C) * 46.0 + arg0->unk90;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk8 = arg0->unk94;
        ((obj092Init_StructA *)(*arg1)->unk30)->unkC = arg0->unk98 - func_8001EAD0(arg0->unk9C) * 46.0;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk12 = *(u16 *)&arg0->unk9C;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4C = D_801BBBF0.unkF32[0];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4D = D_801BBBF0.unkF32[1];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4E = D_801BBBF0.unkF32[2];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4F = D_801BBBF0.unkF32[3];
        D_801BBBF0.unkF20[0] = 1;
        D_801BBBF0.unkF20[1] = 1;
        D_801BBBF0.unkF20[2] = 1;
        D_801BBBF0.unkF20[3] = 0xFF;
        D_801BBBF0.unkF20[4] = 0xFF;
        D_801BBBF0.unkF20[5] = 0xFF;
        D_801BBBF0.unkF20[6] = 0x55;
        D_801BBBF0.unkF20[7] = 0x7D;
        D_801BBBF0.unkF20[8] = 0x46;
        D_801BBBF0.unkF20[9] = 0xC8;
        D_801BBBF0.unkF20[10] = 0xC8;
        D_801BBBF0.unkF20[11] = 0x96;
        ((s8 *)D_801BBBF0.unkF20)[12] = -0x55;
        D_801BBBF0.unkF20[13] = 0x7D;
        ((s8 *)D_801BBBF0.unkF20)[14] = -0x46;
        D_801BBBF0.unkF32[0] = 0;
        D_801BBBF0.unkF32[1] = 0x82;
        D_801BBBF0.unkF32[2] = 0x82;
        D_801BBBF0.unkF32[3] = 0xB0;
        D_801BBBF0.unk29C = 5.0f;
        D_801BBBF0.unk2A0 = 500.0f;
        arg0->unkA4 = -20.0f;
        arg0->unkA8 = -470.0f;
        D_8025DDD0 = (struct a05S08DemoWaitBattle_StructGlobal *)a05DemoCreateChild(60.0f, -200.0f, -6.1e+02f, 0xC00, 0x127, 0x129, 0x125, 0x2E);
        if (func_80133A24(0x127) == 0) {
            gobjSetMidProc(arg0, a05S08DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S08DemoIdle);
    }
}

/* hh-block asm/nonmatchings/file017/80248620/_ro_a05S08DemoCamLine14E.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file017/80248620/a05S08DemoCamLine14E.s","D_8025CAF0"]]} */
/* Readonly diagnostics, formerly _ro_a05S08DemoCamLine14E.s. */
const u8 D_8025CAF0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s08demo.c";

typedef struct a05S08DemoCamLine14E_StructB { u8 pad[4]; f32 unk4; u8 pad2[4]; f32 unkC; } a05S08DemoCamLine14E_StructB;
typedef struct a05S08DemoCamLine14E_StructA { u8 pad[0x2C]; a05S08DemoCamLine14E_StructB *unk2C; } a05S08DemoCamLine14E_StructA;
extern a05S08DemoCamLine14E_StructA *D_801BBCD0;
typedef struct a05S08DemoCamLine14E_Struct { u8 pad[0x9C]; s16 unk9C; u8 pad2[2]; f32 unkA0; f32 unkA4; f32 unkA8; } a05S08DemoCamLine14E_Struct;

void a05S08DemoCamLine14E(a05S08DemoCamLine14E_Struct *arg0, s32 arg1)
{
  s32 i;
  s16 a;
  s32 t;
  f32 s;
  f32 f;
  for (i = -0x28; i != 0x2C; i += 4)
  {
    s = func_8001EB64(arg0->unk9C);
    if (func_801C3D20(arg0->unkA4 - (s * ((f32) i)), (func_8001EAD0(arg0->unk9C) * ((f32) i)) + arg0->unkA8, f = 3.0f))
    {
      func_801C3B2C(2);
      func_801C3B10(1);
 t = ((s16) (((u16) arg0->unk9C) - 0xE3)) & 0x1FFF; a = t; s = func_8001EAD0(a); func_8011AAF4(D_8025CAF0, 0x14E, arg0, 0, 1, f = 0.0f, (s * 30.0f) + D_801BBCD0->unk2C->unk4, -185.0f, (func_8001EB64((s16) t) * 30.0f) + D_801BBCD0->unk2C->unkC, f, D_801BBCD0->unk2C->unk4, -185.0f, D_801BBCD0->unk2C->unkC, f, 35.0f, -1, -1); arg0->unkA0 = f; func_800208C4(0x44); sndPlay(0x12F);
      D_80258C18 = 0;
      gobjSetMidProc(arg0, a05S08DemoPlayerAct4);
      return;
    }
  }

}

#undef a05S08DemoPlayerAct4
/* hh-block asm/nonmatchings/file017/80248620/_ro_a05S08DemoPlayerAct4.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file017/80248620/a05S08DemoPlayerAct4.s","D_8025CB28"]]} */
/* Readonly diagnostics, formerly _ro_a05S08DemoPlayerAct4.s. */
const u8 D_8025CB28[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s08demo.c";

#define D_801BBCD8 D_801BBCD8__a05S08DemoPlayerAct4
#define D_8025CB28 D_8025CB28__a05S08DemoPlayerAct4
#define func_8012C97C func_8012C97C__a05S08DemoPlayerAct4
#define func_801C2FF8 func_801C2FF8__a05S08DemoPlayerAct4
#define a05S08DemoPlayerAct1 a05S08DemoPlayerAct1__a05S08DemoPlayerAct4

typedef struct a05S08DemoPlayerAct4_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84, unk86, unk88;
    u8 pad8A[6];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad9E[2];
    f32 unkA0;
} a05S08DemoPlayerAct4_StructObj;
typedef struct a05S08DemoPlayerAct4_StructVec {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x20];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} a05S08DemoPlayerAct4_StructVec;
typedef struct a05S08DemoPlayerAct4_StructHold {
    u8 pad0[0x2C];
    a05S08DemoPlayerAct4_StructVec *unk2C;
    a05S08DemoPlayerAct4_StructVec *unk30;
} a05S08DemoPlayerAct4_StructHold;
extern a05S08DemoPlayerAct4_StructHold *D_801BBCD8;
extern const u8 D_8025CB28[];
extern s32 func_801C2FF8(void);
extern s32 func_8012C97C(s32, s32);
extern void a05S08DemoPlayerAct1();

void a05S08DemoPlayerAct4(a05S08DemoPlayerAct4_StructObj *arg0, a05S08DemoPlayerAct4_StructHold **arg1) {
    f32 temp_fv0;
    a05S08DemoPlayerAct4_StructVec *temp_v0;
    struct {
        s16 unk0;
        s32 unk4;
        f32 unk8;
        s16 unkC;
        u8 pad[8];
    } sp60;
    a05S08DemoPlayerAct4_StructVec *temp_v0_2;

    if (D_80258C18 == 0 && func_801C2FF8() != 0) {
        sp60.unk0 = 0x1000;
        sp60.unk4 = 0x03480042;
        sp60.unk8 = 3.0f;
        func_801C2F0C(4, &sp60);
        D_80258C18 = 1;
    }
    temp_fv0 = func_8001EB64(arg0->unk9C);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4 = (f64) temp_v0->unk4 - (f64) temp_fv0;
    temp_fv0 = func_8001EAD0(arg0->unk9C);
    temp_v0_2 = (*arg1)->unk30;
    temp_v0_2->unkC = (f64) temp_v0_2->unkC + (f64) temp_fv0;
    arg0->unkA0 = (f64) arg0->unkA0 + 1.0;
    if ((f64) arg0->unkA0 >= 46.0) {
#define temp_v0_3 (D_801BBCD8->unk2C)
        func_8011AAF4(D_8025CB28, 0x172, arg0, 2, 1, 0.0f,
            temp_v0_3->unk30, temp_v0_3->unk34, temp_v0_3->unk38, 0.0f,
            temp_v0_3->unk3C, temp_v0_3->unk40, temp_v0_3->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk2C = 0x800;
        arg0->unk74 = func_8012C97C(0x30A, 1);
        temp_fv0 = arg0->unk90;
        arg0->unk84 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = temp_fv0;
        arg0->unk7C = arg0->unk94;
        arg0->unk80 = arg0->unk98;
        arg0->unk86 = *(u16 *)&arg0->unk9C;
        (*arg1)->unk30->unk4 = temp_fv0;
        (*arg1)->unk30->unkC = arg0->unk98;
        sp60.unk0 = 0;
        sp60.unk4 = 0x01680041;
        sp60.unkC = 0x14;
        sp60.unk8 = 1.0f;
        func_801C2F0C(3, &sp60);
        gobjSetMidProc(arg0, a05S08DemoPlayerAct1);
    }
}
#undef temp_v0_3
#undef D_801BBCD8
#undef D_8025CB28
#undef func_8012C97C
#undef func_801C2FF8
#undef a05S08DemoPlayerAct1
#define a05S08DemoPlayerAct4 a05S08DemoPlayerAct4__decl

#define a05S08DemoWaitBattle a05S08DemoWaitBattle__a05S08DemoPlayerAct1

struct a05S08DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

extern void a05S08DemoWaitBattle();

void a05S08DemoPlayerAct1(struct a05S08DemoPlayerAct1_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        func_801C2F0C(1, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, a05S08DemoWaitBattle);
    }
}
#undef a05S08DemoWaitBattle

#define D_8025DDD0 D_8025DDD0__a05S08DemoWaitBattle
#define a05S08DemoIdle a05S08DemoIdle__a05S08DemoWaitBattle

typedef struct a05S08DemoWaitBattle_StructGlobal {
    u8 pad[0xA2];
    u16 unkA2;
} a05S08DemoWaitBattle_StructGlobal;

typedef struct a05S08DemoWaitBattle_StructObj {
    u8 pad[0x3C];
    u16 unk3C;
} a05S08DemoWaitBattle_StructObj;

extern a05S08DemoWaitBattle_StructGlobal *D_8025DDD0;
extern void a05S08DemoIdle(s32 arg0, s32 arg1);

void a05S08DemoWaitBattle(a05S08DemoWaitBattle_StructObj *arg0, s32 arg1)
{
  if (func_80133A24(D_8025DDD0->unkA2) == 0)
  {
    return;
  }
  if (func_80126944() == 1)
  {
    return;
  }
  if (arg0->unk3C++ >= 0x1E)
  {
    gobjSetMidProc(arg0, a05S08DemoIdle);
  }
}
#undef D_8025DDD0
#undef a05S08DemoIdle


void a05S08DemoIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

