#include "common.h"
/* Readonly diagnostics, formerly D_80186160.s. */
const u8 D_80186160[0x6D4] =
    "process(cam_danjon_init1)\n\000\000"
    "gw.next_door_no          = %d\n\000\000"
    "gw.camera_stat_after_chg = %d\n\000\000"
    "I c_door_fg, ca_door_fg, door_fg = %d, %d, %d\n\000\000"
    "I c_door_fg, ca_door_fg, door_fg = %d, %d, %d\n\000\000"
    "\272\307\275\351\244\317\245\255\245\345\241\274\245\326\310\363\311\275\274\250\n\000\000\000"
    "I       CGx,  CGy,  CGz  = %f %f %f\n\000\000\000\000"
    "I       CGax, CGay, CGaz = %f %f %f\n\000\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_danjon_init1)\n\000\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "------------S------------------S------------ process(cam_danjon)\n\000\000\000"
    "gw.camera_stat_after_chg = %d\n\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_danjon_main)\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_danjon_main)\n\000\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\241\312\245\300\245\363\245\270\245\347\245\363\245\253\245\341\245\351\241\313\n\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\244\336\244\300\244\307\244\255\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243in cam_danjon_main:[%d]\n\000\000"
    "PGx, PGy, PGz \244\254\244\336\244\300\300\337\304\352\244\265\244\354\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243in cam_danjon_main:[%d]\n\000\000"
    "b_PGy, PGy, b_PGy - PGy = %f, %f, %f\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\315\356\262\274\303\346\244\307\244\336\244\300\300\305\273\337\244\267\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243\n\000\000\000"
    "offset_nrad = %d(%x)\n\000\000\000"
    "\242\250\242\250\242\250\242\250\242\250 \275\306\244\362\271\275\244\250\244\353 \242\250\242\250\242\250\242\250\242\250\n\000\000\000"
    "\242\250\242\250\242\250\242\250\242\250 \275\306\244\362\271\337\244\355\244\271 \242\250\242\250\242\250\242\250\242\250\n\000\000\000"
    "\275\306\271\275\244\250 gun_fg = %d\n\000"
    "door_fg, gw.camera_stat_after_chg = %d, %d\n\000"
    "gw.player_move_fg, p_Hspeed, p_Vspeed = %d, %f, %f\n\000"
    "hight_chg_fg = %d\n\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\273\337\244\336\244\303\244\306\244\244\244\353\244\310\244\255\n\000\000\000"
    "b_PGry, PGry = %x, %x : %s%x\n\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "........................... camera_stat_after_chg\262\362\275\374\n\000\000"
    "s_absorb = %f\n\000\000"
    "d_cp_r = %f\n\000\000\000\000"
    "  P  : %f, %f, %f\n  CA : %f, %f, %f\n\000\000\000\000"
    "\303\355\273\353\305\300\244\254\312\311\244\316\263\260\244\313\244\242\244\352\244\336\244\271 *************************************\n\000"
    "move dis1, dis2 = %f, %f\n\000\000\000"
    "(dis1 > dis2)\n\000\000"
    "(dis1 < dis2)\n\000\000"
    "dr(0) = %f : \273\353\305\300\312\321\271\271\301\260\265\367\316\245\n\000\000\000\000"
    "HANASU\n\000"
    "CHIKAZUKERU\n\000\000\000\000"
    "dr(1) = %f : \260\354\274\241\273\353\305\300\312\321\271\271\301\260\265\367\316\245\n\000\000\000\000"
    "MODOSU 1\n\000\000\000"
    "c_Hnrad, d_nrad, s_absorb = %x, %x, %f\n\000"
    "MODOSU 2\n\000\000\000"
    "MODOSU 3 (%s%x)\n\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "dr(2) = %f(%f + %f) : \305\366\244\277\244\352\245\301\245\247\245\303\245\257\265\367\316\245\n\000\000\000"
    "dr(3) = %f(%f) : \273\353\305\300\260\314\303\326\312\344\300\265\270\345\265\367\316\245\n\000\000\000";


extern u8 D_801BBAE8[];
extern u8 D_801BBAEA[];
extern u8 gGameWork[];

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
extern f32 D_80187420;
extern f32 D_80187424;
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

#undef G
#define cam_danjon_init1_StructA cam_danjon_init1_StructA__cam_danjon_init1
#define cam_danjon_init1_StructArg1 cam_danjon_init1_StructArg1__cam_danjon_init1
#define cam_danjon_init1_StructB cam_danjon_init1_StructB__cam_danjon_init1
#define cam_danjon_init1_StructC cam_danjon_init1_StructC__cam_danjon_init1
#define cam_danjon_init1_StructD cam_danjon_init1_StructD__cam_danjon_init1
#define cam_danjon_init1_StructE cam_danjon_init1_StructE__cam_danjon_init1
#define cam_danjon_init1_StructG cam_danjon_init1_StructG__cam_danjon_init1
#define camGetViewAngles camGetViewAngles__cam_danjon_init1
#define G ((cam_danjon_init1_StructG *)gGameWork)
extern void camGetViewAngles(s16 *, s16 *);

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
#undef G
#undef cam_danjon_init1_StructA
#undef cam_danjon_init1_StructArg1
#undef cam_danjon_init1_StructB
#undef cam_danjon_init1_StructC
#undef cam_danjon_init1_StructD
#undef cam_danjon_init1_StructE
#undef cam_danjon_init1_StructG
#undef camGetViewAngles
#define G ((cam_danjon_init1_StructG *)gGameWork)


extern void camGetViewAngles();
extern void frmMove(void *, void *);

typedef struct camDanjonSmoothSwitch_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} camDanjonSmoothSwitch_Arg0;
void camDanjonSmoothSwitch(void *arg0, s32 arg1) {
    frmMove(arg0, cam_danjon_main);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk9C = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(gGameWork + 0xE8) + 0x2C) + 0x3C);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unkA0 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(gGameWork + 0xE8) + 0x2C) + 0x40);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unkA4 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(gGameWork + 0xE8) + 0x2C) + 0x44);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk90 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(gGameWork + 0xE8) + 0x2C) + 0x30);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk94 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(gGameWork + 0xE8) + 0x2C) + 0x34);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk98 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(gGameWork + 0xE8) + 0x2C) + 0x38);
    camGetViewAngles(D_801BBAE8, D_801BBAEA, arg0);
}

#define D_80000000 D_80000000__cam_danjon_main
#define D_80089474 D_80089474__cam_danjon_main
#define gCamDebugModes gCamDebugModes__cam_danjon_main
#define gCamDebugEyePush gCamDebugEyePush__cam_danjon_main
#define D_80163888 D_80163888__cam_danjon_main
#define D_8016388C D_8016388C__cam_danjon_main
#define D_80163890 D_80163890__cam_danjon_main
#define D_80163894 D_80163894__cam_danjon_main
#define D_80163898 D_80163898__cam_danjon_main
#define D_8016389C D_8016389C__cam_danjon_main
#define D_801638EC D_801638EC__cam_danjon_main
#define D_801638FC D_801638FC__cam_danjon_main
#define gModelDobjArgs gModelDobjArgs__cam_danjon_main
#define D_801BBAE0 D_801BBAE0__cam_danjon_main
#define D_801BBAE4 D_801BBAE4__cam_danjon_main
#define D_801BBAEC D_801BBAEC__cam_danjon_main
#define D_801BBAEE D_801BBAEE__cam_danjon_main
#define gGameWork gGameWork__cam_danjon_main
#define D_801BBE22 D_801BBE22__cam_danjon_main
#define dbgPrintf dbgPrintf__cam_danjon_main
#define mathSinTbl13 mathSinTbl13__cam_danjon_main
#define mathCosTbl13 mathCosTbl13__cam_danjon_main
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_danjon_main
#define func_8002FC20 func_8002FC20__cam_danjon_main
#define colLineTestCamera colLineTestCamera__cam_danjon_main
#define cam_danjon_init1 cam_danjon_init1__cam_danjon_main
#define cam_danjon_init1_StructA cam_danjon_init1_StructA__cam_danjon_main
#define cam_danjon_init1_StructArg1 cam_danjon_init1_StructArg1__cam_danjon_main
#define cam_danjon_init1_StructB cam_danjon_init1_StructB__cam_danjon_main
#define cam_danjon_init1_StructC cam_danjon_init1_StructC__cam_danjon_main
#define cam_danjon_init1_StructD cam_danjon_init1_StructD__cam_danjon_main
#define cam_danjon_init1_StructE cam_danjon_init1_StructE__cam_danjon_main
#define camDanjonMotionSwitchStub camDanjonMotionSwitchStub__cam_danjon_main
#define camDebugWallDistance camDebugWallDistance__cam_danjon_main
#define camGetViewAngles camGetViewAngles__cam_danjon_main
#define camGetRoll camGetRoll__cam_danjon_main
#define camUpFromRoll camUpFromRoll__cam_danjon_main
#define camRotateXZ camRotateXZ__cam_danjon_main
#define camPushEyeSides camPushEyeSides__cam_danjon_main
#define camManagerPushEye camManagerPushEye__cam_danjon_main
#define camFitEyeAt camFitEyeAt__cam_danjon_main
#define camAvoidWallsRotate camAvoidWallsRotate__cam_danjon_main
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
typedef struct cam_danjon_init1_StructArg1 {
    u8 pad0[4];
    cam_danjon_init1_StructB *f4;
    cam_danjon_init1_StructB *f8;
} cam_danjon_init1_StructArg1;
void cam_danjon_init1(cam_danjon_init1_StructA *arg0, cam_danjon_init1_StructArg1 *arg1);


typedef struct cam_danjon_main_StructX {
    u8 pad0[4];
    f32 unk4; f32 unk8; f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[8];
    s32 unk1C;
    u8 pad20[2];
    u8 unk22;
    u8 pad23;
    f32 unk24;
    f32 unk28;
    struct cam_danjon_main_StructX *unk2C;
    f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44;
    f32 unk48; f32 unk4C; f32 unk50;
    u8 pad54[8];
    struct cam_danjon_main_StructX *unk5C;
    u8 pad60[0x30];
    f32 unk90; f32 unk94; f32 unk98; f32 unk9C; f32 unkA0; f32 unkA4;
} X;

typedef struct cam_danjon_main_StructG {
    u8 pad0[0x40];
    struct { u8 pad[0x24]; s32 unk24; } *unk40;
    u8 pad44[0x3A];
    u16 unk7E;
    u8 pad80[0x1E];
    u16 unk9E;
    u16 unkA0;
    s16 unkA2;
    s16 unkA4;
    u8 padA6[0x36];
    X *unkDC;
    X *unkE0;
    u8 padE4[4];
    X *unkE8;
    u8 padEC[9];
    u8 unkF5;
    u8 padF6[0x13A];
    u8 unk230;
    u8 pad231;
    s16 unk232;
    u8 unk234;
    u8 pad235[0x67];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[8];
    u8 unk2AC;
    u8 unk2AD;
    u8 pad2AE[7];
    u8 unk2B5;
    u8 pad2B6[0x6A];
    f32 unk320;
    u8 pad324[0x5C];
    f32 unk380; f32 unk384; f32 unk388;
} cam_danjon_main_G;
extern cam_danjon_main_G gGameWork;
#define GG (&gGameWork)
#define PL (GG->unkE0->unk2C)
#define CAM (GG->unkE8->unk2C)
#define SQ(x) ((x) * (x))
#define WRAP(d) (((d) & 0x1000) ? (((d) & 0x1FFF) - 0x2000) : ((d) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define DPRINT(args) ((void)(args))
#define DP(args) if (gCamDebugModes != 0) { (void)(args); }
/* Prints 55-57 (d_hight / d_cp_y / prev-P) are guarded by the function static D_80163978, which the
   target never references anywhere else: with the common flag gCamDebugModes the flag value stays a CSE
   candidate across the gCamDanjonEyeYPending double test and uopt needs a sixth 4-byte temp slot (frame 0x1E0). */
