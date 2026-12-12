#include "common.h"
/* Readonly diagnostics, formerly D_80188130.s. */
const u8 D_80188130[0x15C] =
    "process(cam_free2_init1)\n\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_free2_init1)\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_free2_init1)\n\000\000\000"
    "*ERROR* : \300\332\244\352\302\330\244\250\312\375\313\241\244\254\312\321\244\300\244\350\242\252[%d]\n\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_free2_main)\n\000\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_free2_main)\n\000\000\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\n";

/* Declarations shared with file008/80113140. */
#define D_801BBCCC D_801BBCCC__camBattleActionSwitchStub
#define battleFighterMotionIndex battleFighterMotionIndex__camBattleActionSwitchStub
typedef struct cam_battle_init1_StructO { u8 pad0[0x24]; struct cam_battle_init1_StructO *unk24; u8 pad28[4]; f32 *unk2C; } cam_battle_init1_StructO;
typedef struct cam_battle_init1_Struct {
    u8 pad0[0x54]; cam_battle_init1_StructO *unk54;
    u8 pad58[0xE0-0x58]; cam_battle_init1_StructO *unkE0; cam_battle_init1_StructO *unkE4; cam_battle_init1_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; cam_battle_init1_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} cam_battle_init1_Struct;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 camera_set_position(u8);
extern void camChangeFinishInstant();
extern cam_battle_init1_Struct gGameWork;

#undef D_801BBCCC
#undef battleFighterMotionIndex

typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } cam_free2_init1_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; cam_free2_init1_S4 *unk30; } cam_free2_init1_S5;
typedef struct { u8 pad0[4]; cam_free2_init1_S5 *unk4; } cam_free2_init1_S1;
extern u8 D_80163A70[];
extern u8 D_80163A80[];
extern s16 D_80163A18;
extern void joyResetRepeat();
extern void joySetRepeat();
extern void objSetDobjKindModel();
extern void cam_free2_main();
extern void camFree2AnglesFromView(void);
extern s32 gobjCollectDobjs(void *);
extern void camSetSlotInstant(s32);
extern void camMoveSmoothOrFinish(s32, void (*)(s32, s32), void (*)());
void camFree2SmoothSwitch(s32 arg0, s32 arg1);
void cam_free2_init1(cam_battle_init1_StructO *arg0, cam_free2_init1_S1 *arg1) {
    cam_free2_init1_S4 *t;
    dobjCreate(arg0, D_80163A70);
    dobjCreate(arg0, D_80163A80);
    gobjCollectDobjs(arg0);
    gGameWork.unkE8 = (gGameWork.unkE4 = gGameWork.unk54 = arg0)->unk24;
    arg1->unk4->unk22 = 0;
    camSetSlotInstant(0);
    D_80163A18 = 0;
    joyResetRepeat(3);
    joySetRepeat(0xC000, 0xA, 0, 3);
    objSetDobjKindModel(arg0, 1, 0xCA, 1);
    arg1->unk4->unk30->unk20 = (0.005f);
    t = arg1->unk4->unk30;
    t->unk1C = t->unk20;
    arg1->unk4->unk30->unk18 = t->unk20;
    arg1->unk4->unk30->unk4 = gGameWork.unkE8->unk2C[15];
    arg1->unk4->unk30->unk8 = gGameWork.unkE8->unk2C[16];
    arg1->unk4->unk30->unkC = gGameWork.unkE8->unk2C[17];
    gGameWork.unkE8->unk2C[9] = gGameWork.unk29C;
    gGameWork.unkE8->unk2C[10] = gGameWork.unk2A0;
    if (((u8 *)&gGameWork)[0x2B5] == 1) {
        camFree2AnglesFromView();
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_free2_main);
        return;
    }
    if (((u8 *)&gGameWork)[0x2B5] == 2) {
        camMoveSmoothOrFinish((s32)arg0, camFree2SmoothSwitch, cam_free2_main);
        return;
    }
    gobjSetMidProc(arg0, cam_free2_main);
}


extern s32 camMoveSmooth(void);
extern void camFree2AnglesFromView(void);
extern void camMoveSmoothEnd(s32 arg0, void (*arg1)(void));
extern void cam_free2_main();

void camFree2SmoothSwitch(s32 arg0, s32 arg1) {
    if (camMoveSmooth() == 0) {
        camFree2AnglesFromView();
        camMoveSmoothEnd(arg0, cam_free2_main);
    }
}

/* Readonly diagnostics, formerly frozen rodata_801147C0_80188130. */
const u8 D_8018828C[0x20] =
    "----- CAMERA AGNLE TEST -----\000\000";

