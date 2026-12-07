#include "common.h"

extern u8 D_801BBBF0[];
extern u8 D_8016379C[];
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_800058DC(s32, void *);
extern void func_8011A724(s32 arg0);
extern void func_8011A7FC(void);
extern void func_8011AA0C(s32 arg0, void *arg1, void *arg2);
void func_8010E76C(s32 arg0, s32 arg1);
void func_8010E794(s32 arg0, s32 arg1);

typedef struct func_8010E680_StructC { u8 pad0[0x24]; f32 f24; f32 f28; } func_8010E680_StructC;
typedef struct func_8010E680_StructB { u8 pad0[0x2C]; func_8010E680_StructC *p2C; } func_8010E680_StructB;
typedef struct func_8010E680_StructA {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; func_8010E680_StructB *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} func_8010E680_StructA;
#define F8010E680_G ((func_8010E680_StructA *)D_801BBBF0)

void func_8010E680(s32 arg0, s32 arg1) {
    func_80005E44(arg0, D_8016379C);
    func_80006214(arg0);
    F8010E680_G->s54 = arg0;
    F8010E680_G->sE4 = F8010E680_G->s54;
    F8010E680_G->sE8 = *(func_8010E680_StructB **)(F8010E680_G->sE4 + 0x24);
    func_8011A724(0);
    F8010E680_G->sE8->p2C->f24 = F8010E680_G->f29C;
    F8010E680_G->sE8->p2C->f28 = F8010E680_G->f2A0;
    if (F8010E680_G->b2B5 == 1) {
        func_8011A7FC();
        func_800058DC(arg0, func_8010E794);
        return;
    }
    if (F8010E680_G->b2B5 == 2) {
        func_8011AA0C(arg0, func_8010E76C, func_8010E794);
        return;
    }
    func_800058DC(arg0, func_8010E794);
}


extern void func_8011AA54(s32 arg0, void (*arg1)(void));

void func_8010E76C(s32 arg0, s32 arg1) {
    func_8011AA54(arg0, func_8010E794);
}


extern f32 D_801637AC;
extern f32 D_801637B0;
extern f32 D_801637B4;
extern void func_8011A878(f32 arg0, f32 arg1);
extern u8 D_8010E794[];

void func_8010E794(s32 arg0, s32 arg1) {
    void *temp_v0;

    *(f32 *)(*(s32 *)(*(s32 *)(D_801BBBF0 + 0xE8) + 0x2C) + 0x24) = *(f32 *)(D_801BBBF0 + 0x29C);
    *(f32 *)(*(s32 *)(*(s32 *)(D_801BBBF0 + 0xE8) + 0x2C) + 0x28) = *(f32 *)(D_801BBBF0 + 0x2A0);
    if (D_801BBBF0[0x2AD] != 0) {
        if (D_801BBBF0[0x2B5] == 1) {
            func_8011A724(1);
            func_8011A7FC();
            goto block_6;
        }
        if (D_801BBBF0[0x2B5] == 2) {
            func_8011AA0C(arg0, &func_8010E76C, D_8010E794);
            return;
        }
        D_801BBBF0[0x2AD] = 0;
        D_801BBBF0[0x2B5] = 0;
    }
block_6:
    func_8011A878(D_801637AC, D_801637B4);
    if (*(u16 *)(D_801BBBF0 + 0x2C) != 0x10) {
        temp_v0 = *(void **)(*(s32 *)(D_801BBBF0 + 0xE0) + 0x2C);
        D_801637AC = *(f32 *)((u8 *)temp_v0 + 0x4);
        D_801637B0 = *(f32 *)((u8 *)temp_v0 + 0x8);
        D_801637B4 = *(f32 *)((u8 *)temp_v0 + 0xC);
    }
}

extern void func_8010F5CC(void);
extern void func_8010EA78();
void func_8010EA34(s32 arg0, s32 arg1);