#define DQ(args) if (D_80163978 != 0) { (void)(args); }
#define DPX(args) if (gCamDebugModes != 0) (void)(args)
#define SGN(a) ((WRAP(a) < 0) ? '-' : ' ')
#define MAG(a) ABS(WRAP(a))
#define TY ((f64) PL->unk8 + 25.0 + (f64) GG->unk320)
#define HB ((f64) GG->unk320 + 25.0)
#define ABSD(x) (((x) < 0) ? -(x) : (x))
#define ABSF(x) (((x) < 0.0f) ? -(x) : (x))
#define ABSI(x) (((x) < 0) ? -(x) : (x))
#define DIS3(x1, y1, z1, x2, y2, z2) func_8002FC20(SQ((x2) - (x1)) + SQ((y2) - (y1)) + SQ((z2) - (z1)))
#define PDIS DIS3(PL->unk4, PL->unk8 + 15.0, PL->unkC, CAM->unk30, CAM->unk34, CAM->unk38)
#define DIS2(x1, z1, x2, z2) func_8002FC20(SQ((x1) - (x2)) + SQ((z1) - (z2)))
#define CDIS DIS2(CAM->unk30, CAM->unk38, CAM->unk3C, CAM->unk44)
#define DABS(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))
extern void dbgPrintf(u8, s16, s16, u8 *, ...);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern void camDanjonMotionSwitchStub(void);
extern void camDebugWallDistance(f32, f32, f32, f32, f32, f32);
extern void camGetViewAngles(void *, void *);
extern void camGetRoll(s16 *);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern void camRotateXZ(s16, f32, f32, f32 *, f32 *);
extern void camPushEyeSides(f32, f32, f32, s16, s16, s32, s32);
extern void camManagerPushEye(f32, f32, f32, s16, s32);
extern void camFitEyeAt(s16, s16, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern void camAvoidWallsRotate(f32, f32);
extern s32 gCamDebugModes;
extern s32 gCamDebugEyePush[];
#define DBG gCamDebugModes
extern u8 D_80089474[];
extern s16 D_80163888;
extern u8 D_8016388C;
extern u8 D_80163890;
extern u8 D_80163894;
extern u8 D_80163898;
extern u8 D_8016389C;
extern s16 D_801BBAE0;
extern f32 D_801BBAE4;
extern s16 D_801BBAEC;
extern s16 D_801BBAEE;
extern s16 D_801BBE22;


/* The unit's .data ahead of this function's statics (0x801638A0-0x8016390B): the camera mode descriptor that
   names cam_danjon_init1, the parameter block it points to, and the two descriptors cam_danjon_init1 hands to
   dobjCreate. Raw words as in the generated data units (tools/hh/data_to_c.py); pointers stay relocations. */
extern u8 D_80000000[];
extern u8 gModelDobjArgs[];
u32 gCamDescDanjon[5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)cam_danjon_init1,
    0x00000000,
};
u32 D_801638B4[14] = {
    0x420C0000, 0x3FAAAAAB, 0x40A00000, 0x44FA0000,
    0x3F800000, 0x00000000, 0x41C80000, 0xC25C0000,
    0x00000000, 0x41700000, 0x00000000, 0x00000000,
    0x3F800000, 0x00000000,
};
u32 D_801638EC[4] = {
    0x00000000, 0xFFFFFFFE, 0x10000001, (u32)D_801638B4,
};
u32 D_801638FC[4] = {
    0x00000000, 0x80000900, 0x1000000C, (u32)gModelDobjArgs,
};

#undef ABS
#undef ABSD
#undef ABSF
#undef ABSI
#undef CAM
#undef CDIS
#undef DABS
#undef DBG
#undef DIS2
#undef DIS3
#undef DP
#undef DPRINT
#undef DPX
#undef DQ
#undef D_80089474
#undef gCamDebugModes
#undef gCamDebugEyePush
#undef D_80163888
#undef D_8016388C
#undef D_80163890
#undef D_80163894
#undef D_80163898
#undef D_8016389C
#undef D_801BBAE0
#undef D_801BBAE4
#undef D_801BBAEC
#undef D_801BBAEE
#undef gGameWork
#undef D_801BBE22
#undef GG
#undef HB
#undef MAG
#undef PDIS
#undef PL
#undef SGN
#undef SQ
#undef TY
#undef WRAP
#undef dbgPrintf
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_danjon_init1_StructArg1
#undef cam_danjon_init1_StructB
#undef cam_danjon_init1_StructD
#undef camDanjonMotionSwitchStub
#undef camDebugWallDistance
#undef camGetViewAngles
#undef camGetRoll
#undef camUpFromRoll
#undef camRotateXZ
#undef camPushEyeSides
#undef camManagerPushEye
#undef camFitEyeAt
#undef camAvoidWallsRotate
#define D_80089474 D_80089474__cam_danjon_main_5bff46c7
#define gCamDebugModes gCamDebugModes__cam_danjon_main_5bff46c7
#define gCamDebugEyePush gCamDebugEyePush__cam_danjon_main_5bff46c7
#define D_80163888 D_80163888__cam_danjon_main_5bff46c7
#define D_8016388C D_8016388C__cam_danjon_main_5bff46c7
#define D_80163890 D_80163890__cam_danjon_main_5bff46c7
#define D_80163894 D_80163894__cam_danjon_main_5bff46c7
#define D_80163898 D_80163898__cam_danjon_main_5bff46c7
#define D_8016389C D_8016389C__cam_danjon_main_5bff46c7
#define D_801BBAE0 D_801BBAE0__cam_danjon_main_5bff46c7
#define D_801BBAE4 D_801BBAE4__cam_danjon_main_5bff46c7
#define D_801BBAEC D_801BBAEC__cam_danjon_main_5bff46c7
#define D_801BBAEE D_801BBAEE__cam_danjon_main_5bff46c7
#define gGameWork gGameWork__cam_danjon_main_5bff46c7
#define D_801BBE22 D_801BBE22__cam_danjon_main_5bff46c7
#define X X__cam_danjon_main_5bff46c7
#define dbgPrintf dbgPrintf__cam_danjon_main_5bff46c7
#define mathSinTbl13 mathSinTbl13__cam_danjon_main_5bff46c7
#define mathCosTbl13 mathCosTbl13__cam_danjon_main_5bff46c7
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_danjon_main_5bff46c7
#define func_8002FC20 func_8002FC20__cam_danjon_main_5bff46c7
#define colLineTestCamera colLineTestCamera__cam_danjon_main_5bff46c7
#define cam_danjon_init1_StructArg1 cam_danjon_init1_StructArg1__cam_danjon_main_5bff46c7
#define cam_danjon_init1_StructB cam_danjon_init1_StructB__cam_danjon_main_5bff46c7
#define cam_danjon_init1_StructD cam_danjon_init1_StructD__cam_danjon_main_5bff46c7
#define cam_danjon_main_G cam_danjon_main_G__cam_danjon_main_5bff46c7
#define cam_danjon_main_StructG cam_danjon_main_StructG__cam_danjon_main_5bff46c7
#define cam_danjon_main_StructX cam_danjon_main_StructX__cam_danjon_main_5bff46c7
#define camDanjonMotionSwitchStub camDanjonMotionSwitchStub__cam_danjon_main_5bff46c7
#define camDebugWallDistance camDebugWallDistance__cam_danjon_main_5bff46c7
#define camGetViewAngles camGetViewAngles__cam_danjon_main_5bff46c7
#define camGetRoll camGetRoll__cam_danjon_main_5bff46c7
#define camUpFromRoll camUpFromRoll__cam_danjon_main_5bff46c7
#define camRotateXZ camRotateXZ__cam_danjon_main_5bff46c7
#define camPushEyeSides camPushEyeSides__cam_danjon_main_5bff46c7
#define camManagerPushEye camManagerPushEye__cam_danjon_main_5bff46c7
#define camFitEyeAt camFitEyeAt__cam_danjon_main_5bff46c7
#define camAvoidWallsRotate camAvoidWallsRotate__cam_danjon_main_5bff46c7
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
typedef struct cam_danjon_init1_StructArg1 {
    u8 pad0[4];
    cam_danjon_init1_StructB *f4;
    cam_danjon_init1_StructB *f8;
} cam_danjon_init1_StructArg1;



typedef struct cam_danjon_main_StructX {
    u8 pad0[4];
    f32 unk4; f32 unk8; f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[8];
    s32 unk1C;
    u8 pad20[2];
    u8 unk22;
    u8 pad23;
    f32 unk24;
    f32 unk28;
    struct cam_danjon_main_StructX *unk2C;
    f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44;
    f32 unk48; f32 unk4C; f32 unk50;
    u8 pad54[8];
    struct cam_danjon_main_StructX *unk5C;
    u8 pad60[0x30];
    f32 unk90; f32 unk94; f32 unk98; f32 unk9C; f32 unkA0; f32 unkA4;
} X;

typedef struct cam_danjon_main_StructG {
    u8 pad0[0x40];
    struct { u8 pad[0x24]; s32 unk24; } *unk40;
    u8 pad44[0x3A];
    u16 unk7E;
    u8 pad80[0x1E];
    u16 unk9E;
    u16 unkA0;
    s16 unkA2;
    s16 unkA4;
    u8 padA6[0x36];
    X *unkDC;
    X *unkE0;
    u8 padE4[4];
    X *unkE8;
    u8 padEC[9];
    u8 unkF5;
    u8 padF6[0x13A];
    u8 unk230;
    u8 pad231;
    s16 unk232;
    u8 unk234;
    u8 pad235[0x67];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[8];
    u8 unk2AC;
    u8 unk2AD;
    u8 pad2AE[7];
    u8 unk2B5;
    u8 pad2B6[0x6A];
    f32 unk320;
    u8 pad324[0x5C];
    f32 unk380; f32 unk384; f32 unk388;
} cam_danjon_main_G;
/* context.h declares gGameWork as bytes; this function reads it as the game-state struct. */
extern cam_danjon_main_G gGameWork;
#define GG (&gGameWork)
#define PL (GG->unkE0->unk2C)
#define CAM (GG->unkE8->unk2C)
#define SQ(x) ((x) * (x))
#define WRAP(d) (((d) & 0x1000) ? (((d) & 0x1FFF) - 0x2000) : ((d) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define DPRINT(args) ((void)(args))
#define DP(args) if (gCamDebugModes != 0) { (void)(args); }
/* Prints 55-57 (d_hight / d_cp_y / prev-P) are guarded by the function static D_80163978, which the
   target never references anywhere else: with the common flag gCamDebugModes the flag value stays a CSE
   candidate across the gCamDanjonEyeYPending double test and uopt needs a sixth 4-byte temp slot (frame 0x1E0). */
