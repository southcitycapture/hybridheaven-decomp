#include "common.h"

extern u8 D_801BBBF0[];
extern u8 D_80163B8C[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(s32, void *);
extern void camSetSlotInstant(s32 arg0);
extern void camChangeFinishInstant(void);
extern void camMoveSmoothOrFinish(s32 arg0, void *arg1, void *arg2);
void camRailSmoothSwitch(s32 arg0, s32 arg1);
void cam_rail_main(s32 arg0, s32 arg1);

typedef struct cam_rail_init1_StructC { u8 pad0[0x24]; f32 f24; f32 f28; } cam_rail_init1_StructC;
typedef struct cam_rail_init1_StructB { u8 pad0[0x2C]; cam_rail_init1_StructC *p2C; } cam_rail_init1_StructB;
typedef struct cam_rail_init1_StructA {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_rail_init1_StructB *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_rail_init1_StructA;
#define F8010E680_G ((cam_rail_init1_StructA *)D_801BBBF0)

void cam_rail_init1(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_80163B8C);
    gobjCollectDobjs(arg0);
    F8010E680_G->s54 = arg0;
    F8010E680_G->sE4 = F8010E680_G->s54;
    F8010E680_G->sE8 = *(cam_rail_init1_StructB **)(F8010E680_G->sE4 + 0x24);
    camSetSlotInstant(0);
    F8010E680_G->sE8->p2C->f24 = F8010E680_G->f29C;
    F8010E680_G->sE8->p2C->f28 = F8010E680_G->f2A0;
    if (F8010E680_G->b2B5 == 1) {
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_rail_main);
        return;
    }
    if (F8010E680_G->b2B5 == 2) {
        camMoveSmoothOrFinish(arg0, camRailSmoothSwitch, cam_rail_main);
        return;
    }
    gobjSetMidProc(arg0, cam_rail_main);
}


extern void frmMove(s32 arg0, void (*arg1)(void));

void camRailSmoothSwitch(s32 arg0, s32 arg1) {
    frmMove(arg0, cam_rail_main);
}


typedef struct cam_rail_main_StructF {
    u8 pad0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[0x14];
    f32 f24;
    f32 f28;
    u8 pad2C[0x4];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
} cam_rail_main_StructF;

typedef struct cam_rail_main_StructO {
    u8 pad0[0x24];
    struct cam_rail_main_StructO *o24;
    u8 pad28[0x4];
    cam_rail_main_StructF *p2C;
} cam_rail_main_StructO;

typedef struct cam_rail_main_StructG {
    u8 pad0[0xE0];
    cam_rail_main_StructO *oE0;
    u8 padE4[4];
    cam_rail_main_StructO *oE8;
    u8 padEC[0x29C - 0xEC];
    f32 f29C;
    f32 f2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 u2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 u2B5;
    u8 pad2B6[0x1048 - 0x2B6];
    cam_rail_main_StructO *o1048;
} cam_rail_main_StructG;

#define G_80115734 ((cam_rail_main_StructG *)D_801BBBF0)

extern u8 D_80115734[];
extern f32 D_80163B9C;
extern f32 D_80163BA0;
extern f32 D_80163BA4;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, s32, s32);
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern void camUpdateControlYaw(f32, f32);