typedef struct func_8010E890_StructF { u8 pad0[0x4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x8]; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u8 pad2C[0x10]; } func_8010E890_StructF;
typedef struct func_8010E890_StructE { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } func_8010E890_StructE;
typedef struct func_8010E890_StructD { u8 pad0[0x2C]; struct func_8010E890_StructG *p2C; } func_8010E890_StructD;
typedef struct func_8010E890_StructG { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } func_8010E890_StructG;
typedef struct func_8010E890_StructC { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; func_8010E890_StructF *p30; } func_8010E890_StructC;
typedef struct func_8010E890_StructB { u8 pad0[4]; func_8010E890_StructC *p4; } func_8010E890_StructB;
typedef struct func_8010E890_StructH { u8 pad0[0x3C]; f32 f3C; f32 f40; f32 f44; } func_8010E890_StructH;
typedef struct func_8010E890_StructI { u8 pad0[0x2C]; func_8010E890_StructH *p2C; } func_8010E890_StructI;
typedef struct func_8010E890_StructJ { u8 pad0[0x24]; func_8010E890_StructI *p24; } func_8010E890_StructJ;
typedef struct func_8010E890_StructK { u8 pad0[0x2C]; func_8010E890_StructG *p2C; } func_8010E890_StructK;
typedef struct func_8010E890_StructL {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; func_8010E890_StructK *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} func_8010E890_StructL;

extern void func_8012C89C(s32, s32, s32, s32);
extern u8 D_80163820[];
extern u8 D_80163830[];
extern s16 D_801637C8;
extern f32 D_80186154;

#define func_8010E890_StructB func_8010E890_StructB__func_8010E890
#define func_8010E890_StructC func_8010E890_StructC__func_8010E890
#define func_8010E890_StructD func_8010E890_StructD__func_8010E890
#define func_8010E890_StructE func_8010E890_StructE__func_8010E890
#define func_8010E890_StructF func_8010E890_StructF__func_8010E890
#define func_8010E890_StructG func_8010E890_StructG__func_8010E890
#define func_8010E890_StructH func_8010E890_StructH__func_8010E890
#define func_8010E890_StructI func_8010E890_StructI__func_8010E890
#define func_8010E890_StructJ func_8010E890_StructJ__func_8010E890
#define func_8010E890_StructK func_8010E890_StructK__func_8010E890
#define func_8010E890_StructL func_8010E890_StructL__func_8010E890

