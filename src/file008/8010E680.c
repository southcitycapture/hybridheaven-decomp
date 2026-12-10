#include "common.h"

extern u8 D_801BBBF0[];
extern u8 D_8016379C[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(s32, void *);
extern void camSetSlotInstant(s32 arg0);
extern void camChangeFinishInstant(void);
extern void camMoveSmoothOrFinish(s32 arg0, void *arg1, void *arg2);
void camFixSmoothSwitch(s32 arg0, s32 arg1);
void cam_fix_main(s32 arg0, s32 arg1);

typedef struct cam_fix_init1_StructC { u8 pad0[0x24]; f32 f24; f32 f28; } cam_fix_init1_StructC;
typedef struct cam_fix_init1_StructB { u8 pad0[0x2C]; cam_fix_init1_StructC *p2C; } cam_fix_init1_StructB;
typedef struct cam_fix_init1_StructA {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_fix_init1_StructB *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_fix_init1_StructA;
#define F8010E680_G ((cam_fix_init1_StructA *)D_801BBBF0)

void cam_fix_init1(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_8016379C);
    gobjCollectDobjs(arg0);
    F8010E680_G->s54 = arg0;
    F8010E680_G->sE4 = F8010E680_G->s54;
    F8010E680_G->sE8 = *(cam_fix_init1_StructB **)(F8010E680_G->sE4 + 0x24);
    camSetSlotInstant(0);
    F8010E680_G->sE8->p2C->f24 = F8010E680_G->f29C;
    F8010E680_G->sE8->p2C->f28 = F8010E680_G->f2A0;
    if (F8010E680_G->b2B5 == 1) {
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_fix_main);
        return;
    }
    if (F8010E680_G->b2B5 == 2) {
        camMoveSmoothOrFinish(arg0, camFixSmoothSwitch, cam_fix_main);
        return;
    }
    gobjSetMidProc(arg0, cam_fix_main);
}


extern void frmMove(s32 arg0, void (*arg1)(void));

void camFixSmoothSwitch(s32 arg0, s32 arg1) {
    frmMove(arg0, cam_fix_main);
}


extern f32 D_801637AC;
extern f32 D_801637B0;
extern f32 D_801637B4;
extern void camUpdateControlYaw(f32 arg0, f32 arg1);
extern u8 D_8010E794[];

typedef struct cam_fix_main_Temp_v0 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cam_fix_main_Temp_v0;
void cam_fix_main(s32 arg0, s32 arg1) {
    cam_fix_main_Temp_v0 *temp_v0;

    *(f32 *)(*(s32 *)(*(s32 *)(D_801BBBF0 + 0xE8) + 0x2C) + 0x24) = *(f32 *)(D_801BBBF0 + 0x29C);
    *(f32 *)(*(s32 *)(*(s32 *)(D_801BBBF0 + 0xE8) + 0x2C) + 0x28) = *(f32 *)(D_801BBBF0 + 0x2A0);
    if (D_801BBBF0[0x2AD] != 0) {
        if (D_801BBBF0[0x2B5] == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
            goto block_6;
        }
        if (D_801BBBF0[0x2B5] == 2) {
            camMoveSmoothOrFinish(arg0, &camFixSmoothSwitch, D_8010E794);
            return;
        }
        D_801BBBF0[0x2AD] = 0;
        D_801BBBF0[0x2B5] = 0;
    }
block_6:
    camUpdateControlYaw(D_801637AC, D_801637B4);
    if (*(u16 *)(D_801BBBF0 + 0x2C) != 0x10) {
        temp_v0 = *(void **)(*(s32 *)(D_801BBBF0 + 0xE0) + 0x2C);
        D_801637AC = temp_v0->unk4;
        D_801637B0 = temp_v0->unk8;
        D_801637B4 = temp_v0->unkC;
    }
}

extern void camFreeAnglesFromView(void);
extern void cam_free_main();
void camFreeSmoothSwitch(s32 arg0, s32 arg1);