void cam_rail_main(s32 arg0, s32 arg1) {
    s16 sp56;
    s16 sp54;
    s16 sp52;
    f32 var_ft5;
    f32 var_ft4;
    s16 sp46;
    s16 d;
    s16 a1;
    f32 sp3C;
    cam_rail_main_StructF *pv1;
#define sa0 arg0
#define var_a0 arg0
#define a0b arg0

    G_80115734->oE8->p2C->f24 = G_80115734->f29C;
    G_80115734->oE8->p2C->f28 = G_80115734->f2A0;
    if (G_80115734->u2AD != 0) {
        if (G_80115734->u2B5 == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (G_80115734->u2B5 == 2) {
            camMoveSmoothOrFinish(arg0, camRailSmoothSwitch, D_80115734);
            return;
        } else {
            G_80115734->u2AD = 0;
            G_80115734->u2B5 = 0;
        }
    }
    camGetRoll(&sp52);
    if (G_80115734->o1048 != NULL) {
        var_ft5 = G_80115734->o1048->o24->p2C->f4;
    } else {
        var_ft5 = G_80115734->oE0->p2C->f4;
    }
    if (G_80115734->o1048 != NULL) {
        var_ft4 = G_80115734->o1048->o24->p2C->fC;
    } else {
        var_ft4 = G_80115734->oE0->p2C->fC;
    }
    G_80115734->oE8->p2C->f30 = 125.0f;
    G_80115734->oE8->p2C->f34 = G_80115734->oE0->p2C->f8 + 3.0f;
    if (G_80115734->oE0->p2C->fC < var_ft4) {
        var_a0 = -1;
    } else {
        var_a0 = 1;
    }
    G_80115734->oE8->p2C->f38 = (f32)(var_a0 * 30) + G_80115734->oE0->p2C->fC;
    G_80115734->oE8->p2C->f3C = (G_80115734->oE0->p2C->f4 + var_ft5) * 0.5;
    G_80115734->oE8->p2C->f40 = G_80115734->oE0->p2C->f8 + 17.0f;
    G_80115734->oE8->p2C->f44 = (G_80115734->oE0->p2C->fC + var_ft4) * 0.5;
    sp46 = func_8001EF38(G_80115734->oE0->p2C->fC - G_80115734->oE8->p2C->f38, G_80115734->oE0->p2C->f4 - G_80115734->oE8->p2C->f30);
#define v1 G_80115734->oE8->p2C
    d = sp46 - func_8001EF38(v1->f44 - v1->f38, v1->f3C - v1->f30);
    if (d & 0x1000) {
        a1 = (d & 0x1FFF) - 0x2000;
    } else {
        a1 = d & 0x1FFF;
    }
    if (a1 < 0) {
        a0b = -a1;
    } else {
        a0b = a1;
    }
    if (a0b > 0x180) {
        sp3C = func_8002FC20((v1->f30 - v1->f3C) * (v1->f30 - v1->f3C) + (v1->f38 - v1->f44) * (v1->f38 - v1->f44), a1, sp46);
        if (a1 < 0) {
            G_80115734->oE8->p2C->f3C = func_8001EB64(sp46 + 0x180) * sp3C + G_80115734->oE8->p2C->f30;
            G_80115734->oE8->p2C->f44 = func_8001EAD0(sp46 + 0x180) * sp3C + G_80115734->oE8->p2C->f38;
        } else {
            G_80115734->oE8->p2C->f3C = func_8001EB64(sp46 - 0x180) * sp3C + G_80115734->oE8->p2C->f30;
            G_80115734->oE8->p2C->f44 = func_8001EAD0(sp46 - 0x180) * sp3C + G_80115734->oE8->p2C->f38;
        }
    }
    camUpdateControlYaw(D_80163B9C, D_80163BA4);
    pv1 = G_80115734->oE0->p2C;
    D_80163B9C = pv1->f4;
    D_80163BA0 = pv1->f8;
    D_80163BA4 = pv1->fC;
    camGetViewAngles(&sp56, &sp54);
    camUpFromRoll(sp56, sp54, sp52, &v1->f48, &v1->f4C, &v1->f50);
}

extern u8 D_80163BFC[];
void camFixChaseSmoothSwitch(s32 arg0, s32 arg1);
void cam_fix_chase_main(s32 arg0, s32 arg1);

typedef struct cam_fix_chase_init1_StructC { u8 pad0[0x24]; f32 f24; f32 f28; } cam_fix_chase_init1_StructC;
typedef struct cam_fix_chase_init1_StructB { u8 pad0[0x2C]; cam_fix_chase_init1_StructC *p2C; } cam_fix_chase_init1_StructB;
typedef struct cam_fix_chase_init1_StructA {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_fix_chase_init1_StructB *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_fix_chase_init1_StructA;
#define F8010E680_G ((cam_fix_chase_init1_StructA *)D_801BBBF0)

void cam_fix_chase_init1(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_80163BFC);
    gobjCollectDobjs(arg0);
    F8010E680_G->s54 = arg0;
    F8010E680_G->sE4 = F8010E680_G->s54;
    F8010E680_G->sE8 = *(cam_fix_chase_init1_StructB **)(F8010E680_G->sE4 + 0x24);
    camSetSlotInstant(0);
    F8010E680_G->sE8->p2C->f24 = F8010E680_G->f29C;
    F8010E680_G->sE8->p2C->f28 = F8010E680_G->f2A0;
    if (F8010E680_G->b2B5 == 1) {
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_fix_chase_main);
        return;
    }
    if (F8010E680_G->b2B5 == 2) {
        camMoveSmoothOrFinish(arg0, camFixChaseSmoothSwitch, cam_fix_chase_main);
        return;
    }
    gobjSetMidProc(arg0, cam_fix_chase_main);
}



void camFixChaseSmoothSwitch(s32 arg0, s32 arg1) {
    frmMove(arg0, cam_fix_chase_main);
}