/* Readonly diagnostics, formerly D_801882AC.s. */
const u8 D_801882AC[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882B0.s. */
const u8 D_801882B0[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882B4.s. */
const u8 D_801882B4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882B8.s. */
const u8 D_801882B8[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882BC.s. */
const u8 D_801882BC[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882C0.s. */
const u8 D_801882C0[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882C4.s. */
const u8 D_801882C4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882C8.s. */
const u8 D_801882C8[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882CC.s. */
const u8 D_801882CC[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801882D0.s. */
const u8 D_801882D0[0x4] =
    "O\000\000";

/* Readonly diagnostics, formerly D_801882D4.s. */
const u8 D_801882D4[0x8] =
    "EY  %d\000";

/* Readonly diagnostics, formerly D_801882DC.s. */
const u8 D_801882DC[0x4] =
    "%d\000";

/* Readonly diagnostics, formerly D_801882E0.s. */
const u8 D_801882E0[0x4] =
    "%d\000";

/* Readonly diagnostics, formerly D_801882E4.s. */
const u8 D_801882E4[0x8] =
    "AT  %d\000";

/* Readonly diagnostics, formerly D_801882EC.s. */
const u8 D_801882EC[0x4] =
    "%d\000";

/* Readonly diagnostics, formerly D_801882F0.s. */
const u8 D_801882F0[0x4] =
    "%d\000";

/* Readonly diagnostics, formerly D_801882F4.s. */
const u8 D_801882F4[0x8] =
    "FV  %d\000";

/* Readonly diagnostics, formerly D_801882FC.s. */
const u8 D_801882FC[0x8] =
    "MK  %s\000";

/* Readonly diagnostics, formerly D_80188304.s. */
const u8 D_80188304[0x4] =
    "ON\000";

/* Readonly diagnostics, formerly D_80188308.s. */
const u8 D_80188308[0x184] =
    "OFF\000"
    "op_param = %d : \000\000\000\000"
    "XEYE\n\000\000\000"
    "YEYE\n\000\000\000"
    "ZEYE\n\000\000\000"
    "XAT\n\000\000\000\000"
    "YAT\n\000\000\000\000"
    "ZAT\n\000\000\000\000"
    "FOVY\n\000\000\000"
    "MARK\n\000\000\000"
    "\302\320\276\335\263\260\n\000"
    "op_param = %d : \000\000\000\000"
    "XEYE\n\000\000\000"
    "YEYE\n\000\000\000"
    "ZEYE\n\000\000\000"
    "XAT\n\000\000\000\000"
    "YAT\n\000\000\000\000"
    "ZAT\n\000\000\000\000"
    "FOVY\n\000\000\000"
    "MARK\n\000\000\000"
    "\302\320\276\335\263\260\n\000"
    "------- < CAMERA DEBUG INFO > -------\n\000\000"
    "SP    %.2f\n\000"
    "P   % 5d % 5d % 5d\n\000"
    "PR  % 5d % 5d % 5d\n\000"
    "C   % 5d % 5d % 5d\n\000"
    "CA  % 5d % 5d % 5d\n\000"
    "DO  % 5d(% 4d) % 5d(% 4d)\n\000\000"
    "-------------------------------------\n\n";

#define D_8011A148 D_8011A148__cam_free2_main
#define D_80163800 D_80163800__cam_free2_main
#define D_80163804 D_80163804__cam_free2_main
#define D_80163808 D_80163808__cam_free2_main
#define D_8016380C D_8016380C__cam_free2_main
#define D_80163810 D_80163810__cam_free2_main
#define D_80163814 D_80163814__cam_free2_main
#define D_80163818 D_80163818__cam_free2_main
#define D_8016381C D_8016381C__cam_free2_main
#define gCamFreeViewDobjDesc gCamFreeViewDobjDesc__cam_free2_main
#define D_80163824 D_80163824__cam_free2_main
#define D_80163828 D_80163828__cam_free2_main
#define D_8016382C D_8016382C__cam_free2_main
#define gCamFreeModelDobjDesc gCamFreeModelDobjDesc__cam_free2_main
#define D_80163834 D_80163834__cam_free2_main
#define D_80163838 D_80163838__cam_free2_main
#define D_8016383C D_8016383C__cam_free2_main
#define D_80163840 D_80163840__cam_free2_main
#define D_80163844 D_80163844__cam_free2_main
#define D_80163848 D_80163848__cam_free2_main
#define D_8016384C D_8016384C__cam_free2_main
#define D_80163850 D_80163850__cam_free2_main
#define D_80163854 D_80163854__cam_free2_main
#define D_80163858 D_80163858__cam_free2_main
#define D_8016385C D_8016385C__cam_free2_main
#define D_80163860 D_80163860__cam_free2_main
#define D_80163864 D_80163864__cam_free2_main
#define D_80163868 D_80163868__cam_free2_main
#define D_8016386C D_8016386C__cam_free2_main
#define gCamDanjonSlowRise gCamDanjonSlowRise__cam_free2_main
#define gCamDanjonEyeYPending gCamDanjonEyeYPending__cam_free2_main
#define gCamDanjonAtYPending gCamDanjonAtYPending__cam_free2_main
#define gCamDanjonWaitLand gCamDanjonWaitLand__cam_free2_main
#define gCamDanjonAtYHold gCamDanjonAtYHold__cam_free2_main
#define gCamDanjonPrevDist gCamDanjonPrevDist__cam_free2_main
#define D_80163A10 D_80163A10__cam_free2_main
#define D_80163A14 D_80163A14__cam_free2_main
#define D_80163A90 D_80163A90__cam_free2_main
#define D_8018828C D_8018828C__cam_free2_main
#define D_801882AC D_801882AC__cam_free2_main
#define D_801882B0 D_801882B0__cam_free2_main
#define D_801882B4 D_801882B4__cam_free2_main
#define D_801882B8 D_801882B8__cam_free2_main
#define D_801882BC D_801882BC__cam_free2_main
#define D_801882C0 D_801882C0__cam_free2_main
#define D_801882C4 D_801882C4__cam_free2_main
#define D_801882C8 D_801882C8__cam_free2_main
#define D_801882CC D_801882CC__cam_free2_main
#define D_801882D0 D_801882D0__cam_free2_main
#define D_801882D4 D_801882D4__cam_free2_main
#define D_801882DC D_801882DC__cam_free2_main
#define D_801882E0 D_801882E0__cam_free2_main
#define D_801882E4 D_801882E4__cam_free2_main
#define D_801882EC D_801882EC__cam_free2_main
#define D_801882F0 D_801882F0__cam_free2_main
#define D_801882F4 D_801882F4__cam_free2_main
#define D_801882FC D_801882FC__cam_free2_main
#define D_80188304 D_80188304__cam_free2_main
#define D_80188308 D_80188308__cam_free2_main
#define gGameWork gGameWork__cam_free2_main
#define dbgPrintf dbgPrintf__cam_free2_main
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_free2_main
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_free2_main
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_free2_main
#define cam_free2_init1_S1 cam_free2_init1_S1__cam_free2_main
#define cam_free2_init1_S4 cam_free2_init1_S4__cam_free2_main
#define cam_free2_init1_S5 cam_free2_init1_S5__cam_free2_main
#define camGetViewAngles camGetViewAngles__cam_free2_main
#define camGetRoll camGetRoll__cam_free2_main
extern s16 D_80163A10;
extern s16 D_80163A14;
typedef struct cam_battle_init1_StructO { u8 pad0[0x24]; struct cam_battle_init1_StructO *unk24; u8 pad28[4]; f32 *unk2C; } cam_battle_init1_StructO;
typedef struct cam_battle_init1_Struct {
    u8 pad0[0x54]; cam_battle_init1_StructO *unk54;
    u8 pad58[0xE0-0x58]; cam_battle_init1_StructO *unkE0; cam_battle_init1_StructO *unkE4; cam_battle_init1_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; cam_battle_init1_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} cam_battle_init1_Struct;
extern cam_battle_init1_Struct gGameWork;
extern s32 mathAtan2Tbl13(f32, f32);
typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } cam_free2_init1_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; cam_free2_init1_S4 *unk30; } cam_free2_init1_S5;
typedef struct { u8 pad0[4]; cam_free2_init1_S5 *unk4; } cam_free2_init1_S1;
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);


typedef struct cam_free2_main_StructP {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} cam_free2_main_StructP;

typedef struct cam_free2_main_StructE {
    u8 pad0[0x2C];
    cam_free2_main_StructP *unk2C;
} cam_free2_main_StructE;

typedef struct cam_free2_main_StructG {
    u8 pad0[0x7E];
    u16 unk7E;
    u16 unk80;
    u8 pad82[6];
    u16 unk88;
    u8 pad8A[0xE8 - 0x8A];
    cam_free2_main_StructE *unkE8;
    u8 padEC[0x232 - 0xEC];
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
} cam_free2_main_StructG;

typedef struct cam_free2_main_StructD {
    s32 a[7];
} cam_free2_main_StructD;

#define X (*(cam_free2_main_StructG *)&gGameWork)
extern void dbgPrintf();
extern void D_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern cam_free2_main_StructD D_80163A90;
extern u8 D_80163800[];
extern u8 D_80163804[];
extern u8 D_80163808[];
extern u8 D_8016380C[];
extern u8 D_80163810[];
extern u8 D_80163814[];
extern u8 D_80163818[];
extern u8 D_8016381C[];
extern u8 gCamFreeViewDobjDesc[];
extern u8 D_80163824[];
extern u8 D_80163828[];
extern u8 D_8016382C[];
extern u8 gCamFreeModelDobjDesc[];
extern u8 D_80163834[];
extern u8 D_80163838[];
extern u8 D_8016383C[];
extern u8 D_80163840[];
extern u8 D_80163844[];
extern u8 D_80163848[];
extern u8 D_8016384C[];
extern u8 D_80163850[];
extern u8 D_80163854[];
extern u8 D_80163858[];
extern u8 D_8016385C[];
extern u8 D_80163860[];
extern u8 D_80163864[];
extern u8 D_80163868[];
extern u8 D_8016386C[];
extern u8 gCamDanjonSlowRise[];
extern u8 gCamDanjonEyeYPending[];
extern u8 gCamDanjonAtYPending[];
extern u8 gCamDanjonWaitLand[];
extern u8 gCamDanjonAtYHold[];
extern u8 gCamDanjonPrevDist[];

extern const u8 D_8018828C[];
extern const u8 D_801882AC[];
extern const u8 D_801882B0[];
extern const u8 D_801882B4[];
extern const u8 D_801882B8[];
extern const u8 D_801882BC[];
extern const u8 D_801882C0[];
extern const u8 D_801882C4[];
extern const u8 D_801882C8[];
extern const u8 D_801882CC[];
extern const u8 D_801882D0[];
extern const u8 D_801882D4[];
extern const u8 D_801882DC[];
extern const u8 D_801882E0[];
extern const u8 D_801882E4[];
extern const u8 D_801882EC[];
extern const u8 D_801882F0[];
extern const u8 D_801882F4[];
extern const u8 D_801882FC[];
extern const u8 D_80188304[];
extern const u8 D_80188308[];

#undef D_8011A148
#undef D_80163800
#undef D_80163804
#undef D_80163808
#undef D_8016380C
#undef D_80163810
#undef D_80163814
#undef D_80163818
#undef D_8016381C
#undef gCamFreeViewDobjDesc
#undef D_80163824
#undef D_80163828
#undef D_8016382C
#undef gCamFreeModelDobjDesc
#undef D_80163834
#undef D_80163838
#undef D_8016383C
#undef D_80163840
#undef D_80163844
#undef D_80163848
#undef D_8016384C
#undef D_80163850
#undef D_80163854
#undef D_80163858
#undef D_8016385C
#undef D_80163860
#undef D_80163864
#undef D_80163868
#undef D_8016386C
#undef gCamDanjonSlowRise
#undef gCamDanjonEyeYPending
#undef gCamDanjonAtYPending
#undef gCamDanjonWaitLand
#undef gCamDanjonAtYHold
#undef gCamDanjonPrevDist
#undef D_80163A10
#undef D_80163A14
#undef D_80163A90
#undef D_8018828C
#undef D_801882AC
#undef D_801882B0
#undef D_801882B4
#undef D_801882B8
#undef D_801882BC
#undef D_801882C0
#undef D_801882C4
#undef D_801882C8
#undef D_801882CC
#undef D_801882D0
#undef D_801882D4
#undef D_801882DC
#undef D_801882E0
#undef D_801882E4
#undef D_801882EC
#undef D_801882F0
#undef D_801882F4
#undef D_801882FC
#undef D_80188304
#undef D_80188308
#undef gGameWork
#undef X
#undef dbgPrintf
#undef mathAtan2Tbl13
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_free2_init1_S1
#undef cam_free2_init1_S4
#undef cam_free2_init1_S5
#undef camGetViewAngles
#undef camGetRoll
#define D_8011A148 D_8011A148__cam_free2_main_370f798a
#define D_80163800 D_80163800__cam_free2_main_370f798a
#define D_80163804 D_80163804__cam_free2_main_370f798a
#define D_80163808 D_80163808__cam_free2_main_370f798a
#define D_8016380C D_8016380C__cam_free2_main_370f798a
#define D_80163810 D_80163810__cam_free2_main_370f798a
#define D_80163814 D_80163814__cam_free2_main_370f798a
#define D_80163818 D_80163818__cam_free2_main_370f798a
#define D_8016381C D_8016381C__cam_free2_main_370f798a
#define gCamFreeViewDobjDesc gCamFreeViewDobjDesc__cam_free2_main_370f798a
#define D_80163824 D_80163824__cam_free2_main_370f798a
#define D_80163828 D_80163828__cam_free2_main_370f798a
#define D_8016382C D_8016382C__cam_free2_main_370f798a
#define gCamFreeModelDobjDesc gCamFreeModelDobjDesc__cam_free2_main_370f798a
#define D_80163834 D_80163834__cam_free2_main_370f798a
#define D_80163838 D_80163838__cam_free2_main_370f798a
#define D_8016383C D_8016383C__cam_free2_main_370f798a
#define D_80163840 D_80163840__cam_free2_main_370f798a
#define D_80163844 D_80163844__cam_free2_main_370f798a
#define D_80163848 D_80163848__cam_free2_main_370f798a
#define D_8016384C D_8016384C__cam_free2_main_370f798a
#define D_80163850 D_80163850__cam_free2_main_370f798a
#define D_80163854 D_80163854__cam_free2_main_370f798a
#define D_80163858 D_80163858__cam_free2_main_370f798a
#define D_8016385C D_8016385C__cam_free2_main_370f798a
#define D_80163860 D_80163860__cam_free2_main_370f798a
#define D_80163864 D_80163864__cam_free2_main_370f798a
#define D_80163868 D_80163868__cam_free2_main_370f798a
#define D_8016386C D_8016386C__cam_free2_main_370f798a
#define gCamDanjonSlowRise gCamDanjonSlowRise__cam_free2_main_370f798a
#define gCamDanjonEyeYPending gCamDanjonEyeYPending__cam_free2_main_370f798a
#define gCamDanjonAtYPending gCamDanjonAtYPending__cam_free2_main_370f798a
#define gCamDanjonWaitLand gCamDanjonWaitLand__cam_free2_main_370f798a
#define gCamDanjonAtYHold gCamDanjonAtYHold__cam_free2_main_370f798a
#define gCamDanjonPrevDist gCamDanjonPrevDist__cam_free2_main_370f798a
#define D_80163A10 D_80163A10__cam_free2_main_370f798a
#define D_80163A14 D_80163A14__cam_free2_main_370f798a
#define D_80163A90 D_80163A90__cam_free2_main_370f798a
#define D_8018828C D_8018828C__cam_free2_main_370f798a
#define D_801882AC D_801882AC__cam_free2_main_370f798a
#define D_801882B0 D_801882B0__cam_free2_main_370f798a
#define D_801882B4 D_801882B4__cam_free2_main_370f798a
#define D_801882B8 D_801882B8__cam_free2_main_370f798a
#define D_801882BC D_801882BC__cam_free2_main_370f798a
#define D_801882C0 D_801882C0__cam_free2_main_370f798a
#define D_801882C4 D_801882C4__cam_free2_main_370f798a
#define D_801882C8 D_801882C8__cam_free2_main_370f798a
#define D_801882CC D_801882CC__cam_free2_main_370f798a
#define D_801882D0 D_801882D0__cam_free2_main_370f798a
#define D_801882D4 D_801882D4__cam_free2_main_370f798a
#define D_801882DC D_801882DC__cam_free2_main_370f798a
#define D_801882E0 D_801882E0__cam_free2_main_370f798a
#define D_801882E4 D_801882E4__cam_free2_main_370f798a
#define D_801882EC D_801882EC__cam_free2_main_370f798a
#define D_801882F0 D_801882F0__cam_free2_main_370f798a
#define D_801882F4 D_801882F4__cam_free2_main_370f798a
#define D_801882FC D_801882FC__cam_free2_main_370f798a
#define D_80188304 D_80188304__cam_free2_main_370f798a
#define D_80188308 D_80188308__cam_free2_main_370f798a
#define gGameWork gGameWork__cam_free2_main_370f798a
#define dbgPrintf dbgPrintf__cam_free2_main_370f798a
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_free2_main_370f798a
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_free2_main_370f798a
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_free2_main_370f798a
#define cam_free2_init1_S1 cam_free2_init1_S1__cam_free2_main_370f798a
#define cam_free2_init1_S4 cam_free2_init1_S4__cam_free2_main_370f798a
#define cam_free2_init1_S5 cam_free2_init1_S5__cam_free2_main_370f798a
#define cam_free2_main_StructD cam_free2_main_StructD__cam_free2_main_370f798a
#define cam_free2_main_StructE cam_free2_main_StructE__cam_free2_main_370f798a
#define cam_free2_main_StructG cam_free2_main_StructG__cam_free2_main_370f798a
#define cam_free2_main_StructP cam_free2_main_StructP__cam_free2_main_370f798a
#define camGetViewAngles camGetViewAngles__cam_free2_main_370f798a
#define camGetRoll camGetRoll__cam_free2_main_370f798a
extern s16 D_80163A10;
extern s16 D_80163A14;
typedef struct cam_battle_init1_StructO { u8 pad0[0x24]; struct cam_battle_init1_StructO *unk24; u8 pad28[4]; f32 *unk2C; } cam_battle_init1_StructO;
typedef struct cam_battle_init1_Struct {
    u8 pad0[0x54]; cam_battle_init1_StructO *unk54;
    u8 pad58[0xE0-0x58]; cam_battle_init1_StructO *unkE0; cam_battle_init1_StructO *unkE4; cam_battle_init1_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; cam_battle_init1_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} cam_battle_init1_Struct;
extern cam_battle_init1_Struct gGameWork;
extern s32 mathAtan2Tbl13(f32, f32);
typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } cam_free2_init1_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; cam_free2_init1_S4 *unk30; } cam_free2_init1_S5;
typedef struct { u8 pad0[4]; cam_free2_init1_S5 *unk4; } cam_free2_init1_S1;
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);


typedef struct cam_free2_main_StructP {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} cam_free2_main_StructP;

typedef struct cam_free2_main_StructE {
    u8 pad0[0x2C];
    cam_free2_main_StructP *unk2C;
} cam_free2_main_StructE;

typedef struct cam_free2_main_StructG {
    u8 pad0[0x7E];
    u16 unk7E;
    u16 unk80;
    u8 pad82[6];
    u16 unk88;
    u8 pad8A[0xE8 - 0x8A];
    cam_free2_main_StructE *unkE8;
    u8 padEC[0x232 - 0xEC];
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
} cam_free2_main_StructG;

typedef struct cam_free2_main_StructD {
    s32 a[7];
} cam_free2_main_StructD;

#define X (*(cam_free2_main_StructG *)&gGameWork)
extern void dbgPrintf();
extern void D_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern cam_free2_main_StructD D_80163A90;
extern u8 D_80163800[];
extern u8 D_80163804[];
extern u8 D_80163808[];
extern u8 D_8016380C[];
extern u8 D_80163810[];
extern u8 D_80163814[];
extern u8 D_80163818[];
extern u8 D_8016381C[];
extern u8 gCamFreeViewDobjDesc[];
extern u8 D_80163824[];
extern u8 D_80163828[];
extern u8 D_8016382C[];
extern u8 gCamFreeModelDobjDesc[];
extern u8 D_80163834[];
extern u8 D_80163838[];
extern u8 D_8016383C[];
extern u8 D_80163840[];
extern u8 D_80163844[];
extern u8 D_80163848[];
extern u8 D_8016384C[];
extern u8 D_80163850[];
extern u8 D_80163854[];
extern u8 D_80163858[];
extern u8 D_8016385C[];
extern u8 D_80163860[];
extern u8 D_80163864[];
extern u8 D_80163868[];
extern u8 D_8016386C[];
extern u8 gCamDanjonSlowRise[];
extern u8 gCamDanjonEyeYPending[];
extern u8 gCamDanjonAtYPending[];
extern u8 gCamDanjonWaitLand[];
extern u8 gCamDanjonAtYHold[];
extern u8 gCamDanjonPrevDist[];

extern const u8 D_8018828C[];
extern const u8 D_801882AC[];
extern const u8 D_801882B0[];
extern const u8 D_801882B4[];
extern const u8 D_801882B8[];
extern const u8 D_801882BC[];
extern const u8 D_801882C0[];
extern const u8 D_801882C4[];
extern const u8 D_801882C8[];
extern const u8 D_801882CC[];
extern const u8 D_801882D0[];
extern const u8 D_801882D4[];
extern const u8 D_801882DC[];
extern const u8 D_801882E0[];
extern const u8 D_801882E4[];
extern const u8 D_801882EC[];
extern const u8 D_801882F0[];
extern const u8 D_801882F4[];
extern const u8 D_801882FC[];
extern const u8 D_80188304[];
extern const u8 D_80188308[];

void cam_free2_main(s32 arg0, cam_free2_init1_S1 *arg1) {
    cam_free2_main_StructD sp44;
    f32 var_fv0;
    f32 fv1;
    s32 abc;
    cam_free2_main_StructP *p;

    sp44 = D_80163A90;
    X.unkE8->unk2C->unk24 = X.unk29C;
    X.unkE8->unk2C->unk28 = X.unk2A0;
    if (X.unk2AD != 0) {
        if (X.unk2B5 == 1) {
            camera_set_position(1);
            camFree2AnglesFromView();
            camChangeFinishInstant();
        } else if (X.unk2B5 == 2) {
            camMoveSmoothOrFinish(arg0, camFree2SmoothSwitch, cam_free2_main);
            return;
        } else {
            X.unk2AD = 0;
            X.unk2B5 = 0;
        }
    }
    camGetRoll(&D_80163A18);
    dbgPrintf(0, 0x14, 0x14, D_8018828C);
    dbgPrintf(1, 0x14, 0x1E, D_801882AC);
    dbgPrintf(2, 0x14, 0x1E, D_801882B0);
    dbgPrintf(3, 0x14, 0x1E, D_801882B4);
    dbgPrintf(4, 0x14, 0x1E, D_801882B8);
    dbgPrintf(5, 0x14, 0x1E, D_801882BC);
    dbgPrintf(6, 0x14, 0x1E, D_801882C0);
    dbgPrintf(7, 0x14, 0x1E, D_801882C4);
    dbgPrintf(8, 0x14, 0x1E, D_801882C8);
    dbgPrintf(9, 0x14, 0x1E, D_801882CC);
    if ((X.unk80 & 0x800) || (X.unk88 & 0x800)) {
        if ((*(u8 *)&D_80163800[700]) <= 0) {
            (*(u8 *)&D_80163804[696]) = 3;
        } else {
            (*(u8 *)&D_80163808[692]) = (*(u8 *)&D_8016380C[688]) - 1;
        }
    }
    if ((X.unk80 & 0x400) || (X.unk88 & 0x400)) {
        if ((*(u8 *)&D_80163810[684]) >= 3) {
            (*(u8 *)&D_80163814[680]) = 0;
        } else {
            (*(u8 *)&D_80163818[676]) = (*(u8 *)&D_8016381C[672]) + 1;
        }
    }
    if ((X.unk80 & 0x200) || (X.unk88 & 0x200)) {
        if ((*(u8 *)&gCamFreeViewDobjDesc[664]) <= 0) {
            (*(u8 *)&D_80163824[660]) = 2;
        } else {
            (*(u8 *)&D_80163828[656]) = (*(u8 *)&D_8016382C[652]) - 1;
        }
        if (((*(u8 *)&gCamFreeModelDobjDesc[652]) == 0) || ((*(u8 *)&gCamFreeModelDobjDesc[652]) == 1)) {
            (*(u8 *)&D_80163834[652]) = (*(u8 *)&D_80163838[640]);
        }
    }
    abc = (*(u8 *)&D_8016383C[640]);
    if ((X.unk80 & 0x100) || (X.unk88 & 0x100)) {
        if ((*(u8 *)&D_80163840[632]) >= 2) {
            (*(u8 *)&D_80163844[628]) = 0;
        } else {
            (*(u8 *)&D_80163848[624]) = (*(u8 *)&D_8016384C[620]) + 1;
        }
        if ((abc == 0) || (abc == 1)) {
            (*(u8 *)&D_80163850[624]) = (*(u8 *)&D_80163854[612]);
        }
    }
    if ((abc == 2) || (abc == 3)) {
        (*(u8 *)&D_80163858[608]) = 0;
    } else {
        (*(u8 *)&D_8016385C[604]) = (*(u8 *)&D_80163860[608]);
    }
    dbgPrintf(1, (s16)(((*(u8 *)&D_80163864[596]) * 0x32) + 0x2D), (s16)((abc * 0xA) + 0x1E), D_801882D0);
    if (X.unk7E & 0x20) {
        (*(s32 *)&D_80163868[604]) = (*(s32 *)&D_8016386C[600]) - 1;
    }
    if (X.unk7E & 0x10) {
        (*(s32 *)&gCamDanjonSlowRise[596]) = (*(s32 *)&gCamDanjonEyeYPending[592]) + 1;
    }
    dbgPrintf(2, 0x14, 0x1E, D_801882D4, (s32)X.unkE8->unk2C->unk30);
    dbgPrintf(3, 0x66, 0x1E, D_801882DC, (s32)X.unkE8->unk2C->unk34);
    dbgPrintf(4, 0x98, 0x1E, D_801882E0, (s32)X.unkE8->unk2C->unk38);
    dbgPrintf(5, 0x14, 0x28, D_801882E4, (s32)X.unkE8->unk2C->unk3C);
    dbgPrintf(6, 0x66, 0x28, D_801882EC, (s32)X.unkE8->unk2C->unk40);
    dbgPrintf(7, 0x98, 0x28, D_801882F0, (s32)X.unkE8->unk2C->unk44);
    dbgPrintf(8, 0x14, 0x32, D_801882F4, (s32)X.unkE8->unk2C->unk1C);
    dbgPrintf(9, 0x14, 0x3C, D_801882FC, arg1->unk4->unk22 != 0 ? D_80188304 : D_80188308);
    if (X.unk7E & 0x10) {
        var_fv0 = 10.0f;
    } else {
        var_fv0 = 1.0f;
    }
    if (X.unk80 & 0x8000) {
        switch ((u8)((*(u8 *)&gCamDanjonAtYPending[576]) + ((*(u8 *)&gCamDanjonWaitLand[576]) * 3))) {
        case 0:
            p = X.unkE8->unk2C;
            p->unk30 = p->unk30 + var_fv0;
            break;
        case 1:
            p = X.unkE8->unk2C;
            p->unk34 = p->unk34 + var_fv0;
            break;
        case 2:
            p = X.unkE8->unk2C;
            p->unk38 = p->unk38 + var_fv0;
            break;
        case 3:
            p = X.unkE8->unk2C;
            p->unk3C = p->unk3C + var_fv0;
            break;
        case 4:
            p = X.unkE8->unk2C;
            p->unk40 = p->unk40 + var_fv0;
            break;
        case 5:
            p = X.unkE8->unk2C;
            p->unk44 = p->unk44 + var_fv0;
            break;
        case 6:
            p = X.unkE8->unk2C;
            fv1 = p->unk1C + var_fv0;
            if (fv1 < 360.0f) {
                p->unk1C = fv1;
            }
            break;
        case 9:
            arg1->unk4->unk22 = 1;
            break;
        }
    }
    if (X.unk80 & 0x4000) {
        switch ((u8)((*(u8 *)&gCamDanjonAtYHold[568]) + ((*(u8 *)&gCamDanjonPrevDist[568]) * 3))) {
        case 0:
            p = X.unkE8->unk2C;
            p->unk30 = p->unk30 - var_fv0;
            break;
        case 1:
            p = X.unkE8->unk2C;
            p->unk34 = p->unk34 - var_fv0;
            break;
        case 2:
            p = X.unkE8->unk2C;
            p->unk38 = p->unk38 - var_fv0;
            break;
        case 3:
            p = X.unkE8->unk2C;
            p->unk3C = p->unk3C - var_fv0;
            break;
        case 4:
            p = X.unkE8->unk2C;
            p->unk40 = p->unk40 - var_fv0;
            break;
        case 5:
            p = X.unkE8->unk2C;
            p->unk44 = p->unk44 - var_fv0;
            break;
        case 6:
            p = X.unkE8->unk2C;
            if (var_fv0 < p->unk1C) {
                p->unk1C = p->unk1C - var_fv0;
            }
            break;
        case 9:
            arg1->unk4->unk22 = 0;
            break;
        }
    }
    arg1->unk4->unk30->unk4 = X.unkE8->unk2C->unk3C;
    arg1->unk4->unk30->unk8 = X.unkE8->unk2C->unk40;
    arg1->unk4->unk30->unkC = X.unkE8->unk2C->unk44;
    p = X.unkE8->unk2C;
    X.unk232 = mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30);
    camGetViewAngles(&D_80163A10, &D_80163A14);
    p = X.unkE8->unk2C;
    D_8011A148(D_80163A10, D_80163A14, D_80163A18, &p->unk48, &p->unk4C, &p->unk50);
    if (X.unk80 & 0x20) {
        if (X.unk80 & 0x40) {
            abc = X.unk88;
        }
    }
}
#undef X
#undef D_8011A148
#undef D_80163800
#undef D_80163804
#undef D_80163808
#undef D_8016380C
#undef D_80163810
#undef D_80163814
#undef D_80163818
#undef D_8016381C
#undef gCamFreeViewDobjDesc
#undef D_80163824
#undef D_80163828
#undef D_8016382C
#undef gCamFreeModelDobjDesc
#undef D_80163834
#undef D_80163838
#undef D_8016383C
#undef D_80163840
#undef D_80163844
#undef D_80163848
#undef D_8016384C
#undef D_80163850
#undef D_80163854
#undef D_80163858
#undef D_8016385C
#undef D_80163860
#undef D_80163864
#undef D_80163868
#undef D_8016386C
#undef gCamDanjonSlowRise
#undef gCamDanjonEyeYPending
#undef gCamDanjonAtYPending
#undef gCamDanjonWaitLand
#undef gCamDanjonAtYHold
#undef gCamDanjonPrevDist
#undef D_80163A10
#undef D_80163A14
#undef D_80163A90
#undef D_8018828C
#undef D_801882AC
#undef D_801882B0
#undef D_801882B4
#undef D_801882B8
#undef D_801882BC
#undef D_801882C0
#undef D_801882C4
#undef D_801882C8
#undef D_801882CC
#undef D_801882D0
#undef D_801882D4
#undef D_801882DC
#undef D_801882E0
#undef D_801882E4
#undef D_801882EC
#undef D_801882F0
#undef D_801882F4
#undef D_801882FC
#undef D_80188304
#undef D_80188308
#undef gGameWork
#undef dbgPrintf
#undef mathAtan2Tbl13
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_free2_init1_S1
#undef cam_free2_init1_S4
#undef cam_free2_init1_S5
#undef cam_free2_main_StructD
#undef cam_free2_main_StructE
#undef cam_free2_main_StructG
#undef cam_free2_main_StructP
#undef camGetViewAngles
#undef camGetRoll
#define D_8011A148 D_8011A148__cam_free2_main
#define D_80163800 D_80163800__cam_free2_main
#define D_80163804 D_80163804__cam_free2_main
#define D_80163808 D_80163808__cam_free2_main
#define D_8016380C D_8016380C__cam_free2_main
#define D_80163810 D_80163810__cam_free2_main
#define D_80163814 D_80163814__cam_free2_main
#define D_80163818 D_80163818__cam_free2_main
#define D_8016381C D_8016381C__cam_free2_main
#define gCamFreeViewDobjDesc gCamFreeViewDobjDesc__cam_free2_main
#define D_80163824 D_80163824__cam_free2_main
#define D_80163828 D_80163828__cam_free2_main
#define D_8016382C D_8016382C__cam_free2_main
#define gCamFreeModelDobjDesc gCamFreeModelDobjDesc__cam_free2_main
#define D_80163834 D_80163834__cam_free2_main
#define D_80163838 D_80163838__cam_free2_main
#define D_8016383C D_8016383C__cam_free2_main
#define D_80163840 D_80163840__cam_free2_main
#define D_80163844 D_80163844__cam_free2_main
#define D_80163848 D_80163848__cam_free2_main
#define D_8016384C D_8016384C__cam_free2_main
#define D_80163850 D_80163850__cam_free2_main
#define D_80163854 D_80163854__cam_free2_main
#define D_80163858 D_80163858__cam_free2_main
#define D_8016385C D_8016385C__cam_free2_main
#define D_80163860 D_80163860__cam_free2_main
#define D_80163864 D_80163864__cam_free2_main
#define D_80163868 D_80163868__cam_free2_main
#define D_8016386C D_8016386C__cam_free2_main
#define gCamDanjonSlowRise gCamDanjonSlowRise__cam_free2_main
#define gCamDanjonEyeYPending gCamDanjonEyeYPending__cam_free2_main
#define gCamDanjonAtYPending gCamDanjonAtYPending__cam_free2_main
#define gCamDanjonWaitLand gCamDanjonWaitLand__cam_free2_main
#define gCamDanjonAtYHold gCamDanjonAtYHold__cam_free2_main
#define gCamDanjonPrevDist gCamDanjonPrevDist__cam_free2_main
#define D_80163A10 D_80163A10__cam_free2_main
#define D_80163A14 D_80163A14__cam_free2_main
#define D_80163A90 D_80163A90__cam_free2_main
#define D_8018828C D_8018828C__cam_free2_main
#define D_801882AC D_801882AC__cam_free2_main
#define D_801882B0 D_801882B0__cam_free2_main
#define D_801882B4 D_801882B4__cam_free2_main
#define D_801882B8 D_801882B8__cam_free2_main
#define D_801882BC D_801882BC__cam_free2_main
#define D_801882C0 D_801882C0__cam_free2_main
#define D_801882C4 D_801882C4__cam_free2_main
#define D_801882C8 D_801882C8__cam_free2_main
#define D_801882CC D_801882CC__cam_free2_main
#define D_801882D0 D_801882D0__cam_free2_main
#define D_801882D4 D_801882D4__cam_free2_main
#define D_801882DC D_801882DC__cam_free2_main
#define D_801882E0 D_801882E0__cam_free2_main
#define D_801882E4 D_801882E4__cam_free2_main
#define D_801882EC D_801882EC__cam_free2_main
#define D_801882F0 D_801882F0__cam_free2_main
#define D_801882F4 D_801882F4__cam_free2_main
#define D_801882FC D_801882FC__cam_free2_main
#define D_80188304 D_80188304__cam_free2_main
#define D_80188308 D_80188308__cam_free2_main
#define gGameWork gGameWork__cam_free2_main
#define X (*(cam_free2_main_StructG *)&gGameWork)
#define dbgPrintf dbgPrintf__cam_free2_main
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_free2_main
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_free2_main
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_free2_main
#define cam_free2_init1_S1 cam_free2_init1_S1__cam_free2_main
#define cam_free2_init1_S4 cam_free2_init1_S4__cam_free2_main
#define cam_free2_init1_S5 cam_free2_init1_S5__cam_free2_main
#define camGetViewAngles camGetViewAngles__cam_free2_main
#define camGetRoll camGetRoll__cam_free2_main
#undef X
#undef D_8011A148
#undef D_80163800
#undef D_80163804
#undef D_80163808
#undef D_8016380C
#undef D_80163810
#undef D_80163814
#undef D_80163818
#undef D_8016381C
#undef gCamFreeViewDobjDesc
#undef D_80163824
#undef D_80163828
#undef D_8016382C
#undef gCamFreeModelDobjDesc
#undef D_80163834
#undef D_80163838
#undef D_8016383C
#undef D_80163840
#undef D_80163844
#undef D_80163848
#undef D_8016384C
#undef D_80163850
#undef D_80163854
#undef D_80163858
#undef D_8016385C
#undef D_80163860
#undef D_80163864
#undef D_80163868
#undef D_8016386C
#undef gCamDanjonSlowRise
#undef gCamDanjonEyeYPending
#undef gCamDanjonAtYPending
#undef gCamDanjonWaitLand
#undef gCamDanjonAtYHold
#undef gCamDanjonPrevDist
#undef D_80163A10
#undef D_80163A14
#undef D_80163A90
#undef D_8018828C
#undef D_801882AC
#undef D_801882B0
#undef D_801882B4
#undef D_801882B8
#undef D_801882BC
#undef D_801882C0
#undef D_801882C4
#undef D_801882C8
#undef D_801882CC
#undef D_801882D0
#undef D_801882D4
#undef D_801882DC
#undef D_801882E0
#undef D_801882E4
#undef D_801882EC
#undef D_801882F0
#undef D_801882F4
#undef D_801882FC
#undef D_80188304
#undef D_80188308
#undef gGameWork
#undef dbgPrintf
#undef mathAtan2Tbl13
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_free2_init1_S1
#undef cam_free2_init1_S4
#undef cam_free2_init1_S5
#undef camGetViewAngles
#undef camGetRoll


typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camFree2AnglesFromView_Struct1;

typedef struct {
    u8 pad0[0x2C];
    camFree2AnglesFromView_Struct1 *unk2C;
} camFree2AnglesFromView_Struct0;

extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s16 D_80163A10;
extern s16 D_80163A14;
extern f32 D_80163A1C;
extern camFree2AnglesFromView_Struct0 *D_801BBCD8;

void camFree2AnglesFromView(void) {
    f32 a;
    f32 b;
    f32 c;
    f32 r;
    camFree2AnglesFromView_Struct1 *p;

    p = D_801BBCD8->unk2C;
    a = p->unk3C - p->unk30;
    b = p->unk40 - p->unk34;
    c = p->unk44 - p->unk38;
    r = func_8002FC20(a * a + c * c, a);
    D_80163A10 = mathAtan2Tbl13(c, a) & 0x1FFF;
    if (mathAtan2Tbl13(b, r) & 0x1000) {
        D_80163A14 = (mathAtan2Tbl13(b, r) & 0x1FFF) - 0x2000;
    } else {
        D_80163A14 = mathAtan2Tbl13(b, r) & 0x1FFF;
    }
    D_80163A1C = r;
}

extern u8 D_80163B1C[];
extern s32 gobjCollectDobjs(void *);
void cam_fix_pan_main(s32 arg0, s32 arg1);
void camFixPanSmoothSwitch(s32 arg0, s32 arg1);
extern void camSetSlotInstant(s32);
extern void camMoveSmoothOrFinish(s32, void (*)(s32, s32), void (*)());