typedef struct cam_free_init1_StructF { u8 pad0[0x4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x8]; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructF;
typedef struct cam_free_init1_StructE { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructE;
typedef struct cam_free_init1_StructD { u8 pad0[0x2C]; struct cam_free_init1_StructG *p2C; } cam_free_init1_StructD;
typedef struct cam_free_init1_StructG { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructG;
typedef struct cam_free_init1_StructC { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; cam_free_init1_StructF *p30; } cam_free_init1_StructC;
typedef struct cam_free_init1_StructB { u8 pad0[4]; cam_free_init1_StructC *p4; } cam_free_init1_StructB;
typedef struct cam_free_init1_StructH { u8 pad0[0x3C]; f32 f3C; f32 f40; f32 f44; } cam_free_init1_StructH;
typedef struct cam_free_init1_StructI { u8 pad0[0x2C]; cam_free_init1_StructH *p2C; } cam_free_init1_StructI;
typedef struct cam_free_init1_StructJ { u8 pad0[0x24]; cam_free_init1_StructI *p24; } cam_free_init1_StructJ;
typedef struct cam_free_init1_StructK { u8 pad0[0x2C]; cam_free_init1_StructG *p2C; } cam_free_init1_StructK;
typedef struct cam_free_init1_StructL {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_free_init1_StructK *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_free_init1_StructL;

extern void func_8012C89C(s32, s32, s32, s32);
extern u8 D_80163820[];
extern u8 D_80163830[];
extern s16 D_801637C8;
extern f32 D_80186154;

#define cam_free_init1_StructB cam_free_init1_StructB__cam_free_init1
#define cam_free_init1_StructC cam_free_init1_StructC__cam_free_init1
#define cam_free_init1_StructD cam_free_init1_StructD__cam_free_init1
#define cam_free_init1_StructE cam_free_init1_StructE__cam_free_init1
#define cam_free_init1_StructF cam_free_init1_StructF__cam_free_init1
#define cam_free_init1_StructG cam_free_init1_StructG__cam_free_init1
#define cam_free_init1_StructH cam_free_init1_StructH__cam_free_init1
#define cam_free_init1_StructI cam_free_init1_StructI__cam_free_init1
#define cam_free_init1_StructJ cam_free_init1_StructJ__cam_free_init1
#define cam_free_init1_StructK cam_free_init1_StructK__cam_free_init1
#define cam_free_init1_StructL cam_free_init1_StructL__cam_free_init1

typedef struct cam_free_init1_StructF { u8 pad0[0x4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x8]; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructF;
typedef struct cam_free_init1_StructE { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructE;
typedef struct cam_free_init1_StructD { u8 pad0[0x2C]; struct cam_free_init1_StructG *p2C; } cam_free_init1_StructD;
typedef struct cam_free_init1_StructG { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructG;
typedef struct cam_free_init1_StructC { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; cam_free_init1_StructF *p30; } cam_free_init1_StructC;
typedef struct cam_free_init1_StructB { u8 pad0[4]; cam_free_init1_StructC *p4; } cam_free_init1_StructB;
typedef struct cam_free_init1_StructH { u8 pad0[0x3C]; f32 f3C; f32 f40; f32 f44; } cam_free_init1_StructH;
typedef struct cam_free_init1_StructI { u8 pad0[0x2C]; cam_free_init1_StructH *p2C; } cam_free_init1_StructI;
typedef struct cam_free_init1_StructJ { u8 pad0[0x24]; cam_free_init1_StructI *p24; } cam_free_init1_StructJ;
typedef struct cam_free_init1_StructK { u8 pad0[0x2C]; cam_free_init1_StructG *p2C; } cam_free_init1_StructK;
typedef struct cam_free_init1_StructL {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_free_init1_StructK *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_free_init1_StructL;
void cam_free_init1(u8 *arg0, cam_free_init1_StructB *arg1)
{
  f32 t;
  dobjCreate((s32) arg0, D_80163820);
  dobjCreate((s32) arg0, D_80163830);
  gobjCollectDobjs((s32) arg0);
  ((cam_free_init1_StructL *) D_801BBBF0)->s54 = (s32) arg0;
  if ((!((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) D_801BBBF0)->sE8)->p2C)->f3C) && (!((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) D_801BBBF0)->sE8)->p2C)->f3C))
  {
  }
  ((cam_free_init1_StructL *) D_801BBBF0)->sE4 = (s32) arg0;
  ((cam_free_init1_StructL *) D_801BBBF0)->sE8 = *((cam_free_init1_StructK **) (arg0 + 0x24));
  arg1->p4->b22 = 0;
  camSetSlotInstant(0);
  D_801637C8 = 0;
  func_8012C89C((s32) arg0, 1, 0xCA, 1);
  arg1->p4->p30->f20 = (0.005f);
  t = arg1->p4->p30->f20;
  arg1->p4->p30->f1C = t;
  arg1->p4->p30->f18 = t;
  arg1->p4->p30->f4 = ((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) D_801BBBF0)->sE8)->p2C)->f3C;
  arg1->p4->p30->f8 = ((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) D_801BBBF0)->sE8)->p2C)->f40;
  arg1->p4->p30->fC = ((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) D_801BBBF0)->sE8)->p2C)->f44;
  ((cam_free_init1_StructL *) D_801BBBF0)->sE8->p2C->f24 = ((cam_free_init1_StructL *) D_801BBBF0)->f29C;
  ((cam_free_init1_StructL *) D_801BBBF0)->sE8->p2C->f28 = ((cam_free_init1_StructL *) D_801BBBF0)->f2A0;
  if (((cam_free_init1_StructL *) D_801BBBF0)->b2B5 == 1)
  {
    camFreeAnglesFromView();
    camChangeFinishInstant();
    gobjSetMidProc((s32) arg0, cam_free_main);
    return;
  }
  if (((cam_free_init1_StructL *) D_801BBBF0)->b2B5 == 2)
  {
    camMoveSmoothOrFinish((s32) arg0, camFreeSmoothSwitch, cam_free_main);
    return;
  }
  gobjSetMidProc((s32) arg0, cam_free_main);
}
#undef cam_free_init1_StructB
#undef cam_free_init1_StructC
#undef cam_free_init1_StructD
#undef cam_free_init1_StructE
#undef cam_free_init1_StructF
#undef cam_free_init1_StructG
#undef cam_free_init1_StructH
#undef cam_free_init1_StructI
#undef cam_free_init1_StructJ
#undef cam_free_init1_StructK
#undef cam_free_init1_StructL