/* Readonly diagnostics, formerly D_801884E0.s. */
const u8 D_801884E0[0x528] =
    "process(cam_fix_pan_init1)\n\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_fix_pan_init1)\n\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_fix_pan_init1)\n\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_fix_pan_main)\n\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\241\312\270\307\304\352\245\253\245\341\245\351\241\313\n\000\000\000"
    "process(cam_rail_init1)\n\000\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_rail_init1)\n\000\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_rail_init1)\n\000\000\000\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_rail_main)\n\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\241\312\270\307\304\352\245\253\245\341\245\351\241\313\n\000\000\000"
    "\000\000\000\000"
    "process(cam_fix_chase_init1)\n\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_fix_chase_init1)\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_fix_chase_init1)\n\000\000\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_fix_chase_main)\n\000\000\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\241\312\270\307\304\352\304\311\300\327\245\253\245\341\245\351\241\313\n\000\000\000"
    "-----------------------------------------------------------\n\000\000\000\000"
    "PGx,  PGy,  PGz  = %f, %f, %f\n\000\000"
    "gw.camera_eye[2] = %f, %f, %f\n\000\000"
    "CGx,  CGy,  CGz  = %f, %f, %f\n\000\000"
    "gw.camera_at[2]  = %f, %f, %f\n\000\000"
    "CGax, CGay, CGaz = %f, %f, %f\n\000\000"
    "-----------------------------------------------------------\n\000\000\000\000"
    "gw.stage_no = %d\n\000\000\000"
    "\273\353\305\300\304\264\300\260\243\261&\243\262\n\000\000"
    "\273\353\305\300\304\264\300\260\243\263\n\000"
    "\000\000\000";

#define D_80115C64 D_80115C64__cam_fix_chase_main
#define D_80163C0C D_80163C0C__cam_fix_chase_main
#define D_80163C10 D_80163C10__cam_fix_chase_main
#define D_80163C14 D_80163C14__cam_fix_chase_main


typedef struct cam_fix_chase_main_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[0x14];
    f32 f24;
    f32 f28;
    u8 pad2C[0x4];
    f32 f30, f34, f38, f3c, f40, f44, f48, f4c, f50;
} cam_fix_chase_main_StructB;
typedef struct cam_fix_chase_main_StructA {
    u8 pad0[0x2C];
    cam_fix_chase_main_StructB *p2C;
} cam_fix_chase_main_StructA;
typedef struct cam_fix_chase_main_Struct {
    u8 pad0[4];
    u16 h4;
    u8 pad6[0xE0 - 6];
    cam_fix_chase_main_StructA *pE0;
    u8 padE4[4];
    cam_fix_chase_main_StructA *pE8;
    u8 padEC[0x29C - 0xEC];
    f32 f29C, f2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 b2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 b2B5;
    u8 pad2B6[0x2C4 - 0x2B6];
    f32 f2C4;
    u8 pad2C8[0x2D0 - 0x2C8];
    f32 f2D0;
    u8 pad2D4[0x2DC - 0x2D4];
    f32 f2DC;
    u8 pad2E0[0x2EC - 0x2E0];
    f32 f2EC;
    u8 pad2F0[0x2F8 - 0x2F0];
    f32 f2F8;
    u8 pad2FC[0x304 - 0x2FC];
    f32 f304;
} cam_fix_chase_main_Struct;

#define G ((cam_fix_chase_main_Struct *)D_801BBBF0)
#define H ((cam_fix_chase_main_Struct *)(u32)D_801BBBF0)
extern f32 D_80163C0C;
extern f32 D_80163C10;
extern f32 D_80163C14;
/* own address; the standalone link puts the defined name at the .text base */
extern u8 D_80115C64[];

#undef D_80115C64
#undef D_80163C0C
#undef D_80163C10
#undef D_80163C14
#undef G
#undef H
#define D_80115C64 D_80115C64__cam_fix_chase_main_2c1a7fe3
#define D_80163C0C D_80163C0C__cam_fix_chase_main_2c1a7fe3
#define D_80163C10 D_80163C10__cam_fix_chase_main_2c1a7fe3
#define D_80163C14 D_80163C14__cam_fix_chase_main_2c1a7fe3
#define cam_fix_chase_main_Struct cam_fix_chase_main_Struct__cam_fix_chase_main_2c1a7fe3
#define cam_fix_chase_main_StructA cam_fix_chase_main_StructA__cam_fix_chase_main_2c1a7fe3
#define cam_fix_chase_main_StructB cam_fix_chase_main_StructB__cam_fix_chase_main_2c1a7fe3