typedef struct func_8010E890_StructF { u8 pad0[0x4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x8]; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u8 pad2C[0x10]; } func_8010E890_StructF;
typedef struct func_8010E890_StructE { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } func_8010E890_StructE;
typedef struct func_8010E890_StructD { u8 pad0[0x2C]; struct func_8010E890_StructG *p2C; } func_8010E890_StructD;
typedef struct func_8010E890_StructG { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } func_8010E890_StructG;
typedef struct func_8010E890_StructC { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; func_8010E890_StructF *p30; } func_8010E890_StructC;
typedef struct func_8010E890_StructB { u8 pad0[4]; func_8010E890_StructC *p4; } func_8010E890_StructB;
typedef struct func_8010E890_StructH { u8 pad0[0x3C]; f32 f3C; f32 f40; f32 f44; } func_8010E890_StructH;
typedef struct func_8010E890_StructI { u8 pad0[0x2C]; func_8010E890_StructH *p2C; } func_8010E890_StructI;
typedef struct func_8010E890_StructJ { u8 pad0[0x24]; func_8010E890_StructI *p24; } func_8010E890_StructJ;
typedef struct func_8010E890_StructK { u8 pad0[0x2C]; func_8010E890_StructG *p2C; } func_8010E890_StructK;
typedef struct func_8010E890_StructL {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; func_8010E890_StructK *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} func_8010E890_StructL;
void func_8010E890(u8 *arg0, func_8010E890_StructB *arg1)
{
  f32 t;
  func_80005E44((s32) arg0, D_80163820);
  func_80005E44((s32) arg0, D_80163830);
  func_80006214((s32) arg0);
  ((func_8010E890_StructL *) D_801BBBF0)->s54 = (s32) arg0;
  if ((!((func_8010E890_StructH *) ((func_8010E890_StructI *) ((func_8010E890_StructL *) D_801BBBF0)->sE8)->p2C)->f3C) && (!((func_8010E890_StructH *) ((func_8010E890_StructI *) ((func_8010E890_StructL *) D_801BBBF0)->sE8)->p2C)->f3C))
  {
  }
  ((func_8010E890_StructL *) D_801BBBF0)->sE4 = (s32) arg0;
  ((func_8010E890_StructL *) D_801BBBF0)->sE8 = *((func_8010E890_StructK **) (arg0 + 0x24));
  arg1->p4->b22 = 0;
  func_8011A724(0);
  D_801637C8 = 0;
  func_8012C89C((s32) arg0, 1, 0xCA, 1);
  arg1->p4->p30->f20 = (0.005f);
  t = arg1->p4->p30->f20;
  arg1->p4->p30->f1C = t;
  arg1->p4->p30->f18 = t;
  arg1->p4->p30->f4 = ((func_8010E890_StructH *) ((func_8010E890_StructI *) ((func_8010E890_StructL *) D_801BBBF0)->sE8)->p2C)->f3C;
  arg1->p4->p30->f8 = ((func_8010E890_StructH *) ((func_8010E890_StructI *) ((func_8010E890_StructL *) D_801BBBF0)->sE8)->p2C)->f40;
  arg1->p4->p30->fC = ((func_8010E890_StructH *) ((func_8010E890_StructI *) ((func_8010E890_StructL *) D_801BBBF0)->sE8)->p2C)->f44;
  ((func_8010E890_StructL *) D_801BBBF0)->sE8->p2C->f24 = ((func_8010E890_StructL *) D_801BBBF0)->f29C;
  ((func_8010E890_StructL *) D_801BBBF0)->sE8->p2C->f28 = ((func_8010E890_StructL *) D_801BBBF0)->f2A0;
  if (((func_8010E890_StructL *) D_801BBBF0)->b2B5 == 1)
  {
    func_8010F5CC();
    func_8011A7FC();
    func_800058DC((s32) arg0, func_8010EA78);
    return;
  }
  if (((func_8010E890_StructL *) D_801BBBF0)->b2B5 == 2)
  {
    func_8011AA0C((s32) arg0, func_8010EA34, func_8010EA78);
    return;
  }
  func_800058DC((s32) arg0, func_8010EA78);
}
#undef func_8010E890_StructB
#undef func_8010E890_StructC
#undef func_8010E890_StructD
#undef func_8010E890_StructE
#undef func_8010E890_StructF
#undef func_8010E890_StructG
#undef func_8010E890_StructH
#undef func_8010E890_StructI
#undef func_8010E890_StructJ
#undef func_8010E890_StructK
#undef func_8010E890_StructL


extern s32 func_8011A3D4(void);
extern void func_8011AA88(s32 arg0, void (*arg1)(void));

void func_8010EA34(s32 arg0, s32 arg1) {
    if (func_8011A3D4() == 0) {
        func_8010F5CC();
        func_8011AA88(arg0, func_8010EA78);
    }
}