void cam_fix_pan_init1(s32 arg0, s32 arg1) {
    dobjCreate((void *)arg0, D_80163B1C);
    gobjCollectDobjs((void *)arg0);
    gGameWork.unkE4 = gGameWork.unk54 = (cam_battle_init1_StructO *)arg0;
    gGameWork.unkE8 = gGameWork.unkE4->unk24;
    camSetSlotInstant(0);
    gGameWork.unkE8->unk2C[9] = gGameWork.unk29C;
    gGameWork.unkE8->unk2C[10] = gGameWork.unk2A0;
    if (((u8 *)&gGameWork)[0x2B5] == 1) {
        camChangeFinishInstant();
        gobjSetMidProc((void *)arg0, cam_fix_pan_main);
        return;
    }
    if (((u8 *)&gGameWork)[0x2B5] == 2) {
        camMoveSmoothOrFinish(arg0, camFixPanSmoothSwitch, cam_fix_pan_main);
        return;
    }
    gobjSetMidProc((void *)arg0, cam_fix_pan_main);
}


extern void frmMove(s32 arg0, void (*arg1)(void));

void camFixPanSmoothSwitch(s32 arg0, s32 arg1) {
    frmMove(arg0, cam_fix_pan_main);
}


#define B ((u8 *)&gGameWork)