#define DQ(args) if (D_80163978 != 0) { (void)(args); }
#define DPX(args) if (gCamDebugModes != 0) (void)(args)
#define SGN(a) ((WRAP(a) < 0) ? '-' : ' ')
#define MAG(a) ABS(WRAP(a))
#define TY ((f64) PL->unk8 + 25.0 + (f64) GG->unk320)
#define HB ((f64) GG->unk320 + 25.0)
#define ABSD(x) (((x) < 0) ? -(x) : (x))
#define ABSF(x) (((x) < 0.0f) ? -(x) : (x))
#define ABSI(x) (((x) < 0) ? -(x) : (x))
#define DIS3(x1, y1, z1, x2, y2, z2) func_8002FC20(SQ((x2) - (x1)) + SQ((y2) - (y1)) + SQ((z2) - (z1)))
#define PDIS DIS3(PL->unk4, PL->unk8 + 15.0, PL->unkC, CAM->unk30, CAM->unk34, CAM->unk38)
#define DIS2(x1, z1, x2, z2) func_8002FC20(SQ((x1) - (x2)) + SQ((z1) - (z2)))
#define CDIS DIS2(CAM->unk30, CAM->unk38, CAM->unk3C, CAM->unk44)
#define DABS(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))
extern void dbgPrintf(u8, s16, s16, u8 *, ...);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern void camDanjonMotionSwitchStub(void);
extern void camDebugWallDistance(f32, f32, f32, f32, f32, f32);
/* context.h declares three parameters for camGetViewAngles; this function passes two. */
extern void camGetViewAngles(void *, void *);
extern void camGetRoll(s16 *);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern void camRotateXZ(s16, f32, f32, f32 *, f32 *);
extern void camPushEyeSides(f32, f32, f32, s16, s32, s32, s32);
extern void camManagerPushEye(f32, f32, f32, s16, s32);
extern void camFitEyeAt(s16, s16, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern void camAvoidWallsRotate(f32, f32);
extern s32 gCamDebugModes;
extern s32 gCamDebugEyePush[];
#define DBG gCamDebugModes
extern u8 D_80089474[];
extern s16 D_80163888;
extern u8 D_8016388C;
extern u8 D_80163890;
extern u8 D_80163894;
extern u8 D_80163898;
extern u8 D_8016389C;
extern s16 D_801BBAE0;
extern f32 D_801BBAE4;
extern s16 D_801BBAEC;
extern s16 D_801BBAEE;
extern s16 D_801BBE22;


void cam_danjon_main(X *arg0, cam_danjon_init1_StructArg1 *arg1) {
    static f32 D_8016390C = 0.0f;
    static f32 D_80163910 = 0.0f;
    static f32 D_80163914 = 0.0f;
    static f32 D_80163918 = 0.0f;
    static f32 D_8016391C = 0.0f;
    static f32 D_80163920 = 0.0f;
    static s32 D_80163924 = 0;
    static s32 D_80163928 = 0;
    static f32 D_8016392C = 0.0f;
    static f32 D_80163930 = 0;
    static struct cam_danjon_main_StructDoorState { unsigned int active:8; } door = { 0 };
#define D_80163934 door.active
    static u8 D_80163938 = 0;
    static f32 D_8016393C = 1.7f;
    static f32 D_80163940 = 0.3f;
    static s32 D_80163944 = 0;
    static f32 D_80163948 = 8.0f;
    static f32 D_8016394C = 8.0f;
    static s32 D_80163950 = 0;
    static s32 D_80163954 = 0;
    static struct cam_danjon_main_StructCount { s32 value; } vibration = { 0 };
#define D_80163958 vibration.value
    static s32 D_8016395C = 0;
    static s32 D_80163960 = 0;
    static s32 D_80163964 = 0;
    static s32 D_80163968 = 0;
    static s32 D_8016396C = 0;
    static s32 D_80163970 = 0;
    static s32 D_80163974 = 0;
    static s32 D_80163978 = 0;
    static s32 D_8016397C = 0;
    s16 sp1D6;
    s16 sp1D4;
    s16 sp1D2;
    s16 sp1D0;
    s16 sp1CE;
    f32 sp1C8;
    f32 sp1C4;
    f32 sp1C0;
    f32 sp1BC;
    f32 sp1B8;
    f32 sp1B4;
    f32 sp1B0;
    f32 sp1AC;
    f32 sp1A8;
    f32 sp1A4;
    f32 sp1A0;
    f32 sp19C;
    f64 d0, d1, d2, distance;
    s32 mapId;
    f32 aheadDist;
    s32 doorFlag;
    s16 bnrad, dnrad;
    f32 dodgeDx;
    f32 lookDist;
    s16 camYaw;
    f32 sp158;
    u8 sp154[4];
#define sp157 sp154[3]
    f32 f2;
    X *sp14C;
    f32 f0;
    f32 sp144;
    f32 sp140;
    f32 sp13C;
    f32 sp138;
    f32 behindDist;
    f32 dodgeDist;
    f32 hitDist;
    f32 prevCamDist;
    f32 sp124;
    f32 heightStep;
    f32 sp11C;
    f32 wallDist;
    f32 sp114;
    f32 f4;
    s8 var_v0;
    f32 boomZ;
    f32 halfDf;
    f32 sp100;
    f32 df, mv, lim, ratio;
    f32 spEC;
    s16 step16;
    f32 spE4;
    f32 spE0;
    f32 dcap, mvcap, ox, oz;
    f32 spCC;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 sn, dh;
#define cs spA0
    f32 spA0;


    sp157 = 0;
    sp14C = GG->unkDC->unk5C;
    DP((0)); /* "------------S------------------S------------ process(cam_danjon)\n" */
    if (DBG != 0) {
        camDanjonMotionSwitchStub();
    }
    CAM->unk24 = GG->unk29C;
    CAM->unk28 = GG->unk2A0;
    if (GG->unk2AD != 0) {
        DP((GG->unk2B5)); /* 201 */
        if (GG->unk2B5 == 1) {
            DP((0)); /* 202 */
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (GG->unk2B5 == 2) {
            DP((0)); /* 203 */
            camMoveSmoothOrFinish(arg0, camDanjonSmoothSwitch, cam_danjon_main);
            return;
        } else {
            DP((GG->unk2B5)); /* 204 */
            GG->unk2AD = 0;
            GG->unk2B5 = 0;
        }
    }
    if (GG->unk2B5 == 2) {
        DP((0)); /* 205 */
        DP((0)); /* 206 */
    }
    if (GG->unk40->unk24 == 0) {
        DP((D_80163944++)); /* 207 */
        return;
    }
    if (GG->unkF5 == 0) {
        DP((D_80163944++)); /* 208 */
        return;
    }
    {
        D_80163944 = 0;
        if ((gCamDanjonWaitLand != 0) && ((f64) func_8002FC20((f32) (f64) SQ(PL->unk8 - D_8016391C)) > 0.03)) {
            DP((D_8016391C, PL->unk8, D_8016391C - PL->unk8)); /* 209 */
            D_80163918 = PL->unk4;
            D_8016391C = PL->unk8;
            D_80163920 = PL->unkC;
            arg0->unkA0 = CAM->unk40;
            D_801BBAE0 = PL->unk12;
            DP((0)); /* 210 */
            return;
        } else {
            gCamDanjonWaitLand = 0;
            sp1D6 = 0;
            sp1D0 = (s16) (0x800 - PL->unk12) & 0x1FFF;
            sp1C8 = func_8002FC20(SQ(PL->unk4 - D_80163918) + SQ(PL->unkC - D_80163920));
            sp1C4 = D_8016391C - PL->unk8;
            sp1C0 = CAM->unk3C - CAM->unk30;
            sp1BC = CAM->unk40 - CAM->unk34;
            sp1B8 = CAM->unk44 - CAM->unk38;
            sp1B4 = func_8002FC20(SQ(sp1C0) + SQ(sp1B8));
            sp1D6 = mathAtan2Tbl13(sp1B8, sp1C0) & 0x1FFF;
            sp1D4 = WRAP(mathAtan2Tbl13(sp1BC, sp1B4));
            sp1CE = WRAP((s16) ((sp1D0 - sp1D6) - D_80163888));
            DP((0)); /* 211 */
            f2 = 0;
            aheadDist = func_8002FC20(SQ(CAM->unk3C - PL->unk4) + SQ(f2) + SQ(CAM->unk44 - PL->unkC));
            DPRINT((aheadDist));
            camGetRoll(&sp1D2);
            /* Vanished conditional print: leaves the dead 2.0 load, and its `!a & !b` test (same idiom as
               the door-flag test below) is what makes cfe create a second int temp before the first f32
               one (call-result temp at 0x94). The operands are not recoverable; these are a guess. */
            if ((2.0 <= (f64) GG->unk320) && (!sp1D6 & !sp1D4)) {
                DPRINT((GG->unk320)); /* 13 */
            }
            if (GG->unkA0 & 8) {
                var_v0 = (D_80163890 + D_80163890) - D_8016388C;
                if (var_v0 >= 3) {
                    var_v0 = 1;
                } else if (var_v0 < 0) {
                    var_v0 = 1;
                }
                D_8016388C = D_80163890;
                D_80163890 = (u8) var_v0;
                D_80163938 = 1;
            }
            switch (D_80163890) {                   /* irregular */
            default:
                GG->unk320 = 0.0f;
                break;
            case 0:
                GG->unk320 = -10.0f;
                break;
            case 1:
                GG->unk320 = 0.0f;
                break;
            case 2:
                GG->unk320 = 15.0f;
                break;
            }
            doorFlag = GG->unk9E & 0x10;
            if ((doorFlag != 0) && ((sp14C->unk1C == 0x01680048) || (sp14C->unk1C == 0x01680049) || (sp14C->unk1C == 0x0168004A) || (sp14C->unk1C == 0x0168004B)) && (D_80163934 == 0)) {
                D_80163888 = WRAP((s16) (D_80163888 + 0x40));
                D_80163934 ^= 1;
                D_801BBAE4 = 37.5f;
                gCamDanjonSlowRise = gCamDanjonAtYPending = gCamDanjonEyeYPending = 0;
                GG->unk2AC = 0;
            }
            if ((doorFlag == 0) && (D_80163934 != 0)) {
                D_80163888 = WRAP((s16) (D_80163888 - 0x40));
                D_80163934 ^= 1;
                D_801BBAE4 = 75.0f;
                GG->unkE0->unk22 = 1;
            }
            if ((GG->unk230 == 0) || (mapId = sp14C->unk1C, (mapId == 0x01680048)) || (mapId == 0x01680049) || (mapId == 0x0168004A) || (mapId == 0x0168004B)) {
                if (D_80163938 != 0) {
                    CAM->unk34 = (f32) (((((f64) PL->unk8 + 25.0 + (f64) GG->unk320) - ((f64) arg0->unk94)) * 0.125) + ((f64) arg0->unk94));
                    if ((f64) DABS(CAM->unk34, arg0->unk94) < 0.1) {
                        D_80163938 = 0;
                    }
                }
                DP((D_801BBAE0, PL->unk12, SGN((s16) (D_801BBAE0 - PL->unk12)), MAG((s16) (D_801BBAE0 - PL->unk12)))); /* 120 */
                if (ABS(WRAP((s16) (D_801BBAE0 - PL->unk12))) >= 0x11) {
                    DP((0)); /* 212 */
                    GG->unk2AC = 0;
                }
                if ((gCamDanjonSlowRise != 0) || (GG->unk2AC == 2)) {
                    D_80163928 = 0xC;
                }
                if (D_80163928 != 0) {
                    D_80163928--;
                }
                if (D_80163928 < 0xB) {
                    sp158 = SQ((f64) (f32) (0xA - D_80163928) / 10.0);
                    DP((sp158)); /* 213 */
                    if ((D_80163934 != 0) && (GG->unkE0->unk22 == 0)) {
                        sp144 = CAM->unk3C - PL->unk4;
                        sp140 = (f64) CAM->unk40 - ((f64) PL->unk8 + 15.0);
                        sp13C = CAM->unk44 - PL->unkC;
                    } else {
                        sp144 = CAM->unk3C - PL->unk4;
                        sp140 = (f64) CAM->unk40 - ((f64) PL->unk8 + 15.0);
                        sp13C = CAM->unk44 - PL->unkC;
                    }
                    sp138 = func_8002FC20(SQ(sp144) + SQ(sp140) + SQ(sp13C));
                    DP((sp138)); /* 214 */
                    if ((f64) sp138 > 0.3) {
                        if (D_80163934 != 0) {
                            sp124 = func_8002FC20((f32) (SQ((f64) sp144 / 2.0) + SQ((f64) sp140 / 2.0) + SQ((f64) sp13C / 2.0)));
                            if (colLineTestCamera(CAM->unk3C - sp144, CAM->unk40 - sp140, CAM->unk44 - sp13C, CAM->unk3C, CAM->unk40, CAM->unk44) != 0) {
                                DP((0)); /* 127 */
                                hitDist = func_8002FC20(SQ((GG->unk380 - (sp144 / sp138)) - CAM->unk3C) + SQ((GG->unk384 - (sp140 / sp138)) - CAM->unk40) + SQ((GG->unk388 - (sp13C / sp138)) - CAM->unk44));
                            } else {
                                hitDist = 0.0f;
                            }
                            DP((sp124, hitDist)); /* 128 */
                            if (hitDist < sp124) {
                                DP((0)); /* 215 */
                                CAM->unk3C -= (f64) sp144 / 2.0;
                                CAM->unk40 -= (f64) sp140 / 2.0;
                                CAM->unk44 -= (f64) sp13C / 2.0;
                            } else {
                                DP((0)); /* 216 */
                                CAM->unk3C = GG->unk380 - (sp144 / sp138);
                                CAM->unk40 = GG->unk384 - (sp140 / sp138);
                                CAM->unk44 = GG->unk388 - (sp13C / sp138);
                            }
                        } else {
                            CAM->unk3C -= (f64) sp144 * 0.0625;
                            CAM->unk40 -= (f64) sp140 * 0.0625;
                            CAM->unk44 -= (f64) sp13C * 0.0625;
                        }
                    }
                    DP((sp1B4)); /* 131 dr(0) */
                    sp1B0 = sp1B4;
                    distance = sp158;
                    d0 = 0.5 * distance;
                    if ((f64) sp1B4 < (75.0 - d0)) {
                        DP((0)); /* 217 */
                        sp1B4 = (f32) ((f64) sp1B4 - (((f64) sp1B4 - 75.0) * 0.125));
                    } else if ((75.0 + d0) < (f64) sp1B4) {
                        DP((0)); /* 218 */
                        sp1B4 = (f32) ((f64) sp1B4 - (((f64) sp1B4 - 75.0) * 0.125));
                    } else {
                        sp1B4 = 75.0f;
                    }
                    DP((sp1B4)); /* 134 dr(1) */
                    if (D_80163934 != 0) {
                        sp1D6 = (f32) sp1D6 + ((f32) sp1CE * sp158);
                        DP((0)); /* MODOSU 1 */
                        CAM->unk30 = CAM->unk3C - (mathCosTbl13(sp1D6) * D_801BBAE4);
                        CAM->unk38 = CAM->unk44 - (mathSinTbl13(sp1D6) * D_801BBAE4);
                    } else {
                        DP((sp1D6, sp1CE, sp158)); /* 136 */
                        if (((f64) ABS(sp1CE) * 0.125 * (f64) sp158) > 128.0) {
                            DP((0)); /* MODOSU 2 */
                            sp1D6 += ((-sp1CE > 0) ? -1 : 1) << 7;
                        } else {
                            DP((((sp1D6 + (s16) ((f64) sp1CE * 0.125 * (f64) sp158)) < 0) ? '-' : ' ', ABS((sp1D6 + (s32) ((f64) sp1CE * 0.125 * (f64) sp158))))); /* MODOSU 3 */
                            sp1D6 = (f64) sp1D6 + ((f64) sp1CE * 0.125 * (f64) sp158);
                        }
                        CAM->unk30 = CAM->unk3C - (mathCosTbl13(sp1D6) * sp1B4);
                        CAM->unk38 = CAM->unk44 - (mathSinTbl13(sp1D6) * sp1B4);
                    }
                    if (D_80163934 == 0) {
                        sp11C = (f64) CAM->unk3C - ((f64) mathCosTbl13(sp1D6) * ((f64) sp1B4 + 5.0));
                        sp114 = (f64) CAM->unk44 - ((f64) mathSinTbl13(sp1D6) * ((f64) sp1B4 + 5.0));
                        if (gCamDebugModes != 0) {
                            behindDist = func_8002FC20(SQ(sp11C - CAM->unk3C) + SQ(sp114 - CAM->unk44));
                            DPRINT((behindDist));
                        }

                        if (colLineTestCamera(CAM->unk3C, CAM->unk40, CAM->unk44, sp11C, CAM->unk34, sp114) != 0) {
                            wallDist = func_8002FC20(SQ(sp11C - GG->unk380) + SQ(sp114 - GG->unk388));
                            if ((f64) wallDist < 5.0) {
                                sp1B4 = (((f64) wallDist * ((f64) sp1B0 + 0.5)) + ((5.0 - (f64) wallDist) * (f64) sp1B4)) / 5.0;
                            } else if (DABS(75.0, (f64) sp1B0) > 0.5) {
                                sp1B4 = ((f64) ((75.0 < (f64) sp1B0) ? -1 : 1) * 0.5) + (f64) sp1B0;
                            } else {
                                sp1B4 = 75.0f;
                            }
                            CAM->unk30 = CAM->unk3C - (mathCosTbl13(sp1D6) * sp1B4);
                            CAM->unk38 = CAM->unk44 - (mathSinTbl13(sp1D6) * sp1B4);
                        }
                    }
                    if (D_80163934 != 0) {
                        f0 = func_8002FC20(SQ(arg0->unk98 - PL->unkC) + SQ(arg0->unk90 - PL->unk4));
                        if (sp14C->unk1C == 0x0168004A) {
                            if ((f64) f0 < 20.0) {
                                CAM->unk34 = (((((f64) PL->unk8 + 25.0) - (f64) (f32) (((20.0 - (f64) f0) * (f64) D_80163948) + 20.0)) - (f64) arg0->unk94) * 0.125) + (f64) arg0->unk94;
                            } else {
                                CAM->unk34 = (((((f64) PL->unk8 + 25.0) - 20.0) - (f64) arg0->unk94) * 0.25) + (f64) arg0->unk94;
                            }
                        } else if ((sp14C->unk1C == 0x01680048) || (sp14C->unk1C == 0x01680049)) {
                            CAM->unk34 = ((((f64) PL->unk8 + 25.0) - (f64) arg0->unk94) * 0.25) + (f64) arg0->unk94;
                        } else if (sp14C->unk1C == 0x0168004B) {
                            if ((f64) f0 < 20.0) {
                                CAM->unk34 = ((((f64) PL->unk8 + 25.0 + (f64) (f32) (((20.0 - (f64) f0) * (f64) D_8016394C) + 10.0)) - (f64) arg0->unk94) * 0.125) + (f64) arg0->unk94;
                            } else {
                                CAM->unk34 = ((((f64) PL->unk8 + 25.0 + 10.0) - (f64) arg0->unk94) * 0.25) + (f64) arg0->unk94;
                            }
                        }
                        dbgPrintf(8, 0x14, 0x6E, "HIGH %d LOW %d", (s32) D_80163948, (s32) D_8016394C);
                    } else if (gCamDanjonSlowRise == 0) {
                        sp100 = (f64) CAM->unk34 - ((f64) PL->unk8 + 25.0 + (f64) GG->unk320);
                        if ((f64) sp100 > 1.0) {
                            CAM->unk34 = (f64) CAM->unk34 - (f64) sp158;
                        } else if ((f64) sp100 < -1.0) {
                            CAM->unk34 = (f64) CAM->unk34 + (f64) sp158;
                        } else {
                            CAM->unk34 = (f64) PL->unk8 + 25.0 + (f64) GG->unk320;
                        }
                    }
                    f4 = CAM->unk3C - PL->unk4;
                    f0 = CAM->unk44 - PL->unkC;
                    D_80163930 = f0;
                    D_8016392C = f4;
                    f2 = func_8002FC20(SQ(f4) + SQ(f0));
                    gCamDanjonPrevDist = (f32) ((-sp1CE < 0) ? -1 : 1) * f2;
                }
                GG->unk234 = 0;
                GG->unk232 = sp1D6;
                D_801BBAE0 = PL->unk12;
            } else {
                if (((f64) sp1C8 > 0.0001) || ((f64) ABS(sp1C4) > 0.0001)) {
                    DP((0)); /* 144 moving */
                    if ((GG->unk2AC == 2) && ((mapId == 0x0168003F) || (mapId == 0x01680040) || (mapId == 0x0168003E))) {
                        GG->unk2AC = 0;
                        mapId = sp14C->unk1C;
                    }
                    if ((mapId == 0x0168003F) || (mapId == 0x01680040) || (mapId == 0x0168003E)) {
                        if ((f64) DABS(PL->unk8, D_8016391C) >= 2.0) {
                            DP((0)); /* 145 */
                            gCamDanjonAtYHold = 1;
                        }
                    }
                    if ((gCamDanjonAtYHold != 0) && (((((f64) PL->unk8 + 15.0) - (f64) arg0->unkA0) / 2) > 0.5)) {
                        CAM->unk40 = (f64) arg0->unkA0 + 0.5;
                    } else {
                        gCamDanjonAtYHold = 0;
                        CAM->unk40 = ((((f64) PL->unk8 + 15.0) - (f64) arg0->unkA0) / 2) + (f64) arg0->unkA0;
                        gCamDanjonAtYPending = 0;
                    }
                    if (((sp14C->unk1C) == 0x01680011) || ((sp14C->unk1C) == 0x01680025) || ((sp14C->unk1C) == 0x01680026)) {
                        CAM->unk34 = (f32) (((((f64) PL->unk8 + 25.0 + (f64) GG->unk320) - ((f64) arg0->unk94)) * 0.125) + ((f64) arg0->unk94));
                        gCamDanjonEyeYPending = 0;
                    } else {
                        dh = HB - 17.0;
                        sp100 = (f64) CAM->unk34 - TY;
                        if (gCamDanjonSlowRise != 0) {
                            heightStep = ABSD((f64) (sp1C8 * dh) * 0.00875);
                        } else {
                            heightStep = ABSD((f64) (sp1C8 * dh) * 0.0375);
                        }
                        DQ((sp1C8, heightStep)); /* 146 */
                        DQ((sp100, heightStep)); /* 147 */
                        DQ((D_8016391C, PL->unk8)); /* 148 */
                        if ((gCamDanjonEyeYPending != 0) && ((((f64) CAM->unk34 - ((f64) D_8016391C + 25.0 + (f64) GG->unk320)) * (f64) sp100) < 0.0)) {
                            DP((0)); /* 149 */
                            CAM->unk34 = TY;
                            gCamDanjonEyeYPending = 0;
                        } else if ((gCamDanjonEyeYPending != 0) && ((f64) ABSF(sp100) > DABS(HB, 15.0))) {
                            DP((0)); /* 150 */
                            gCamDanjonEyeYPending = 0;
                        } else {
                            if (D_80163938 != 0) {
                                DP((0)); /* 151 */
                                CAM->unk34 = ((TY - (f64) arg0->unk94) * 0.125) + (f64) arg0->unk94;
                                if ((f64) DABS(CAM->unk34, arg0->unk94) < 0.1) {
                                    gCamDanjonEyeYPending = 0;
                                    D_80163938 = 0;
                                }
                            } else {
                                DP((0)); /* 152 */
                                if (heightStep < ABSF(sp100)) {
                                    CAM->unk34 -= heightStep * (f32) ((sp100 < 0.0f) ? -1 : 1);
                                } else {
                                    CAM->unk34 = TY;
                                    gCamDanjonEyeYPending = 0;
                                }
                            }
                        }
                    }
                    dcap = (f64) CAM->unk40 - ((f64) PL->unk8 + 15.0);
                    mvcap = (f64) sp1C8 * 0.2;
                    DP((dcap, mvcap)); /* 53 d_cap_y, mv_cap_y */
                    if (mvcap < dcap) {
                        DPRINT((0)); /* 54 */
                        CAM->unk40 = CAM->unk40 - mvcap;
                    } else if (dcap < -mvcap) {
                        DPRINT((0)); /* 55 */
                        CAM->unk40 = CAM->unk40 + mvcap;
                    } else {
                        DPRINT((0)); /* 56 */
                        CAM->unk40 = (f64) PL->unk8 + 15.0;
                        gCamDanjonAtYPending = 0;
                    }
                    if (!gCamDanjonEyeYPending & !gCamDanjonAtYPending) {
                        gCamDanjonSlowRise = 0;
                    }
                    DPRINT((gCamDanjonEyeYPending, gCamDanjonAtYPending, gCamDanjonSlowRise)); /* 57 */
                    arg1->f8->f30->f4 = CAM->unk3C;
                    arg1->f8->f30->f8 = CAM->unk40;
                    arg1->f8->f30->fC = CAM->unk44;
                    spEC = (f64) mathCosTbl13((s16) ((sp1D0 - sp1D6) + 0x800)) * (18.0 * ((f64) sp1B4 / 75.0));
                    camRotateXZ((s16) (0x800 - sp1D6), spEC, 0.0f, &spE4, &spE0);
                    ox = PL->unk4 + spE4;
                    oz = PL->unkC + spE0;
                    arg1->f8->f30->f4 = ox;
                    arg1->f8->f30->f8 = CAM->unk40;
                    arg1->f8->f30->fC = oz;
                    df = spEC - gCamDanjonPrevDist;
                    if (((df < 0.0f) ? -1 : 1) != D_80163954) {
                        if (df < 0.0f) {
                            D_80163954 = -1;
                        } else {
                            D_80163954 = 1;
                        }
                        D_80163950 = 0;
                    } else {
                        D_80163950++;
                    }
                    if (df > 0.0f) DPX((D_80163950)); /* 58 */
                    else DPX((D_80163950)); /* 59 */
                    if (!(GG->unk7E & 0x8000)) {
                        if (D_80163950 < 0x14) {
                            lim = (f64) sp1C8 * 0.2 * ((f64) D_80163950 / 10.0);
                        } else {
                            lim = (f64) sp1C8 * 0.4;
                        }
                        mv = (f32) ((df < 0.0f) ? -1 : 1) * lim;
                    } else {
                        mv = (f64) ((df < 0.0f) ? -1 : 1) * 0.1;
                    }
                    halfDf = (f64) df / 2.0;
                    DPRINT((mv, halfDf)); /* 60 offset_1, offset_2 */
                    if (ABSF(mv) < ABSI(halfDf)) {
                        DPRINT((0)); /* 61 */
                        gCamDanjonPrevDist += mv;
                    } else {
                        DPRINT((0)); /* 62 */
                        gCamDanjonPrevDist += halfDf;
                    }
                    D_8016392C = mathCosTbl13((s16) (sp1D6 - 0x800)) * gCamDanjonPrevDist;
                    D_80163930 = mathSinTbl13((s16) (sp1D6 - 0x800)) * gCamDanjonPrevDist;
                    CAM->unk3C = ((f64) ((PL->unk4 + D_8016392C) - arg0->unk9C) * 0.25) + (f64) arg0->unk9C;
                    CAM->unk44 = ((f64) ((PL->unkC + D_80163930) - arg0->unkA4) * 0.25) + (f64) arg0->unkA4;
                    sp1C0 = CAM->unk3C - CAM->unk30;
                    sp1B8 = CAM->unk44 - CAM->unk38;
                    sp1B4 = func_8002FC20(SQ(sp1C0) + SQ(sp1B8));
                    sp1D6 = mathAtan2Tbl13(sp1B8, sp1C0) & 0x1FFF;
                    sp1CE = WRAP((s16) (sp1D0 - sp1D6));
                    DPRINT((sp1B4)); /* 63 dr(1) */
                    if ((f64) sp1B4 > 97.5) {
                        DPRINT((0)); /* 64 */
                        sp157 = 1;
                    }
                    if ((f64) sp1B4 > 75.0) {
                        ratio = (f32) ((f64) sp1B4 - (((f64) sp1B4 - 75.0) * 0.25)) / sp1B4;
                        sp1C0 *= ratio;
                        sp1B8 *= ratio;
                        sp1B4 = func_8002FC20(SQ(sp1C0) + SQ(sp1B8));
                        CAM->unk30 = CAM->unk3C - sp1C0;
                        CAM->unk38 = CAM->unk44 - sp1B8;
                    }
                    DPRINT((sp1B4)); /* 66 dr(2) */
                    d2 = sp1C8;
                    if (d2 < 1.0) {
                        if (ABS(sp1CE) >= 0x801) {
                            d1 = -40.0 * d2;
                            d1 = 75.0 + d1;
                            if ((f64) sp1B4 < d1) {
                                DPRINT((0)); /* 67 */
                                CAM->unk30 = (f64) CAM->unk30 - (((f64) CAM->unk30 - ((f64) CAM->unk3C - ((f64) (sp1C0 / sp1B4) * d1))) * 0.25);
                                CAM->unk38 = (f64) CAM->unk38 - (((f64) CAM->unk38 - ((f64) CAM->unk44 - ((f64) (sp1B8 / sp1B4) * d1))) * 0.25);
                            }
                        }
                    }
                    if ((GG->unk234 == 0) && ((f64) sp1B4 < 35.0)) {
                        D_80163914 = 0.0f;
                        D_80163910 = 0.0f;
                        D_8016390C = 0.0f;
                    }
                    if ((f64) sp1B4 < 35.0) {
                        if (ABS(sp1CE) >= 0x801) {
                            if (sp1CE > 0) {
                                DPRINT((0)); /* 68 YOKERU 1 */
                                cs = mathCosTbl13(sp1D0 + 0x800);
                                sp1A0 = ((f32) (ABS(sp1CE) - 0x800) / 2048) * cs * sp1C8 * D_8016393C;
                                sn = mathSinTbl13(sp1D0 + 0x800);
                                sp19C = ((f32) (ABS(sp1CE) - 0x800) / 2048) * sn * sp1C8 * D_8016393C;
                            } else {
                                DPRINT((0)); /* 69 YOKERU 2 */
                                cs = mathCosTbl13(sp1D0 - 0x800);
                                sp1A0 = ((f32) (ABS(sp1CE) - 0x800) / 2048) * cs * sp1C8 * D_8016393C;
                                sn = mathSinTbl13(sp1D0 - 0x800);
                                sp19C = ((f32) (ABS(sp1CE) - 0x800) / 2048) * sn * sp1C8 * D_8016393C;
                            }
                            CAM->unk30 += sp1A0;
                            CAM->unk38 += sp19C;
                            D_8016390C += sp1A0;
                            D_80163910 += sp19C;
                            D_80163914 = func_8002FC20(SQ(D_8016390C) + SQ(D_80163910));
                            dodgeDx = CAM->unk3C - CAM->unk30;
                            dodgeDist = func_8002FC20(SQ(dodgeDx) + SQ(CAM->unk44 - CAM->unk38));
                            DPRINT((dodgeDist));
                            if (!((f64) ABSF(sp1C8) < 1e-06)) {
                                GG->unk234 = (u8) (u32) (24.0f / sp1C8);
                            }
                        }
                    }
                    if ((GG->unk234 != 0) && ((f64) D_80163914 > 1.0)) {
                        if ((ABS(sp1CE) >= 0x11) && (ABS(sp1CE) < 0x800)) {
                            {
                                if (sp1CE >= 0x11) {
                                    DPRINT((0)); /* 70 MODOSU 1 */
                                    cs = mathCosTbl13(sp1D0 + 0x800);
                                    sp1A0 = (f32) ((0x800 - ABS(sp1CE)) / 2048) * cs * sp1C8 * D_8016393C;
                                    sn = mathSinTbl13(sp1D0 + 0x800);
                                    sp19C = (f32) ((0x800 - ABS(sp1CE)) / 2048) * sn * sp1C8 * D_8016393C;
                                } else if (sp1CE < -0x10) {
                                    DPRINT((0)); /* 71 MODOSU 2 */
                                    cs = mathCosTbl13(sp1D0 - 0x800);
                                    sp1A0 = (f32) ((0x800 - ABS(sp1CE)) / 2048) * cs * sp1C8 * D_8016393C;
                                    sn = mathSinTbl13(sp1D0 - 0x800);
                                    sp19C = (f32) ((0x800 - ABS(sp1CE)) / 2048) * sn * sp1C8 * D_8016393C;
                                }
                                CAM->unk30 -= sp1A0;
                                CAM->unk38 -= sp19C;
                                D_8016390C -= sp1A0;
                                D_80163910 -= sp19C;
                                D_80163914 = func_8002FC20(SQ(D_8016390C) + SQ(D_80163910));
                                dodgeDx = CAM->unk3C - CAM->unk30;
                                dodgeDist = func_8002FC20(SQ(dodgeDx) + SQ(CAM->unk44 - CAM->unk38));
                                DPRINT((dodgeDist));
                            }
                        }
                    }
                    D_80163928 = 0xA;
                }
            }
            if (((D_80163898 == 0) || (D_8016389C != 0)) && (D_80163934 == 0)) {
                DP((*(s16 *)D_801BBAE8, SGN(*(s16 *)D_801BBAEA), MAG(*(s16 *)D_801BBAEA))); /* 173 */
                if (D_80163894 != 0) {
                    DP((0)); /* 76 */
                    if (sp157 == 0) {
                        camManagerPushEye(arg0->unk90, arg0->unk94, arg0->unk98, (*(s16 *)D_801BBAE8), (s32) (*(s16 *)D_801BBAEA));
                    }
                } else {
                    DP((0)); /* 77 */
                    if (sp157 == 0) {
                        camPushEyeSides(arg0->unk90, arg0->unk94, arg0->unk98, sp1D6, (s32) sp1D4, (s32) (*(s16 *)D_801BBAE8), (s32) (*(s16 *)D_801BBAEA));
                    }
                }
            } else if (D_80163934 != 0) {
                spCC = CAM->unk30;
                spC8 = CAM->unk34;
                spC4 = CAM->unk38;
                spC0 = CAM->unk3C;
                spBC = CAM->unk40;
                spB8 = CAM->unk44;
                camFitEyeAt(sp1D6, sp1D4, &spCC, &spC8, &spC4, &spC0, &spBC, &spB8);
                spB4 = (f32) ((6.5 * (f64) mathCosTbl13(sp1D4) * (f64) mathCosTbl13(sp1D6)) + (f64) spCC);
                spB0 = (f32) (((f64) mathSinTbl13(sp1D4) * 6.5) + (f64) spC8);
                boomZ = (f32) ((6.5 * (f64) mathCosTbl13(sp1D4) * (f64) mathSinTbl13(sp1D6)) + (f64) spC4);
                spAC = boomZ;
                if (colLineTestCamera(spCC, spC8, spC4, spB4, spB0, boomZ) != 0) {
                    spCC += GG->unk380 - spB4;
                    spC8 += GG->unk384 - spB0;
                    spC4 += GG->unk388 - spAC;
                }
                CAM->unk30 = (f32) (((f64) (spCC - (arg0->unk90)) / 2.0) + (f64) (arg0->unk90));
                CAM->unk34 = spC8;
                CAM->unk38 = (f32) (((f64) (spC4 - (arg0->unk98)) / 2.0) + (f64) (arg0->unk98));
                camDebugWallDistance(CAM->unk30, CAM->unk34, CAM->unk38, CAM->unk3C, CAM->unk40, CAM->unk44);
                DP((PDIS)); /* 80 */
                if ((f64) PDIS < 8.6) {
                    DPRINT((0)); /* 81 */
                    GG->unkE0->unk22 = 0;
                } else if ((f64) PDIS > 12.0) {
                    DPRINT((0)); /* 82 */
                    GG->unkE0->unk22 = 1;
                }
            }
            if ((D_80163898 != 0) && (D_80163934 == 0)) {
                if (D_8016389C != 0) {
                    sp1AC = CAM->unk30;
                    sp1A8 = CAM->unk34;
                    sp1A4 = CAM->unk38;
                    camGetViewAngles(D_801BBAE8, D_801BBAEA);
                }
                prevCamDist = CDIS;
                if (D_80163934 == 0) {
                    if (((sp14C->unk1C) != 0x01680049) && ((sp14C->unk1C) != 0x0168004A) && ((sp14C->unk1C) != 0x0168004B)) {
                        camAvoidWallsRotate(sp1C8, sp1C4);
                    }
                }
                DP((prevCamDist, CDIS, CDIS - prevCamDist)); /* 84 */
                if (D_8016389C != 0) {
                    if (D_80163894 != 0) {
                        DP((0)); /* 85 */
                        if (sp157 == 0) {
                            camManagerPushEye(sp1AC, sp1A8, sp1A4, (*(s16 *)D_801BBAE8), (s32) (*(s16 *)D_801BBAEA));
                        }
                    } else {
                        DP((0)); /* 86 */
                        if (sp157 == 0) {
                            camPushEyeSides(sp1AC, sp1A8, sp1A4, sp1D6, (s32) sp1D4, (s32) (*(s16 *)D_801BBAE8), (s32) (*(s16 *)D_801BBAEA));
                        }
                    }
                } else if (D_80163894 != 0) {
                    DP((0)); /* 87 */
                    if (sp157 == 0) {
                        camManagerPushEye(arg0->unk90, arg0->unk94, arg0->unk98, (*(s16 *)D_801BBAE8), (s32) (*(s16 *)D_801BBAEA));
                    }
                } else {
                    DP((0)); /* 88 */
                    if (sp157 == 0) {
                        camPushEyeSides(arg0->unk90, arg0->unk94, arg0->unk98, sp1D6, (s32) sp1D4, (s32) (*(s16 *)D_801BBAE8), (s32) (*(s16 *)D_801BBAEA));
                    }
                }
            }
            camYaw = mathAtan2Tbl13(CAM->unk38 - arg0->unk98, CAM->unk30 - arg0->unk90);
            DP((camYaw, SGN((s16) (camYaw - D_801BBAEC)), MAG((s16) (camYaw - D_801BBAEC)))); /* 189 */
            if (ABS(WRAP((s16) (camYaw - D_801BBAEC))) >= 0x801) {
                D_80163958 += 1;
                D_80163970 = D_8016396C;
                D_8016396C = D_80163968;
                D_80163968 = D_80163964;
                D_80163964 = D_80163960;
                D_80163960 = D_8016395C;
                D_8016395C = 0;
                if (GG->unk230 == 1) {
                    D_80163958 = 0;
                }
            }
            if (*(const s32 *)&vibration >= 6) {
                if ((D_80163960 + D_80163964 + D_80163968 + D_8016396C + D_80163970) < 0x32) {
                    GG->unk2AC = 2;
                }
                D_80163958 -= 1;
            }
            D_8016395C += 1;
            DP((0)); /* 222 */
            ((s16 *)D_801BBAE8)[2] = camYaw;
            sp1C0 = arg0->unk98 - arg0->unkA4;
            sp1B8 = arg0->unk90 - arg0->unk9C;
            D_801BBAEE = camYaw;
            spA0 = func_8002FC20(SQ(sp1C0) + SQ(sp1B8));
            lookDist = func_8002FC20(SQ(CAM->unk30 - CAM->unk3C) + SQ(CAM->unk38 - CAM->unk44));
            DP((spA0, lookDist)); /* 99 */
            if (spA0 == lookDist) DPX((0)); /* 100 */
            else if (lookDist < spA0) DPX((0)); /* 101 */
            else DPX((0)); /* 102 */
            if (((f64) func_8002FC20((f32) ((GG->unkA2 * GG->unkA2) + (GG->unkA4 * GG->unkA4))) < 40.0) || ((f64) sp1C8 < 0.2)) {
                GG->unk234 = 0;
                GG->unk232 = sp1D6;
                D_80163924 = 0;
            } else if (GG->unk234 != 0) {
                GG->unk234 -= 1;
                D_80163924 = 0;
            } else {
                if (*(u16 *)(D_80089474 + 4) & 0x10) {
                    if (D_80163974 != 0) {
                        D_80163974 = 0;
                    } else {
                        D_80163974 = 1;
                    }
                }
                bnrad = GG->unk232;
                dnrad = WRAP((s16) (sp1D6 - bnrad));
                if ((D_80163924 < 0xA) && (D_80163974 != 0)) {
                    D_80163924++;
                } else {
                    step16 = 16.0f * sp1C8;
                    if (step16 < dnrad) {
                        D_801BBE22 = bnrad + step16;
                    } else if (dnrad < -step16) {
                        D_801BBE22 = bnrad - step16;
                    } else {
                        GG->unk232 = sp1D6;
                    }
                }
            }
            arg1->f4->f30->f4 = (f32) CAM->unk3C;
            arg1->f4->f30->f8 = (f32) CAM->unk40;
            arg1->f4->f30->fC = (f32) CAM->unk44;
            arg0->unk9C = CAM->unk3C;
            arg0->unkA0 = CAM->unk40;
            arg0->unkA4 = CAM->unk44;
            arg0->unk90 = CAM->unk30;
            arg0->unk94 = CAM->unk34;
            arg0->unk98 = CAM->unk38;
            camGetViewAngles(D_801BBAE8, D_801BBAEA);
            D_80163918 = PL->unk4;
            D_8016391C = PL->unk8;
            D_80163920 = PL->unkC;
            camGetViewAngles(&sp1D6, &sp1D4);
            camUpFromRoll(sp1D6, sp1D4, sp1D2, &CAM->unk48, &CAM->unk4C, &CAM->unk50);
        }
    }
}
#undef GG
#undef PL
#undef CAM
#undef SQ
#undef WRAP
#undef ABS
#undef DPRINT
#undef DP
#undef DQ
#undef DPX
#undef SGN
#undef MAG
#undef TY
#undef HB
#undef ABSD
#undef ABSF
#undef ABSI
#undef DIS3
#undef PDIS
#undef DIS2
#undef CDIS
#undef DABS
#undef DBG
#undef D_80163934
#undef D_80163958
#undef sp157
#undef cs
#undef D_80089474
#undef gCamDebugModes
#undef gCamDebugEyePush
#undef D_80163888
#undef D_8016388C
#undef D_80163890
#undef D_80163894
#undef D_80163898
#undef D_8016389C
#undef D_801BBAE0
#undef D_801BBAE4
#undef D_801BBAEC
#undef D_801BBAEE
#undef gGameWork
#undef D_801BBE22
#undef X
#undef dbgPrintf
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_danjon_init1_StructArg1
#undef cam_danjon_init1_StructB
#undef cam_danjon_init1_StructD
#undef cam_danjon_main_G
#undef cam_danjon_main_StructG
#undef cam_danjon_main_StructX
#undef camDanjonMotionSwitchStub
#undef camDebugWallDistance
#undef camGetViewAngles
#undef camGetRoll
#undef camUpFromRoll
#undef camRotateXZ
#undef camPushEyeSides
#undef camManagerPushEye
#undef camFitEyeAt
#undef camAvoidWallsRotate
/* Readonly diagnostics, formerly frozen rodata_8010F6E0_80186844. */
const u8 D_80186844[0xBDC] =
    "\245\327\245\354\245\244\245\344\241\274\244\254\306\260\244\244\244\306\244\244\244\353\244\310\244\255\n\000"
    "\276\256\303\312\272\271\276\350\244\352\261\333\244\250\244\267\244\336\244\271\n\000\000\000"
    "d_hight * 0.00875, 0.0375 = %f, %f\n\000"
    "d_cp_y, mv_cp_y = %f, %f\n\000\000\000"
    "\301\260P\241\242\273\353\305\300\241\242\272\243P = %f, %f, %f\n\000\000\000\000"
    "\273\353\305\300\241\242\244\252\244\303\244\310\304\314\262\341\244\267\244\301\244\336\244\303\244\277\244\351\244\267\244\244 <<<<<<<<<<<\n\000\000\000"
    "\273\353\305\300\241\242\303\326\244\244\244\306\244\253\244\354\262\341\244\256\241\244\266\257\300\251\262\362\275\374(^ ^; <<<<<<<<\n\000\000\000"
    "\273\353\305\300\304\264\300\260\243\261&\243\262\n\000\000"
    "\273\353\305\300\304\264\300\260\243\263\n\000"
    "d_cap_y, mv_cap_y = %f, %f\n\000"
    "\303\355\273\353\305\300\304\264\300\260\243\261\n\000\000\000"
    "\303\355\273\353\305\300\304\264\300\260\243\262\n\000\000\000"
    "\303\355\273\353\305\300\304\264\300\260\243\263\n\000\000\000"
    "M c_door_fg, ca_door_fg, door_fg = %d, %d, %d\n\000\000"
    "\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334 %d\n\000\000\000\000"
    "\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241\250\241 %d\n\000\000\000\000"
    "offset_1, offset_2 = %f, %f\n\000\000\000\000"
    "HENKOU 1 \?\?\?\?\?\n\000"
    "HENKOU 2 \?\?\?\?\?\n\000"
    "dr(1) =  %f @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n\000\000\000"
    "HANARE-NAI @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n\000\000\000"
    "KYOSEI HANARE-NAI  %f -> %f (%f) @@@@@@@@@@@@@@@@\n\000\000"
    "dr(2) =  %f @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n\000\000\000"
    "CHIKAZUKE-NAI\n\000\000"
    "YOKERU 1\n\000\000\000"
    "YOKERU 2\n\000\000\000"
    "MODOSU 1\n\000\000\000"
    "MODOSU 2\n\000\000\000"
    "\244\275\244\316\302\276\n\000"
    "b_c_Hnrad, b_c_Vnrad = %x, %s%x \?\?\?\?\?\?\?\?\?\?\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "1 : \262\376\316\311\244\267\244\306\244\337\244\277\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "1 : \262\376\316\311\301\260\244\316\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "1 : \275\306\271\275\244\250\273\376\315\321\244\316\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "\312\344\300\265\303\346\n\000"
    "DIS_3D2(PGx, PGy + CGAY_INIT, PGz, CGx, CGy, CGz) = %f\n\000"
    "\276\303\244\250\244\306\n\000"
    "\275\320\244\306\n\000\000\000"
    "\261\243\244\354\313\311\273\337\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000\000\000"
    "----- C - CA  ----------- (- : %f -> %f : %f)------\n\n\000\000\000"
    "2 : \262\376\316\311\244\267\244\306\244\337\244\277\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "2 : \262\376\316\311\301\260\244\316\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "3 : \262\376\316\311\244\267\244\306\244\337\244\277\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "3 : \262\376\316\311\301\260\244\316\305\366\244\277\244\352\310\275\304\352\264\330\277\364 \241\367\241\367\241\367\241\367\241\367\n\000\000"
    "* \272\307\275\252\260\334\306\260\316\314\t   (%f, %f, %f)(%x)(%s%x) ---------------\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\n\000"
    "\241\334  \277\266\306\260\244\267\244\306\244\244\244\336\244\271\241\252\241\252\241\252 s(%d) f(%d\242\253%d\242\253%d\242\253%d\242\253%d)\n\000\000\000"
    "\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\241\334\n\000"
    "\277\266\306\260\245\253\245\246\245\363\245\277\241\274 \245\352\245\273\245\303\245\310 <<<<<<<<<<<<<<<<<<\n\000"
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\n\000\000\000"
    "\241\364  \313\334\305\366\244\313\241\242\277\266\306\260\244\267\244\306\244\244\244\336\244\271\241\252\241\252\241\252  \241\364\n\000\000\000"
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\n\000\000\000"
    "\273\353\305\300\250\241\303\355\273\353\305\300\264\326\265\367\316\245(%f -> %f) \000\000\000"
    "\312\321\244\357\244\352\244\336\244\273\244\363\n\000\000\000"
    "\266\341\244\305\244\244\244\306\244\244\244\353\n\000\000\000"
    "\261\363\244\266\244\253\244\303\244\306\244\244\244\353\n\000"
    "LB_MODE = %d\n\000\000\000"
    "  CA : %f, %f, %f\n  C  : %f, %f, %f\n\000\000\000\000"
    "------------E-------------------E------------ process(cam_danjon)\n\000\000"
    "=========================================================> \000"
    "MK_WAIT\n\000\000\000\000"
    "MK_STAND\n\000\000\000"
    "MK_WALK_IN\n\000"
    "MK_WALK_O\n\000\000"
    "MK_WALK_OUT\n\000\000\000\000"
    "MK_RUN_O\n\000\000\000"
    "MK_DASH_O\n\000\000"
    "MK_DASH_STOP\n\000\000\000"
    "MK_R90_TURN\n\000\000\000\000"
    "MK_R180_TURN\n\000\000\000"
    "MK_JUMP_UP\n\000"
    "MK_LJUMP\n\000\000\000"
    "MK_JUMP_DOWN\n\000\000\000"
    "MK_HANG_IN\n\000"
    "MK_HANG\n\000\000\000\000"
    "MK_HANG_MOVE\n\000\000\000"
    "MK_HANG_OUT\n\000\000\000\000"
    "MK_CLIMB\n\000\000\000"
    "MK_UDETATE_IN\n\000\000"
    "MK_HARABAI_IN\n\000\000"
    "MK_HOFUKU_IN\n\000\000\000"
    "MK_HOFUKU\n\000\000"
    "MK_HOFUKU_OUT\n\000\000"
    "MK_HOFUKU_STOP\n\000"
    "MK_STEPU_IN\n\000\000\000\000"
    "MK_STEPU\n\000\000\000"
    "MK_STEPU_OUT\n\000\000\000"
    "MK_STEPD_IN\n\000\000\000\000"
    "MK_STEPD\n\000\000\000"
    "MK_STEPD_OUT\n\000\000\000"
    "MK_HASIGO_IN\n\000\000\000"
    "MK_HASIGO\n\000\000"
    "MK_HASIGO_OUT\n\000\000"
    "MK_DASH_STOP2\n\000\000"
    "MK_DASH_TURN\n\000\000\000"
    "MK_100\n\000"
    "MK_150\n\000"
    "MK_200\n\000"
    "MK_YOJINOBORI\n\000\000"
    "MK_RAKKA\n\000\000\000"
    "MK_CHAKUTI1\n\000\000\000\000"
    "MK_CHAKUTI2\n\000\000\000\000"
    "MK_BUTUKARI\n\000\000\000\000"
    "MK_SUBERI1\n\000"
    "MK_STWAIT\n\000\000"
    "MK_SAGURI\n\000\000"
    "MK_SUBERI2\n\000"
    "MK_HASIGO_SIDE\n\000"
    "MK_STEPD2\n\000\000"
    "MK_YOJIHOFUKU\n\000\000"
    "MK_ZENTENORI\n\000\000\000"
    "MK_ZENTENORI2\n\000\000"
    "MK_KUSSIN_IN\n\000\000\000"
    "MK_KUSSIN\n\000\000"
    "MK_KUSSIN_OUT\n\000\000"
    "MK_HOFUKUDAMAGE\n\000\000\000\000"
    "MK_HOFUKU_DEATH\n\000\000\000\000"
    "MK_STWAIT_STEP\n\000"
    "MK_JUMP_CHUU\n\000\000\000"
    "MK_JUMP_CHUU2\n\000\000"
    "MK_LJ_CHAKUTI1\n\000"
    "MK_LJ_CHAKUTI2\n\000"
    "MK_ITEMGET1\n\000\000\000\000"
    "MK_ITEMGET2\n\000\000\000\000"
    "MK_WALK\n\000\000\000\000"
    "MK_RUN\n\000"
    "MK_DASH\n\000\000\000\000"
    "MK_KAIWA\n\000\000\000"
    "MK_GUN_KAMAE\n\000\000\000"
    "MK_GUN_MIDDLE\n\000\000"
    "MK_GUN_HIGH\n\000\000\000\000"
    "MK_GUN_LOW\n\000"
    "MK_KAMAE\n\000\000\000"
    "\?\?\? unknown motion (%d)\n\000\000\000";

#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABSD(x) (((x) < 0) ? -(x) : (x))
#define ABSF(x) (((x) < 0.0f) ? -(x) : (x))
#define ABSI(x) (((x) < 0) ? -(x) : (x))
#define CAM (GG->unkE8->unk2C)
#define CDIS DIS2(CAM->unk30, CAM->unk38, CAM->unk3C, CAM->unk44)
#define DABS(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))
#define DBG gCamDebugModes
#define DIS2(x1, z1, x2, z2) func_8002FC20(SQ((x1) - (x2)) + SQ((z1) - (z2)))
#define DIS3(x1, y1, z1, x2, y2, z2) func_8002FC20(SQ((x2) - (x1)) + SQ((y2) - (y1)) + SQ((z2) - (z1)))
#define DP(args) if (gCamDebugModes != 0) { (void)(args); }
#define DPRINT(args) ((void)(args))
#define DPX(args) if (gCamDebugModes != 0) (void)(args)
#define DQ(args) if (D_80163978 != 0) { (void)(args); }
#define D_80089474 D_80089474__cam_danjon_main
#define gCamDebugModes gCamDebugModes__cam_danjon_main
#define gCamDebugEyePush gCamDebugEyePush__cam_danjon_main
#define D_80163888 D_80163888__cam_danjon_main
#define D_8016388C D_8016388C__cam_danjon_main
#define D_80163890 D_80163890__cam_danjon_main
#define D_80163894 D_80163894__cam_danjon_main
#define D_80163898 D_80163898__cam_danjon_main
#define D_8016389C D_8016389C__cam_danjon_main
#define D_801BBAE0 D_801BBAE0__cam_danjon_main
#define D_801BBAE4 D_801BBAE4__cam_danjon_main
#define D_801BBAEC D_801BBAEC__cam_danjon_main
#define D_801BBAEE D_801BBAEE__cam_danjon_main
#define gGameWork gGameWork__cam_danjon_main
#define D_801BBE22 D_801BBE22__cam_danjon_main
#define GG (&gGameWork)
#define HB ((f64) GG->unk320 + 25.0)
#define MAG(a) ABS(WRAP(a))
#define PDIS DIS3(PL->unk4, PL->unk8 + 15.0, PL->unkC, CAM->unk30, CAM->unk34, CAM->unk38)
#define PL (GG->unkE0->unk2C)
#define SGN(a) ((WRAP(a) < 0) ? '-' : ' ')
#define SQ(x) ((x) * (x))
#define TY ((f64) PL->unk8 + 25.0 + (f64) GG->unk320)
#define WRAP(d) (((d) & 0x1000) ? (((d) & 0x1FFF) - 0x2000) : ((d) & 0x1FFF))
#define dbgPrintf dbgPrintf__cam_danjon_main
#define mathSinTbl13 mathSinTbl13__cam_danjon_main
#define mathCosTbl13 mathCosTbl13__cam_danjon_main
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_danjon_main
#define func_8002FC20 func_8002FC20__cam_danjon_main
#define colLineTestCamera colLineTestCamera__cam_danjon_main
#define cam_danjon_init1_StructArg1 cam_danjon_init1_StructArg1__cam_danjon_main
#define cam_danjon_init1_StructB cam_danjon_init1_StructB__cam_danjon_main
#define cam_danjon_init1_StructD cam_danjon_init1_StructD__cam_danjon_main
#define camDanjonMotionSwitchStub camDanjonMotionSwitchStub__cam_danjon_main
#define camDebugWallDistance camDebugWallDistance__cam_danjon_main
#define camGetViewAngles camGetViewAngles__cam_danjon_main
#define camGetRoll camGetRoll__cam_danjon_main
#define camUpFromRoll camUpFromRoll__cam_danjon_main
#define camRotateXZ camRotateXZ__cam_danjon_main
#define camPushEyeSides camPushEyeSides__cam_danjon_main
#define camManagerPushEye camManagerPushEye__cam_danjon_main
#define camFitEyeAt camFitEyeAt__cam_danjon_main
#define camAvoidWallsRotate camAvoidWallsRotate__cam_danjon_main
#undef GG
#undef PL
#undef CAM
#undef SQ
#undef WRAP
#undef ABS
#undef DPRINT
#undef DP
#undef DQ
#undef DPX
#undef SGN
#undef MAG
#undef TY
#undef HB
#undef ABSD
#undef ABSF
#undef ABSI
#undef DIS3
#undef PDIS
#undef DIS2
#undef CDIS
#undef DABS
#undef DBG
#undef D_80163934
#undef D_80163958
#undef sp157
#undef cs
#undef var_ft5_2
#undef temp_v0
#undef temp_v0_2
#undef temp_v1
#undef temp_v1_2
#undef temp_t0
#undef var_v1_4
#undef temp_v0_14
#undef temp_v1_22
#undef temp_v1_24
#undef temp_v1_25
#undef temp_v1_26
#undef temp_v1_27
#undef temp_v1_28
#undef temp_v1_29
#undef temp_v1_30
#undef temp_v1_31
#undef temp_v1_32
#undef temp_v1_33
#undef temp_v1_34
#undef temp_v1_35
#undef temp_v1_36
#undef temp_v1_37
#undef temp_v0_18
#undef temp_v1_40
#undef temp_v1_41
#undef temp_v1_42
#undef temp_v1_44
#undef temp_v0_22
#undef temp_v0_4
#undef temp_v0_9
#undef temp_v1_5
#undef temp_v1_6
#undef temp_v1_7
#undef temp_v1_8
#undef temp_v1_9
#undef temp_v1_10
#undef temp_v1_11
#undef temp_v1_12
#undef temp_v1_13
#undef temp_v1_14
#undef temp_v1_15
#undef temp_v1_16
#undef var_v1_3
#undef temp_v1_17
#undef temp_v1_18
#undef temp_v0_10
#undef temp_v1_19
#undef temp_v1_20
#undef temp_v1_21
#undef temp_v0_15
#undef temp_v0_16
#undef temp_v0_17
#undef temp_v1_38
#undef temp_v1_39
#undef temp_v1_4
#undef temp_v0_12
#undef temp_fv1
#undef temp_fa1
#undef temp_fv1_3
#undef temp_fa0
#undef temp_ft4
#undef temp_fv1_7
#undef temp_ft1_2
#undef temp_fv0_10
#undef temp_fv1_9
#undef temp_fv1_10
#undef temp_fv0_16
#undef var_ft4_3
#undef temp_ft4_4
#undef var_fa1
#undef temp_fa0_8
#undef var_fv0_2
#undef var_fa0
#undef temp_ft5_5
#undef temp_fv0_25
#undef temp_ft4_9
#undef temp_fv0_29
#undef temp_ft4_10
#undef temp_fv0_30
#undef temp_ft1_3
#undef temp_fv1_26
#undef temp_fa1_11
#undef temp_fa1_12
#undef temp_fa1_13
#undef temp_fa1_14
#undef temp_fa1_15
#undef temp_fa1_16
#undef temp_fv1_35
#undef var_ft4
#undef temp_ft5
#undef temp_fa1_3
#undef temp_fa1_4
#undef temp_fv0_14
#undef temp_fv0_17
#undef temp_fa0_7
#undef temp_fv1_21
#undef var_fv1_5
#undef var_ft5
#undef temp_ft3
#undef temp_fv1_25
#undef temp_ft0_3
#undef temp_fv1_36
#undef var_fv1
#undef var_ft4_5
#undef temp_fv0_24
#undef temp_fa1_8
#undef temp_ft5_6
#undef temp_fv1_4
#undef temp_fv0_5
#undef temp_fv0_7
#undef temp_fv1_8
#undef temp_ft4_3
#undef temp_fv0_12
#undef temp_fv1_11
#undef temp_fv1_12
#undef temp_fv1_13
#undef temp_fv1_14
#undef temp_fv0_15
#undef temp_fv1_15
#undef temp_fv1_16
#undef temp_ft0
#undef temp_fv0_19
#undef temp_fv0_20
#undef temp_fv1_18
#undef temp_fv0_21
#undef temp_ft5_3
#undef temp_fv0_23
#undef var_ft4_8
#undef temp_fv0_32
#undef temp_fv0_33
#undef temp_fv0_34
#undef temp_fv1_5
#undef temp_fv0_9
#undef temp_ft1
#undef var_fv1_3
#undef temp_ft5_2
#undef temp_fv1_19
#undef var_fv1_4
#undef temp_fv1_20
#undef temp_ft4_5
#undef temp_fv0_26
#undef temp_fv1_24
#undef temp_fa1_2
#undef temp_ft4_2
#undef var_fv0
#undef temp_v0_3
#undef temp_v0_6
#undef temp_v0_7
#undef temp_v0_8
#undef var_a1_2
#undef temp_v1_23
#undef temp_a0_2
#undef temp_a0_3
#undef temp_a0_4
#undef temp_a0_5
#undef temp_v0_20
#undef temp_v0_21
#undef temp_v1_43
#undef var_t1
#undef temp_v1_3
#undef var_v0_2
#undef temp_v0_13
#undef var_a1_6
#undef var_a1_7
#undef var_v0_3
#undef var_a1_8
#undef var_t1_2
#undef var_a1_9
#undef var_a1_10
#undef var_a1_11
#undef var_a1_12
#undef var_a1_13
#undef var_a1_14
#undef var_a1_15
#undef var_v1_5
#undef var_a1_16
#undef var_a1_17
#undef var_a1_18
#undef var_a1_19
#undef temp_a2_3
#undef temp_v0_19
#undef temp_a2_4
#undef temp_a2_5
#undef var_v1_7
#undef var_a0_2
#undef temp_ft3_2
#undef temp_v0_5
#undef temp_a2
#undef temp_a2_2
#undef var_v1_2
#undef var_a0
#undef var_a3
#undef var_a1_4
#undef temp_v0_11
#undef var_a1_5
#undef var_t1_3
#undef temp_a0_6
#undef temp_a0_7
#undef temp_a0
#undef var_a1_3
#undef var_v1_6
#undef var_a1_20
#undef var_v1
#undef var_a1
#undef temp_fv0
#undef temp_fv0_2
#undef temp_fv1_2
#undef temp_fv0_3
#undef temp_fv0_4
#undef temp_fv0_6
#undef temp_fv1_6
#undef temp_fv0_8
#undef var_fv1_2
#undef temp_fv0_11
#undef temp_fv0_13
#undef temp_fv1_17
#undef var_ft4_2
#undef temp_fv0_18
#undef temp_fa1_5
#undef var_ft4_4
#undef temp_fv0_22
#undef var_ft4_6
#undef temp_ft5_4
#undef temp_fv1_22
#undef temp_fa1_6
#undef var_ft4_7
#undef temp_fv1_23
#undef temp_fa1_7
#undef temp_ft4_6
#undef var_fa1_2
#undef temp_ft4_7
#undef temp_fv0_27
#undef temp_ft4_8
#undef temp_fv0_28
#undef temp_ft0_2
#undef temp_fa1_9
#undef var_ft4_9
#undef var_ft5_3
#undef temp_fa1_10
#undef temp_fv1_27
#undef temp_fv1_28
#undef temp_fv0_31
#undef temp_fv1_29
#undef temp_fv1_30
#undef temp_fv1_31
#undef temp_fv1_32
#undef temp_fv1_33
#undef temp_fv1_34
#undef temp_fv0_35
#undef D_80000000
#undef D_80089474
#undef gCamDebugModes
#undef gCamDebugEyePush
#undef D_80163888
#undef D_8016388C
#undef D_80163890
#undef D_80163894
#undef D_80163898
#undef D_8016389C
#undef D_801638EC
#undef D_801638FC
#undef gModelDobjArgs
#undef D_801BBAE0
#undef D_801BBAE4
#undef D_801BBAEC
#undef D_801BBAEE
#undef gGameWork
#undef D_801BBE22
#undef dbgPrintf
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_danjon_init1
#undef cam_danjon_init1_StructA
#undef cam_danjon_init1_StructArg1
#undef cam_danjon_init1_StructB
#undef cam_danjon_init1_StructC
#undef cam_danjon_init1_StructD
#undef cam_danjon_init1_StructE
#undef camDanjonMotionSwitchStub
#undef camDebugWallDistance
#undef camGetViewAngles
#undef camGetRoll
#undef camUpFromRoll
#undef camRotateXZ
#undef camPushEyeSides
#undef camManagerPushEye
#undef camFitEyeAt
#undef camAvoidWallsRotate

#define D_801BBCCC D_801BBCCC__camDanjonMotionSwitchStub


extern u8 *D_801BBCCC;

void camDanjonMotionSwitchStub(void) {
    u8 *q = *(u8 **)(D_801BBCCC + 0x5C);

    switch (*(u32 *)(q + 0x1C)) {
    case 0x01900001:
    case 0x01680000:
    case 0x01680001:
    case 0x01680002:
    case 0x01680003:
    case 0x01680004:
    case 0x01680005:
    case 0x01680006:
    case 0x01680007:
    case 0x01680008:
    case 0x01680009:
    case 0x0168000A:
    case 0x0168000B:
    case 0x0168000C:
    case 0x0168000D:
    case 0x0168000E:
    case 0x0168000F:
    case 0x01680010:
    case 0x01680011:
    case 0x01680012:
    case 0x01680013:
    case 0x01680014:
    case 0x01680015:
    case 0x01680016:
    case 0x01680017:
    case 0x01680018:
    case 0x01680019:
    case 0x0168001A:
    case 0x0168001B:
    case 0x0168001C:
    case 0x0168001D:
    case 0x0168001E:
    case 0x0168001F:
    case 0x01680020:
    case 0x01680021:
    case 0x01680022:
    case 0x01680023:
    case 0x01680024:
    case 0x01680025:
    case 0x01680026:
    case 0x01680027:
    case 0x01680028:
    case 0x01680029:
    case 0x0168002A:
    case 0x0168002B:
    case 0x0168002C:
    case 0x0168002D:
    case 0x0168002E:
    case 0x0168002F:
    case 0x01680030:
    case 0x01680031:
    case 0x01680032:
    case 0x01680033:
    case 0x01680034:
    case 0x01680035:
    case 0x01680036:
    case 0x01680037:
    case 0x01680038:
    case 0x01680039:
    case 0x0168003A:
    case 0x0168003B:
    case 0x0168003C:
    case 0x0168003D:
    case 0x0168003E:
    case 0x0168003F:
    case 0x01680040:
    case 0x01680041:
    case 0x01680042:
    case 0x01680043:
    case 0x01680044:
    case 0x01680045:
    case 0x01680046:
    case 0x01680047:
    case 0x01680048:
    case 0x01680049:
    case 0x0168004A:
    case 0x0168004B:
    case 0x0168004C:
    case 0x0168004D:
    case 0x0168004E:
    case 0x0168004F:
    case 0x01680050:
    case 0x01680051:
    case 0x01680052:
    case 0x01680053:
    case 0x01680054:
    case 0x01680055:
    case 0x01680056:
    case 0x01680057:
    case 0x01680058:
        break;
    }
}
#undef D_801BBCCC



/* hh-owned-pool camDanjonMotionSwitchStub 801874D8 80187640 */


/* hh-layout-unit file008/8010F6E0 */
/* hh-placed-function cam_danjon_init1 */
/* hh-placed-function cam_danjon_main */