#define D_801637C0 D_801637C0__func_8010EA78
#define D_801637C4 D_801637C4__func_8010EA78
#define D_801637D0 D_801637D0__func_8010EA78
#define D_80186008 D_80186008__func_8010EA78
#define D_80186010 D_80186010__func_8010EA78
#define D_80186024 D_80186024__func_8010EA78
#define D_8018602C D_8018602C__func_8010EA78
#define D_80186030 D_80186030__func_8010EA78
#define D_80186034 D_80186034__func_8010EA78
#define func_8001DFFC func_8001DFFC__func_8010EA78
#define func_8001EAD0 func_8001EAD0__func_8010EA78
#define func_8001EB64 func_8001EB64__func_8010EA78
#define func_8001ED68 func_8001ED68__func_8010EA78
#define func_8001EF38 func_8001EF38__func_8010EA78
#define func_8002FC20 func_8002FC20__func_8010EA78
#define func_8010843C func_8010843C__func_8010EA78
#define func_8011A148 func_8011A148__func_8010EA78
/* lastopen study 2026-12-06 (Fable 5.2). (source: queue/blastFableFinal best.c) try_func: score 694/725 "instructions match but an address is wrong" (function statics only). rule_check: no hits. infile today: FAIL "unplaced writable storage: .data=0x30"; dry run with data span 0x80163840+0x30, function func_8010EA78 -> ACC named-isolate. */
extern s16 D_801637C0;
extern s16 D_801637C4;
extern f32 D_801637D0;
s32 func_8001EF38(f32, f32);
f32 func_8002FC20(f32);

extern char D_80186008[];
extern char D_80186010[];
extern char D_80186024[];
extern char D_8018602C[];
extern char D_80186030[];
extern char D_80186034[];
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s32 func_8001ED68(f32);
extern void func_8001DFFC(s32, s32, s32, char *, ...);
extern void func_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);

typedef struct func_8010EA78_StructData {
    u8 pad0[4]; f32 f4, f8, fC; u8 pad10[0xC];
    f32 f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C, f50;
} func_8010EA78_StructData;
typedef struct func_8010EA78_StructObj { u8 pad[0x2C]; func_8010EA78_StructData *p2C; } func_8010EA78_StructObj;
typedef struct func_8010EA78_StructGlobal {
    u8 pad0[0x7E]; u16 h7E, h80; u8 pad82[4]; u16 h86;
    u8 pad88[0x58]; func_8010EA78_StructObj *pE0; u8 padE4[4]; func_8010EA78_StructObj *pE8;
    u8 padEC[0x146]; s16 h232; u8 pad234[0x68]; f32 f29C, f2A0;
    u8 pad2A4[9]; u8 b2AD; u8 pad2AE[7]; u8 b2B5;
    u8 pad2B6[0xBE]; f32 f374, f378, f37C;
} func_8010EA78_StructGlobal;
typedef struct func_8010EA78_StructChild { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; func_8010EA78_StructData *p30; } func_8010EA78_StructChild;
typedef struct func_8010EA78_StructArg { u8 pad0[4]; func_8010EA78_StructChild *p4; } func_8010EA78_StructArg;
#define G ((func_8010EA78_StructGlobal *)D_801BBBF0)
#define P (G->pE8->p2C)
#define DPRINT(args) ((void)(args))