extern s32 camMoveSmooth(void);
extern void camMoveSmoothEnd(s32 arg0, void (*arg1)(void));

void camFreeSmoothSwitch(s32 arg0, s32 arg1) {
    if (camMoveSmooth() == 0) {
        camFreeAnglesFromView();
        camMoveSmoothEnd(arg0, cam_free_main);
    }
}

#define gCamFreeYaw gCamFreeYaw__cam_free_main
#define gCamFreePitch gCamFreePitch__cam_free_main
#define gCamFreeDist gCamFreeDist__cam_free_main
#define D_80186008 D_80186008__cam_free_main
#define D_80186010 D_80186010__cam_free_main
#define D_80186024 D_80186024__cam_free_main
#define D_8018602C D_8018602C__cam_free_main
#define D_80186030 D_80186030__cam_free_main
#define D_80186034 D_80186034__cam_free_main
#define func_8001DFFC func_8001DFFC__cam_free_main
#define func_8001EAD0 func_8001EAD0__cam_free_main
#define func_8001EB64 func_8001EB64__cam_free_main
#define func_8001ED68 func_8001ED68__cam_free_main
#define func_8001EF38 func_8001EF38__cam_free_main
#define func_8002FC20 func_8002FC20__cam_free_main
#define func_8010843C func_8010843C__cam_free_main
#define camUpFromRoll camUpFromRoll__cam_free_main
/* lastopen study 2026-12-06 (Fable 5.2). (source: queue/blastFableFinal best.c) try_func: score 694/725 "instructions match but an address is wrong" (function statics only). rule_check: no hits. infile today: FAIL "unplaced writable storage: .data=0x30"; dry run with data span 0x80163840+0x30, function cam_free_main -> ACC named-isolate. */
extern s16 gCamFreeYaw;
extern s16 gCamFreePitch;
extern f32 gCamFreeDist;
s32 func_8001EF38(f32, f32);
f32 func_8002FC20(f32);

extern const char D_80186008[];
extern const char D_80186010[];
extern const char D_80186024[];
extern const char D_8018602C[];
extern const char D_80186030[];
extern const char D_80186034[];
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s32 func_8001ED68(f32);
extern void func_8001DFFC(s32, s32, s32, char *, ...);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);