extern f32 D_80163B2C;
extern f32 D_80163B30;
extern f32 D_80163B34;
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern void camUpdateControlYaw(f32, f32);
extern u8 D_801154A4[];

void cam_fix_pan_main(s32 arg0, s32 arg1) {
    s16 sp36;
    s16 sp34;
    s16 sp32;
    f32 *v;

    gGameWork.unkE8->unk2C[9] = gGameWork.unk29C;
    gGameWork.unkE8->unk2C[10] = gGameWork.unk2A0;
    if (B[0x2AD] != 0) {
        if (B[0x2B5] == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (B[0x2B5] == 2) {
            camMoveSmoothOrFinish(arg0, camFixPanSmoothSwitch, (void (*)())D_801154A4);
            return;
        } else {
            B[0x2AD] = 0;
            B[0x2B5] = 0;
        }
    }
    camGetRoll(&sp32);
    gGameWork.unkE8->unk2C[15] = gGameWork.unkE0->unk2C[1];
    gGameWork.unkE8->unk2C[16] = gGameWork.unkE0->unk2C[2];
    gGameWork.unkE8->unk2C[17] = gGameWork.unkE0->unk2C[3];
    camUpdateControlYaw(D_80163B2C, D_80163B34);
    v = gGameWork.unkE0->unk2C;
    D_80163B2C = v[1];
    D_80163B30 = v[2];
    D_80163B34 = v[3];
    camGetViewAngles(&sp36, &sp34);
    v = gGameWork.unkE8->unk2C;
    camUpFromRoll(sp36, sp34, sp32, &v[18], &v[19], &v[20]);
}
/* hh-owned-pool cam_free2_main 80188490 801884E0 */
/* hh-placed-function cam_free2_init1 */
/* hh-layout-unit file008/801147C0 */