void func_8010EA78(s32 arg0, func_8010EA78_StructArg *arg1) {
    f32 table[7] = { 0.1f, 0.25f, 0.5f, 1.0f, 2.0f, 4.0f, 8.0f };
    static u8 idx = 5;
    static u8 hit = 0;
    static u8 mode = 1;
    f32 speed = table[idx];
    f32 oldX, oldY, oldZ;
    f32 ang;

    P->f24 = G->f29C;
    P->f28 = G->f2A0;
    if (G->b2AD != 0) {
        if (G->b2B5 == 1) {
            func_8011A724(1);
            func_8010F5CC();
            func_8011A7FC();
        } else if (G->b2B5 == 2) {
            func_8011AA0C(arg0, func_8010EA34, func_8010EA78);
            return;
        } else {
            G->b2AD = 0;
            G->b2B5 = 0;
        }
    }
    oldX = P->f30; oldY = P->f34; oldZ = P->f38;
    if (G->h80 & 0x8000) {
        speed = (idx < 6) ? table[++idx] : table[idx];
    } else {
        DPRINT((idx));
    }
    if (G->h80 & 0x4000) {
        speed = (idx > 0) ? table[--idx] : table[idx];
    }
    if (G->h7E & 2) D_801637C0 = (s32)(D_801637C0 - 16.0f * speed);
    if (G->h7E & 1) D_801637C0 = (s32)(D_801637C0 + 16.0f * speed);
    if (D_801637C0 < 0 || D_801637C0 >= 0x2000) D_801637C0 &= 0x1FFF;
    if (G->h7E & 8) {
        if (D_801637C4 < 2048.0f - 16.0f * speed) D_801637C4 = (s32)(D_801637C4 + 16.0f * speed);
    }
    if (G->h7E & 4) {
        if (-(2048.0f - 16.0f * speed) < D_801637C4) D_801637C4 = (s32)(D_801637C4 - 16.0f * speed);
    }
    if (G->h86 & 0x800) {
        P->f30 += func_8001EB64(D_801637C0) * speed;
        P->f38 += func_8001EAD0(D_801637C0) * speed;
    }
    if (G->h86 & 0x400) {
        P->f30 += func_8001EB64(D_801637C0 + 0x1000) * speed;
        P->f38 += func_8001EAD0(D_801637C0 + 0x1000) * speed;
    }
    if (G->h86 & 0x200) {
        P->f30 += func_8001EB64(D_801637C0 - 0x800) * speed;
        P->f38 += func_8001EAD0(D_801637C0 - 0x800) * speed;
    }
    if (G->h86 & 0x100) {
        P->f30 += func_8001EB64(D_801637C0 + 0x800) * speed;
        P->f38 += func_8001EAD0(D_801637C0 + 0x800) * speed;
    }
    if (G->h7E & 0x20) { P->f34 = (f64)P->f34 + (f64)speed; }
    if (G->h7E & 0x10) { P->f34 = (f64)P->f34 - (f64)speed; }
    P->f3C = D_801637D0 * func_8001EB64(D_801637C4) * func_8001EB64(D_801637C0) + P->f30;
    P->f40 = func_8001EAD0(D_801637C4) * D_801637D0 + P->f34;
    P->f44 = D_801637D0 * func_8001EB64(D_801637C4) * func_8001EAD0(D_801637C0) + P->f38;
    if (G->h80 & 0x400) {
        mode = (mode < 3) ? mode++ : 1;
        if (mode == 1) { DPRINT((mode)); } else if (mode == 2) { DPRINT((mode)); } else if (mode == 3) { DPRINT((mode)); } else if (mode == 4) { DPRINT((mode)); } else { DPRINT((mode)); }
    }

    if (mode == 1) {
        if (G->h7E & 0x200) {
            if (P->f1C < (359.0f)) { P->f1C += 1.0f; }
        }
        if (G->h7E & 0x100) {
            if (P->f1C > 1.0f) { P->f1C -= 1.0f; }
        }
        func_8001DFFC(7, 20, 100, D_80186008, (s32)P->f1C);
    } else if (mode == 2) {
        if (G->h7E & 0x200) D_801637C8 = (s32)(D_801637C8 - 16.0f * speed);
        if (G->h7E & 0x100) D_801637C8 = (s32)(D_801637C8 + 16.0f * speed);
        if (D_801637C8 < 0 || D_801637C8 >= 0x2000) D_801637C8 &= 0x1FFF;
        func_8001DFFC(7, 20, 100, D_80186010, (s32)(P->f48 * 1000.0f), (s32)(P->f4C * 1000.0f), (s32)(P->f50 * 1000.0f), D_801637C8);
    } else if (mode == 3) {
        if (G->h7E & 0x200) arg1->p4->b22 = 0;
        if (G->h7E & 0x100) arg1->p4->b22 = 1;
        func_8001DFFC(7, 20, 100, D_80186024, arg1->p4->b22 != 0 ? D_8018602C : D_80186030);
    } else if (mode == 4) {
        DPRINT((mode));
    } else {
        DPRINT((mode));
    }
    func_8011A148(D_801637C0, D_801637C4, D_801637C8, &P->f48, &P->f4C, &P->f50);
    arg1->p4->p30->f4 = P->f3C;
    arg1->p4->p30->f8 = P->f40;
    arg1->p4->p30->fC = P->f44;
    ang = func_8001ED68(((G->pE0->p2C->f4 - P->f30) * (P->f3C - P->f30) + (G->pE0->p2C->fC - P->f38) * (P->f44 - P->f38)) / (func_8002FC20((G->pE0->p2C->f4 - P->f30) * (G->pE0->p2C->f4 - P->f30) + (G->pE0->p2C->fC - P->f38) * (G->pE0->p2C->fC - P->f38)) * func_8002FC20((P->f3C - P->f30) * (P->f3C - P->f30) + (P->f44 - P->f38) * (P->f44 - P->f38))));
    func_8001DFFC(8, 20, 110, D_80186034, (s16)ang);
    if (G->h80 & 0x800) {
        hit = hit == 0;
        DPRINT((hit ? D_8018602C : D_80186030));
    }
    if (hit != 0) {
        if (func_8010843C(oldX, oldY, oldZ, P->f30, P->f34, P->f38) == 1) {
            P->f30 = G->f374; P->f34 = G->f378; P->f38 = G->f37C;
        }
    }
    G->h232 = func_8001EF38(P->f44 - P->f38, P->f3C - P->f30);
    if (G->h80 & 0x20) {
        DPRINT(((G->h80 & 0x10) ? D_8018602C : D_80186030));
    }
}
#undef G
#undef P
#undef DPRINT
#undef D_801637C0
#undef D_801637C4
#undef D_801637D0
#undef D_80186008
#undef D_80186010
#undef D_80186024
#undef D_8018602C
#undef D_80186030
#undef D_80186034
#undef func_8001DFFC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001ED68
#undef func_8001EF38
#undef func_8002FC20
#undef func_8010843C
#undef func_8011A148