typedef struct cam_free_main_StructData {
    u8 pad0[4]; f32 f4, f8, fC; u8 pad10[0xC];
    f32 f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C, f50;
} cam_free_main_StructData;
typedef struct cam_free_main_StructObj { u8 pad[0x2C]; cam_free_main_StructData *p2C; } cam_free_main_StructObj;
typedef struct cam_free_main_StructGlobal {
    u8 pad0[0x7E]; u16 h7E, h80; u8 pad82[4]; u16 h86;
    u8 pad88[0x58]; cam_free_main_StructObj *pE0; u8 padE4[4]; cam_free_main_StructObj *pE8;
    u8 padEC[0x146]; s16 h232; u8 pad234[0x68]; f32 f29C, f2A0;
    u8 pad2A4[9]; u8 b2AD; u8 pad2AE[7]; u8 b2B5;
    u8 pad2B6[0xBE]; f32 f374, f378, f37C;
} cam_free_main_StructGlobal;
typedef struct cam_free_main_StructChild { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; cam_free_main_StructData *p30; } cam_free_main_StructChild;
typedef struct cam_free_main_StructArg { u8 pad0[4]; cam_free_main_StructChild *p4; } cam_free_main_StructArg;
#define G ((cam_free_main_StructGlobal *)D_801BBBF0)
#define P (G->pE8->p2C)
#define DPRINT(args) ((void)(args))

void cam_free_main(s32 arg0, cam_free_main_StructArg *arg1) {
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
            camSetSlotInstant(1);
            camFreeAnglesFromView();
            camChangeFinishInstant();
        } else if (G->b2B5 == 2) {
            camMoveSmoothOrFinish(arg0, camFreeSmoothSwitch, cam_free_main);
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
    if (G->h7E & 2) gCamFreeYaw = (s32)(gCamFreeYaw - 16.0f * speed);
    if (G->h7E & 1) gCamFreeYaw = (s32)(gCamFreeYaw + 16.0f * speed);
    if (gCamFreeYaw < 0 || gCamFreeYaw >= 0x2000) gCamFreeYaw &= 0x1FFF;
    if (G->h7E & 8) {
        if (gCamFreePitch < 2048.0f - 16.0f * speed) gCamFreePitch = (s32)(gCamFreePitch + 16.0f * speed);
    }
    if (G->h7E & 4) {
        if (-(2048.0f - 16.0f * speed) < gCamFreePitch) gCamFreePitch = (s32)(gCamFreePitch - 16.0f * speed);
    }
    if (G->h86 & 0x800) {
        P->f30 += func_8001EB64(gCamFreeYaw) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw) * speed;
    }
    if (G->h86 & 0x400) {
        P->f30 += func_8001EB64(gCamFreeYaw + 0x1000) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw + 0x1000) * speed;
    }
    if (G->h86 & 0x200) {
        P->f30 += func_8001EB64(gCamFreeYaw - 0x800) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw - 0x800) * speed;
    }
    if (G->h86 & 0x100) {
        P->f30 += func_8001EB64(gCamFreeYaw + 0x800) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw + 0x800) * speed;
    }
    if (G->h7E & 0x20) { P->f34 = (f64)P->f34 + (f64)speed; }
    if (G->h7E & 0x10) { P->f34 = (f64)P->f34 - (f64)speed; }
    P->f3C = gCamFreeDist * func_8001EB64(gCamFreePitch) * func_8001EB64(gCamFreeYaw) + P->f30;
    P->f40 = func_8001EAD0(gCamFreePitch) * gCamFreeDist + P->f34;
    P->f44 = gCamFreeDist * func_8001EB64(gCamFreePitch) * func_8001EAD0(gCamFreeYaw) + P->f38;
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
    camUpFromRoll(gCamFreeYaw, gCamFreePitch, D_801637C8, &P->f48, &P->f4C, &P->f50);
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
#undef gCamFreeYaw
#undef gCamFreePitch
#undef gCamFreeDist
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
#undef camUpFromRoll


typedef struct camFreeAnglesFromView_Struct {
    u8 pad[0x2C];
    struct camFreeAnglesFromView_Struct2 *p;
} camFreeAnglesFromView_Struct;
typedef struct camFreeAnglesFromView_Struct2 {
    u8 pad[0x30];
    f32 f30, f34, f38, f3C, f40, f44;
} camFreeAnglesFromView_Struct2;