typedef struct cam_fix_chase_main_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[0x14];
    f32 f24;
    f32 f28;
    u8 pad2C[0x4];
    f32 f30, f34, f38, f3c, f40, f44, f48, f4c, f50;
} cam_fix_chase_main_StructB;
typedef struct cam_fix_chase_main_StructA {
    u8 pad0[0x2C];
    cam_fix_chase_main_StructB *p2C;
} cam_fix_chase_main_StructA;
typedef struct cam_fix_chase_main_Struct {
    u8 pad0[4];
    u16 h4;
    u8 pad6[0xE0 - 6];
    cam_fix_chase_main_StructA *pE0;
    u8 padE4[4];
    cam_fix_chase_main_StructA *pE8;
    u8 padEC[0x29C - 0xEC];
    f32 f29C, f2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 b2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 b2B5;
    u8 pad2B6[0x2C4 - 0x2B6];
    f32 f2C4;
    u8 pad2C8[0x2D0 - 0x2C8];
    f32 f2D0;
    u8 pad2D4[0x2DC - 0x2D4];
    f32 f2DC;
    u8 pad2E0[0x2EC - 0x2E0];
    f32 f2EC;
    u8 pad2F0[0x2F8 - 0x2F0];
    f32 f2F8;
    u8 pad2FC[0x304 - 0x2FC];
    f32 f304;
} cam_fix_chase_main_Struct;

#define G ((cam_fix_chase_main_Struct *)D_801BBBF0)
/* second view of the same data, used for the translation reads; the (u32) is needed to match */
#define H ((cam_fix_chase_main_Struct *)(u32)D_801BBBF0)
#define VEC3F_SET(dx, dy, dz, x, y, z) \
    do {                               \
        dx = x;                        \
        dy = y;                        \
        dz = z;                        \
    } while (0)
extern f32 D_80163C0C;
extern f32 D_80163C10;
extern f32 D_80163C14;
/* own address; the standalone link puts the defined name at the .text base */
extern u8 D_80115C64[];

void cam_fix_chase_main(s32 a0, s32 a1) {
    s16 sp46;
    s16 sp44;
    s16 sp42;
    cam_fix_chase_main_StructB *p;

    G->pE8->p2C->f24 = G->f29C;
    G->pE8->p2C->f28 = G->f2A0;
    if (G->b2AD != 0) {
        if (G->b2B5 == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (G->b2B5 == 2) {
            camMoveSmoothOrFinish(a0, camFixChaseSmoothSwitch, D_80115C64);
            return;
        } else {
            G->b2AD = 0;
            G->b2B5 = 0;
        }
    }
    camGetRoll(&sp42);
    if (G->h4 == 0x25) {
        p = G->pE0->p2C;
        if (0.1 < ((p->f4 < 40.0) ? -(p->f4 - 40.0) : (p->f4 - 40.0))) {
            a0 = (p->f4 < 40.0) ? -1 : 1;
            p->f4 = p->f4 - 0.1 * a0;
        } else {
            p->f4 = 40.0f;
        }
    }
    G->pE8->p2C->f30 = H->f2C4 + G->pE0->p2C->f4;
    G->pE8->p2C->f34 = H->f2D0 + G->pE0->p2C->f8;
    G->pE8->p2C->f38 = H->f2DC + G->pE0->p2C->fC;
    G->pE8->p2C->f3c = H->f2EC + G->pE0->p2C->f4;
    G->pE8->p2C->f40 = H->f2F8 + G->pE0->p2C->f8;
    G->pE8->p2C->f44 = H->f304 + G->pE0->p2C->fC;
    camUpdateControlYaw(D_80163C0C, D_80163C14);
    p = G->pE0->p2C;
    VEC3F_SET(D_80163C0C, D_80163C10, D_80163C14, p->f4, p->f8, p->fC);
    camGetViewAngles(&sp46, &sp44);
    p = G->pE8->p2C;
    camUpFromRoll(sp46, sp44, sp42, &p->f48, &p->f4c, &p->f50);
}
#undef G
#undef H
#undef VEC3F_SET
#undef D_80115C64
#undef D_80163C0C
#undef D_80163C10
#undef D_80163C14
#undef cam_fix_chase_main_Struct
#undef cam_fix_chase_main_StructA
#undef cam_fix_chase_main_StructB
#define D_80115C64 D_80115C64__cam_fix_chase_main
#define D_80163C0C D_80163C0C__cam_fix_chase_main
#define D_80163C10 D_80163C10__cam_fix_chase_main
#define D_80163C14 D_80163C14__cam_fix_chase_main
#define G ((cam_fix_chase_main_Struct *)D_801BBBF0)
#define H ((cam_fix_chase_main_Struct *)(u32)D_801BBBF0)
#undef G
#undef H
#undef D_80115C64
#undef D_80163C0C
#undef D_80163C10
#undef D_80163C14

