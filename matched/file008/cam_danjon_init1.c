#include "context.h"

typedef struct cam_danjon_init1_StructC {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u8 pad2C[0x4];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} cam_danjon_init1_StructC;

typedef struct cam_danjon_init1_StructD {
    u8 pad0[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[0x8];
    f32 f18;
    f32 f1C;
    f32 f20;
} cam_danjon_init1_StructD;

typedef struct cam_danjon_init1_StructB {
    u8 pad0[0x22];
    u8 f22;
    u8 pad23[0xD];
    cam_danjon_init1_StructD *f30;
} cam_danjon_init1_StructB;

typedef struct cam_danjon_init1_StructE {
    u8 pad0[0x2C];
    cam_danjon_init1_StructC *f2C;
} cam_danjon_init1_StructE;

typedef struct cam_danjon_init1_StructA {
    u8 pad0[0x24];
    cam_danjon_init1_StructE *f24;
    u8 pad28[0x68];
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
} cam_danjon_init1_StructA;

typedef struct cam_danjon_init1_StructG {
    u8 pad0[0x54];
    void *f54;
    u8 pad58[0x8C];
    struct cam_danjon_init1_StructA *fE4;
    cam_danjon_init1_StructE *fE8;
    u8 padEC[0x1B0];
    f32 f29C;
    f32 f2A0;
    u8 pad2A4[0x8];
    u8 f2AC;
    u8 pad2AD[0x8];
    u8 f2B5;
} cam_danjon_init1_StructG;

typedef struct cam_danjon_init1_StructArg1 {
    u8 pad0[4];
    cam_danjon_init1_StructB *f4;
    cam_danjon_init1_StructB *f8;
} cam_danjon_init1_StructArg1;

extern u8 gCamDanjonSlowRise;
extern u8 gCamDanjonEyeYPending;
extern u8 gCamDanjonAtYPending;
extern u8 gCamDanjonWaitLand;
extern u8 gCamDanjonAtYHold;
extern f32 gCamDanjonPrevDist;
extern u8 D_801638EC[];
extern u8 D_801638FC[];
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable();
extern void camSetSlotInstant();
extern void camChangeFinishInstant();
extern void camMoveSmoothOrFinish();
extern void objSetDobjKindModel();
void camDanjonSmoothSwitch(void *arg0, s32 arg1);
extern void cam_danjon_main();

#define G ((cam_danjon_init1_StructG *)gGameWork)

void cam_danjon_init1(cam_danjon_init1_StructA *arg0, cam_danjon_init1_StructArg1 *arg1) {
    extern void camGetViewAngles();
    gCamDanjonWaitLand = 1;
    gCamDanjonAtYHold = 0;
    if (G->f2AC == 1) {
        gCamDanjonSlowRise = gCamDanjonEyeYPending = gCamDanjonAtYPending = 1;
        if (G->f2AC == 1) {
            G->f2AC = 0;
        }
    } else {
        gCamDanjonSlowRise = gCamDanjonEyeYPending = gCamDanjonAtYPending = 0;
    }
    gCamDanjonPrevDist = 0.0f;
    dobjCreate(arg0, D_801638EC);
    dobjCreate(arg0, D_801638FC);
    dobjCreate(arg0, D_801638FC);
    gobjCollectDobjs(arg0);
    arg1->f4->f22 = 0;
    arg1->f8->f22 = 0;
    G->f54 = arg0;
    G->fE4 = G->f54;
    G->fE8 = G->fE4->f24;
    camSetSlotInstant(0);
    arg0->f9C = G->fE8->f2C->f3C;
    arg0->fA0 = G->fE8->f2C->f40;
    arg0->fA4 = G->fE8->f2C->f44;
    arg0->f90 = G->fE8->f2C->f30;
    arg0->f94 = G->fE8->f2C->f34;
    arg0->f98 = G->fE8->f2C->f38;
    camGetViewAngles(D_801BBAE8, D_801BBAEA);
    objSetDobjKindModel(arg0, 1, 0xCA, 1);
    arg1->f4->f30->f20 = (0.005f);
    arg1->f4->f30->f18 = arg1->f4->f30->f1C = arg1->f4->f30->f20;
    arg1->f4->f30->f4 = G->fE8->f2C->f3C;
    arg1->f4->f30->f8 = G->fE8->f2C->f40;
    arg1->f4->f30->fC = G->fE8->f2C->f44;
    objSetDobjKindModel(arg0, 2, 0xCA, 2);
    arg1->f8->f30->f20 = (0.005f);
    arg1->f8->f30->f18 = arg1->f8->f30->f1C = arg1->f8->f30->f20;
    arg1->f8->f30->f4 = G->fE8->f2C->f3C;
    arg1->f8->f30->f8 = G->fE8->f2C->f40;
    arg1->f8->f30->fC = G->fE8->f2C->f44;
    G->fE8->f2C->f24 = G->f29C;
    G->fE8->f2C->f28 = G->f2A0;
    if (G->f2B5 == 1) {
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_danjon_main);
    } else if (G->f2B5 == 2) {
        camMoveSmoothOrFinish(arg0, camDanjonSmoothSwitch, cam_danjon_main);
    } else {
        gobjSetMidProc(arg0, cam_danjon_main);
    }
    gobjSetPausable(arg0);
}