s32 func_8001EF38(f32, f32);
f32 func_8002FC20(f32);
extern s16 gCamFreeYaw;
extern s16 gCamFreePitch;
extern f32 D_801637CC;
extern f32 gCamFreeDist;
extern camFreeAnglesFromView_Struct *D_801BBCD8;

void camFreeAnglesFromView(void) {
    f32 dx, dy, dz, d;

    dx = D_801BBCD8->p->f3C - D_801BBCD8->p->f30;
    dy = D_801BBCD8->p->f40 - D_801BBCD8->p->f34;
    dz = D_801BBCD8->p->f44 - D_801BBCD8->p->f38;
    d = func_8002FC20(dx * dx + dz * dz);
    gCamFreeYaw = func_8001EF38(dz, dx) & 0x1FFF;
    if (func_8001EF38(dy, d) & 0x1000) {
        gCamFreePitch = (func_8001EF38(dy, d) & 0x1FFF) - 0x2000;
    } else {
        gCamFreePitch = func_8001EF38(dy, d) & 0x1FFF;
    }
    D_801637CC = d;
    gCamFreeDist = func_8002FC20(dx * dx + dy * dy + dz * dz);
}




/* Readonly diagnostics, formerly D_80185D00.s. */
const u8 D_80185D00[0x308] =
    "process(cam_fix_init1)\n\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_fix_init1)\n\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_fix_init1)\n\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_fix_main)\n\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\241\312\270\307\304\352\245\253\245\341\245\351\241\313\n\000\000\000"
    "process(cam_free_init1)\n\000\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_free_init1)\n\000\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_free_init1)\n\000\000\000\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_free_main)\n\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_free_main)\n\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\n\000"
    "\245\253\245\341\245\351\301\340\272\356\302\256\305\331\245\242\245\303\245\327\241\247%.2f\n\000"
    "\245\253\245\341\245\351\301\340\272\356\302\256\305\331\245\300\245\246\245\363\241\247%.2f\n\000"
    "\245\253\245\341\245\351\300\251\270\346\245\321\245\351\245\341\241\274\245\277 [%s]\n\000\000"
    "fovy\000\000\000\000"
    "\276\345\312\375\270\376\245\331\245\257\245\310\245\353\000\000"
    "\245\336\241\274\245\253\000\000"
    "\244\312\244\267\000\000\000\000"
    "\241\251\241\251\241\251\000";

/* Readonly diagnostics, formerly frozen rodata_8010E680_80185D00. */
const char D_80186008[0x8] =
    "FOVY %d";

/* Readonly diagnostics, formerly frozen rodata_8010E680_80185D00. */
const char D_80186010[0x14] =
    "UP  %d %d %d : %x\000\000";

/* Readonly diagnostics, formerly frozen rodata_8010E680_80185D00. */
const char D_80186024[0x8] =
    "MARK %s";

/* Readonly diagnostics, formerly frozen rodata_8010E680_80185D00. */
const char D_8018602C[0x4] =
    "ON\000";

/* Readonly diagnostics, formerly frozen rodata_8010E680_80185D00. */
const char D_80186030[0x4] =
    "OFF";

/* Readonly diagnostics, formerly frozen rodata_8010E680_80185D00. */
const char D_80186034[0x120] =
    "CCP %x\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\305\366\244\277\244\352\310\275\304\352[%s]\n\000"
    "ON\000\000"
    "OFF\000"
    "gw.Hit_Kind = %d ~~~~~~~~~~~~~~~~~~~~~~~\n\000\000\000"
    "------- < CAMERA DEBUG INFO > -------\n\000\000"
    "SP    %.2f\n\000"
    "P   % 5d % 5d % 5d\n\000"
    "PR  % 5d % 5d % 5d\n\000"
    "C   % 5d % 5d % 5d\n\000"
    "CA  % 5d % 5d % 5d\n\000"
    "DO  % 5d(% 4d) % 5d(% 4d)\n\000\000"
    "-------------------------------------\n\n";
/* hh-layout-unit file008/8010E680 */
/* hh-placed-function cam_free_init1 */
/* hh-placed-function cam_free_main */