typedef struct func_8010F5CC_Struct {
    u8 pad[0x2C];
    struct func_8010F5CC_Struct2 *p;
} func_8010F5CC_Struct;
typedef struct func_8010F5CC_Struct2 {
    u8 pad[0x30];
    f32 f30, f34, f38, f3C, f40, f44;
} func_8010F5CC_Struct2;

s32 func_8001EF38(f32, f32);
f32 func_8002FC20(f32);
extern s16 D_801637C0;
extern s16 D_801637C4;
extern f32 D_801637CC;
extern f32 D_801637D0;
extern func_8010F5CC_Struct *D_801BBCD8;

void func_8010F5CC(void) {
    f32 dx, dy, dz, d;

    dx = D_801BBCD8->p->f3C - D_801BBCD8->p->f30;
    dy = D_801BBCD8->p->f40 - D_801BBCD8->p->f34;
    dz = D_801BBCD8->p->f44 - D_801BBCD8->p->f38;
    d = func_8002FC20(dx * dx + dz * dz);
    D_801637C0 = func_8001EF38(dz, dx) & 0x1FFF;
    if (func_8001EF38(dy, d) & 0x1000) {
        D_801637C4 = (func_8001EF38(dy, d) & 0x1FFF) - 0x2000;
    } else {
        D_801637C4 = func_8001EF38(dy, d) & 0x1FFF;
    }
    D_801637CC = d;
    D_801637D0 = func_8002FC20(dx * dx + dy * dy + dz * dz);
}


/* Original readonly objects; named loads retain their original addresses. */


static const unsigned char rodata_8010E680_80185D00[] = {
    0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x69, 0x78, 0x5F,
    0x69, 0x6E, 0x69, 0x74, 0x31, 0x29, 0x0A, 0x00, 0xBD, 0xD6, 0xBB, 0xFE, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28,
    0x63, 0x61, 0x6D, 0x5F, 0x66, 0x69, 0x78, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x31, 0x29, 0x0A, 0x00,
    0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8,
    0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F,
    0x66, 0x69, 0x78, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x31, 0x29, 0x0A, 0x00, 0x2A, 0x45, 0x52, 0x52,
    0x4F, 0x52, 0x2A, 0x20, 0x3A, 0x20, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xCA, 0xFD,
    0xCB, 0xA1, 0xA4, 0xAC, 0xCA, 0xD1, 0xA4, 0xC0, 0xA4, 0xE8, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D,
    0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28,
    0x63, 0x61, 0x6D, 0x5F, 0x66, 0x69, 0x78, 0x5F, 0x6D, 0x61, 0x69, 0x6E, 0x29, 0x0A, 0x00, 0x00,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xBA, 0xD1, 0x6F, 0x72, 0xC2, 0xD0, 0xBE, 0xDD,
    0xB3, 0xB0, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0,
    0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0xA4, 0xCA, 0xA4,
    0xCE, 0xA4, 0xCB, 0xA1, 0xA2, 0x00, 0x00, 0x00, 0xA4, 0xB3, 0xA4, 0xF3, 0xA4, 0xCA, 0xA4, 0xC8,
    0xA4, 0xB3, 0xA4, 0xDE, 0xA4, 0xC7, 0xCD, 0xE8, 0xA4, 0xC6, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xC3,
    0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xC3, 0xA1, 0xAA, 0xA1, 0xAA, 0xA1, 0xAA, 0xA1, 0xCA,
    0xB8, 0xC7, 0xC4, 0xEA, 0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9, 0xA1, 0xCB, 0x0A, 0x00, 0x00, 0x00,
    0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65,
    0x5F, 0x69, 0x6E, 0x69, 0x74, 0x31, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xBD, 0xD6, 0xBB, 0xFE,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x5F, 0x69, 0x6E, 0x69,
    0x74, 0x31, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x5F, 0x69, 0x6E, 0x69,
    0x74, 0x31, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x2A, 0x45, 0x52, 0x52, 0x4F, 0x52, 0x2A, 0x20,
    0x3A, 0x20, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xCA, 0xFD, 0xCB, 0xA1, 0xA4, 0xAC,
    0xCA, 0xD1, 0xA4, 0xC0, 0xA4, 0xE8, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D, 0x0A, 0x00, 0x00, 0x00,
    0xBD, 0xD6, 0xBB, 0xFE, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20,
    0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65,
    0x5F, 0x6D, 0x61, 0x69, 0x6E, 0x29, 0x0A, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x5F, 0x6D, 0x61, 0x69,
    0x6E, 0x29, 0x0A, 0x00, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xBA, 0xD1, 0x6F, 0x72,
    0xC2, 0xD0, 0xBE, 0xDD, 0xB3, 0xB0, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D, 0x0A, 0x00, 0x00, 0x00,
    0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8,
    0x20, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xCB, 0xA1, 0xA2, 0x00, 0x00, 0x00, 0xA4, 0xB3, 0xA4, 0xF3,
    0xA4, 0xCA, 0xA4, 0xC8, 0xA4, 0xB3, 0xA4, 0xDE, 0xA4, 0xC7, 0xCD, 0xE8, 0xA4, 0xC6, 0xA4, 0xB7,
    0xA4, 0xDE, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xC3, 0xA1, 0xAA, 0xA1, 0xAA,
    0xA1, 0xAA, 0x0A, 0x00, 0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9, 0xC1, 0xE0, 0xBA, 0xEE, 0xC2, 0xAE,
    0xC5, 0xD9, 0xA5, 0xA2, 0xA5, 0xC3, 0xA5, 0xD7, 0xA1, 0xA7, 0x25, 0x2E, 0x32, 0x66, 0x0A, 0x00,
    0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9, 0xC1, 0xE0, 0xBA, 0xEE, 0xC2, 0xAE, 0xC5, 0xD9, 0xA5, 0xC0,
    0xA5, 0xA6, 0xA5, 0xF3, 0xA1, 0xA7, 0x25, 0x2E, 0x32, 0x66, 0x0A, 0x00, 0xA5, 0xAB, 0xA5, 0xE1,
    0xA5, 0xE9, 0xC0, 0xA9, 0xB8, 0xE6, 0xA5, 0xD1, 0xA5, 0xE9, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xBF,
    0x20, 0x5B, 0x25, 0x73, 0x5D, 0x0A, 0x00, 0x00, 0x66, 0x6F, 0x76, 0x79, 0x00, 0x00, 0x00, 0x00,
    0xBE, 0xE5, 0xCA, 0xFD, 0xB8, 0xFE, 0xA5, 0xD9, 0xA5, 0xAF, 0xA5, 0xC8, 0xA5, 0xEB, 0x00, 0x00,
    0xA5, 0xDE, 0xA1, 0xBC, 0xA5, 0xAB, 0x00, 0x00, 0xA4, 0xCA, 0xA4, 0xB7, 0x00, 0x00, 0x00, 0x00,
    0xA1, 0xA9, 0xA1, 0xA9, 0xA1, 0xA9, 0x00, 0x00, 0x46, 0x4F, 0x56, 0x59, 0x20, 0x25, 0x64, 0x00,
    0x55, 0x50, 0x20, 0x20, 0x25, 0x64, 0x20, 0x25, 0x64, 0x20, 0x25, 0x64, 0x20, 0x3A, 0x20, 0x25,
    0x78, 0x00, 0x00, 0x00, 0x4D, 0x41, 0x52, 0x4B, 0x20, 0x25, 0x73, 0x00, 0x4F, 0x4E, 0x00, 0x00,
    0x4F, 0x46, 0x46, 0x00, 0x43, 0x43, 0x50, 0x20, 0x25, 0x78, 0x00, 0x00, 0xA5, 0xD5, 0xA5, 0xEA,
    0xA1, 0xBC, 0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9, 0xC5, 0xF6, 0xA4, 0xBF, 0xA4, 0xEA, 0xC8, 0xBD,
    0xC4, 0xEA, 0x5B, 0x25, 0x73, 0x5D, 0x0A, 0x00, 0x4F, 0x4E, 0x00, 0x00, 0x4F, 0x46, 0x46, 0x00,
    0x67, 0x77, 0x2E, 0x48, 0x69, 0x74, 0x5F, 0x4B, 0x69, 0x6E, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x64,
    0x20, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E,
    0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x7E, 0x0A, 0x00, 0x00, 0x00, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x20, 0x3C, 0x20, 0x43, 0x41, 0x4D, 0x45, 0x52, 0x41, 0x20, 0x44, 0x45, 0x42,
    0x55, 0x47, 0x20, 0x49, 0x4E, 0x46, 0x4F, 0x20, 0x3E, 0x20, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x0A, 0x00, 0x00, 0x53, 0x50, 0x20, 0x20, 0x20, 0x20, 0x25, 0x2E, 0x32, 0x66, 0x0A, 0x00,
    0x50, 0x20, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20,
    0x35, 0x64, 0x0A, 0x00, 0x50, 0x52, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35,
    0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x0A, 0x00, 0x43, 0x20, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64,
    0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x0A, 0x00, 0x43, 0x41, 0x20, 0x20,
    0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x0A, 0x00,
    0x44, 0x4F, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64, 0x28, 0x25, 0x20, 0x34, 0x64, 0x29, 0x20, 0x25,
    0x20, 0x35, 0x64, 0x28, 0x25, 0x20, 0x34, 0x64, 0x29, 0x0A, 0x00, 0x00, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x0A, 0x0A, 0x00,
};
static const unsigned char rodata_8010E680_8018615C[] = {
    0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file008/8010E680 */
/* hh-placed-function func_8010E890 */
/* hh-placed-function func_8010EA78 */
/* hh-rodata-layout [1120,[[0,0,1108],[1108,1116,4],[1112,1108,8]]] */
