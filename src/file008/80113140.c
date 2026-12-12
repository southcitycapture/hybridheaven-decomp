#include "common.h"
/* Readonly diagnostics, formerly D_80187640.s. */
const u8 D_80187640[0x9E8] =
    "\245\327\245\354\245\244\245\344\241\274\241\244\305\250  \302\324\244\301\275\252\316\273\n\000\000\000"
    "process(cam_battle_init1) ---------------> %d\n\000\000"
    "\244\327\244\354\244\244\244\344\241\274 \244\244\244\301 = %f, %f, %f\n\000\000\000"
    "\244\250\244\315\244\337\241\274   \244\244\244\301 = %f, %f, %f\n\000\000\000"
    "\244\327\244\354\244\244\244\344\241\274 \244\250\244\315\244\337\241\274 \244\336\244\300\244\242\244\277\244\244\244\362\244\265\244\363\244\267\244\347\244\246\244\307\244\255\244\312\244\244\241\243\n\000\000\000"
    "    C   %f %f %f\n\000\000\000"
    "    CA  %f %f %f\n\000\000\000"
    "process(cam_battle_init2)\n\000\000"
    "\245\327\245\354\245\244\245\344\241\274\241\244\305\250  \302\324\244\301\303\346\244\307\244\271\241\243\n\000\000\000"
    "#if DIRECT2\n\000\000\000\000"
    "\262\363\305\276\303\346\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000\000"
    "\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\262\363\305\276\275\252\316\273\n\000\000\000"
    "    C   %f %f %f\n\000\000\000"
    "    CA  %f %f %f\n\000\000\000"
    "process(cam_battle_main)\n\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_battle_main)\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_battle_main)\n\000\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\n\000"
    "\245\327\245\354\245\244\245\344\241\274\241\244\305\250  \302\324\244\301\303\346\244\307\244\271\241\243\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\244\336\244\300\244\307\244\255\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243in cam_battle_main:[%d]\n\000\000"
    "PGx, PGy, PGz \244\254\244\336\244\300\300\337\304\352\244\265\244\354\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243in cam_battle_main:[%d]\n\000\000"
    "gw.battle_step == BT_WON or BT_LOST or BT_VSWON or BT_END\244\312\244\316\244\313\241\242\ngw.enemy_move_fg != 0 \241\251\241\252\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\302\256\305\331 = %f\n\000\000\000\000"
    "%s \306\251\314\300fg = %d  CCE_Hnrad = %s%x  Eout = %d  PEdr = %f\n\000"
    "\241\371\241\371\241\371 \306\251\314\300\305\250 \241\371\241\371\241\371\n\000\000\000"
    "\241\372\241\372\241\372 \311\341\304\314\305\250 \241\372\241\372\241\372\n\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "c_Hnrad_base, c_Hnrad = %x, %x\n\000"
    "b_c_Hnrad,    c_Hnrad = %x, %x : %s%x\n\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\306\251\314\300\245\325\245\351\245\260\243\262 ON\244\313\244\267\244\306\241\242\263\321\305\331(%s%x)\244\362\245\273\241\274\245\326\244\267\244\336\244\271\n\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "(b_c_Hnrad - toumei_Hnrad) = %x\n\000\000\000\000"
    "\306\251\314\300\245\325\245\351\245\260\243\262 OFF\n\000\000\000"
    "\306\251\314\300\245\325\245\351\245\260\243\262 ON\303\346\244\313\244\304\244\255\241\242\245\273\241\274\245\326\263\321\305\331(%s%x)\244\362\305\317\244\267\244\336\244\271\n\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "b_c_Hnrad,    c_Hnrad = %x, %x : %s%x\n\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\274\375\302\253\245\271\245\324\241\274\245\311 \302\347(%s%x)\n\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\274\375\302\253\245\271\245\324\241\274\245\311 \276\256(%s%x)\n\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\261\246\n\000"
    "\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\272\270\n\000"
    "==========================================> \000\000\000\000"
    "BT_INIT\n\000\000\000\000"
    "BT_INIT1\n\000\000\000"
    "BT_WIPEOUT\n\000"
    "BT_ENEMYUP\n\000"
    "BT_GAGE_IN\n\000"
    "BT_MAIN\n\000\000\000\000"
    "BT_SELECT\n\000\000"
    "BT_MOTION\n\000\000"
    "BT_RESULT\n\000\000"
    "BT_SEL_PUT\n\000"
    "BT_WON\n\000"
    "BT_LOST\n\000\000\000\000"
    "BT_VSWON\n\000\000\000"
    "BT_WAIT\n\000\000\000\000"
    "BT_END\n\000"
    "BT_HELP\n\000\000\000\000"
    "\?\?\? unknown step (%d)\n\000\000"
    "==========================================> \000\000\000\000"
    "MDL_MK_KAMAE\n\000\000\000"
    "MDL_MK_RUN\n\000"
    "MDL_MK_SURI_R\n\000\000"
    "MDL_MK_SURI_L\n\000\000"
    "MDL_MK_TURN_R\n\000\000"
    "MDL_MK_TURN_L\n\000\000"
    "MDL_MK_TURN_B\n\000\000"
    "MDL_MK_KAMAE_LR\n\000\000\000\000"
    "MDL_MK_K_WALK_F1\n\000\000\000"
    "MDL_MK_K_WALK_B1\n\000\000\000"
    "MDL_MK_K_WALK_R1\n\000\000\000"
    "MDL_MK_K_WALK_L1\n\000\000\000"
    "MDL_MK_K_WALK_RF1\n\000\000"
    "MDL_MK_K_WALK_LF1\n\000\000"
    "MDL_MK_K_WALK_RB1\n\000\000"
    "MDL_MK_K_WALK_LB1\n\000\000"
    "MDL_MK_K_WALK_F2\n\000\000\000"
    "MDL_MK_K_WALK_B2\n\000\000\000"
    "MDL_MK_K_WALK_R2\n\000\000\000"
    "MDL_MK_K_WALK_L2\n\000\000\000"
    "MDL_MK_K_WALK_RF2\n\000\000"
    "MDL_MK_K_WALK_LF2\n\000\000"
    "MDL_MK_K_WALK_RB2\n\000\000"
    "MDL_MK_K_WALK_LB2\n\000\000"
    "MDL_MK_K_DASH_F\n\000\000\000\000"
    "MDL_MK_K_DASH_B\n\000\000\000\000"
    "MDL_MK_K_DASH_R\n\000\000\000\000"
    "MDL_MK_K_DASH_L\n\000\000\000\000"
    "MDL_MK_KYORO\n\000\000\000"
    "MDL_MK_FEINT_RH\n\000\000\000\000"
    "MDL_MK_FEINT_LH\n\000\000\000\000"
    "MDL_MK_FEINT_RF\n\000\000\000\000"
    "MDL_MK_FEINT_LF\n\000\000\000\000"
    "MDL_MK_MAX\n\000"
    "MDL_MK_NULL\n\000\000\000\000"
    "\?\?\? unknown motion (%d)\n\000\000\000\000"
    "\000\000\000";



void func_80113140(void) {
}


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
extern void camBattleStepSwitchStub();
extern void camBattleActionSwitchStub();
extern s32 camera_set_position(u8);
extern void camChangeFinishInstant();
extern void camBattleGetPlayerStart(f32 *, f32 *, f32 *, void *);
extern void camBattleGetEnemyStart(f32 *, f32 *, f32 *, void *);
extern void camBattleFrameFighters(f32, f32, s32, s32, f32, f32, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, void *);
extern s32 gCamDebugModes;
extern f32 D_80163980;
extern f32 D_80163984;
extern f32 D_80163988;
extern u8 D_801639DC[];
extern u8 D_801BBAF0[];
extern f32 D_801BBB0C;
extern f32 D_801BBB10;
extern f32 D_801BBB14;
extern f32 D_801BBB18;
extern f32 D_801BBB1C;
extern f32 D_801BBB20;
extern cam_battle_init1_Struct gGameWork;
#define cam_battle_main cam_battle_main__decl39
extern u8 cam_battle_main[];
extern void cam_battle_init2(s32 arg0, s32 arg1);

void cam_battle_init1(cam_battle_init1_StructO *arg0, s32 arg1) {
    s16 sp56;

    dobjCreate(arg0, D_801639DC);
    gGameWork.unkE8 = (gGameWork.unkE4 = gGameWork.unk54 = arg0)->unk24;
    if (gGameWork.unkE0 != NULL && gGameWork.unkF0 != 0 && gGameWork.unkF5 != 0) {
        D_801BBB0C = gGameWork.unkE0->unk2C[1];
        D_801BBB10 = gGameWork.unkE0->unk2C[2];
        D_801BBB14 = gGameWork.unkE0->unk2C[3];
        D_801BBB18 = (*gGameWork.unk448)->unk24->unk2C[1];
        D_801BBB1C = (*gGameWork.unk448)->unk24->unk2C[2];
        D_801BBB20 = (*gGameWork.unk448)->unk24->unk2C[3];
    } else {
        camBattleGetPlayerStart(&D_801BBB0C, &D_801BBB10, &D_801BBB14, &sp56);
        camBattleGetEnemyStart(&D_801BBB18, &D_801BBB1C, &D_801BBB20, &sp56);
    }
    if (gCamDebugModes != 0) {
        camBattleStepSwitchStub();
    }
    if (gCamDebugModes != 0) {
        camBattleActionSwitchStub();
    }
    if (gGameWork.unk1031 == 0) {
        camBattleFrameFighters(D_801BBB0C, D_801BBB10, *(s32 *)&D_801BBB14, *(s32 *)&D_801BBB18, D_801BBB1C, D_801BBB20, gGameWork.unkE8->unk2C + 12, gGameWork.unkE8->unk2C + 13, gGameWork.unkE8->unk2C + 14, gGameWork.unkE8->unk2C + 15, gGameWork.unkE8->unk2C + 16, gGameWork.unkE8->unk2C + 17, D_801BBAF0);
    } else {
        camera_set_position(0);
    }
    D_80163980 = gGameWork.unkE8->unk2C[15];
    D_80163984 = gGameWork.unkE8->unk2C[16];
    D_80163988 = gGameWork.unkE8->unk2C[17];
    camChangeFinishInstant();
    gGameWork.unk299 = 0;
    gGameWork.unkE8->unk2C[9] = gGameWork.unk29C;
    gGameWork.unkE8->unk2C[10] = gGameWork.unk2A0;
    if (gGameWork.unk1031 == 0) {
        gobjSetMidProc(arg0, cam_battle_main);
        return;
    }
    gobjSetMidProc(arg0, cam_battle_init2);
}
#undef cam_battle_main

#define D_8016398C D_8016398C__cam_battle_main
#define D_801BBAF4 D_801BBAF4__cam_battle_main
#define D_801BBAF8 D_801BBAF8__cam_battle_main
#define D_801BBAFC D_801BBAFC__cam_battle_main
#define D_801BBB00 D_801BBB00__cam_battle_main
#define D_801BBB04 D_801BBB04__cam_battle_main
#define D_801BBB08 D_801BBB08__cam_battle_main
#define gGameWork gGameWork__cam_battle_main
#define mathSinTbl13 mathSinTbl13__cam_battle_main
#define mathCosTbl13 mathCosTbl13__cam_battle_main
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_battle_main
#define func_8002FC20 func_8002FC20__cam_battle_main
#define colLineTestCamera colLineTestCamera__cam_battle_main
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_battle_main
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_battle_main
#define camFree2AnglesFromView_Struct0 camFree2AnglesFromView_Struct0__cam_battle_main
#define camFree2AnglesFromView_Struct1 camFree2AnglesFromView_Struct1__cam_battle_main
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
extern f32 func_8002FC20(f32, f32);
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


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cam_battle_main_StructA;

typedef struct {
    u8 pad0[0x2C];
    cam_battle_main_StructA *unk2C;
} cam_battle_main_StructB;

typedef struct {
    u8 pad0[0x24];
    cam_battle_main_StructB *unk24;
} cam_battle_main_StructC;

typedef struct {
    u8 pad0[0xE0];
    cam_battle_main_StructB *unkE0;
    u8 padE4[4];
    camFree2AnglesFromView_Struct0 *unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4;
    u8 unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230;
    u8 unk231;
    u8 pad232[0x299 - 0x232];
    u8 unk299;
    u8 pad29A[0x380 - 0x29A];
    f32 unk380;
    u8 pad384[4];
    f32 unk388;
    u8 pad38C[0x448 - 0x38C];
    cam_battle_main_StructC **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} cam_battle_main_Struct;

#define G (*(cam_battle_main_Struct *)&gGameWork)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern s16 D_8016398C;
#define ANGLE (*(s16 *)D_801BBAF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;

#undef ABS
#undef ANGLE
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef gGameWork
#undef G
#undef WRAP
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef camFree2AnglesFromView_Struct0
#undef camFree2AnglesFromView_Struct1
#define D_8016398C D_8016398C__cam_battle_main_75cbddc7
#define D_801BBAF4 D_801BBAF4__cam_battle_main_75cbddc7
#define D_801BBAF8 D_801BBAF8__cam_battle_main_75cbddc7
#define D_801BBAFC D_801BBAFC__cam_battle_main_75cbddc7
#define D_801BBB00 D_801BBB00__cam_battle_main_75cbddc7
#define D_801BBB04 D_801BBB04__cam_battle_main_75cbddc7
#define D_801BBB08 D_801BBB08__cam_battle_main_75cbddc7
#define gGameWork gGameWork__cam_battle_main_75cbddc7
#define mathSinTbl13 mathSinTbl13__cam_battle_main_75cbddc7
#define mathCosTbl13 mathCosTbl13__cam_battle_main_75cbddc7
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_battle_main_75cbddc7
#define func_8002FC20 func_8002FC20__cam_battle_main_75cbddc7
#define colLineTestCamera colLineTestCamera__cam_battle_main_75cbddc7
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_battle_main_75cbddc7
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_battle_main_75cbddc7
#define cam_battle_main_Struct cam_battle_main_Struct__cam_battle_main_75cbddc7
#define cam_battle_main_StructA cam_battle_main_StructA__cam_battle_main_75cbddc7
#define cam_battle_main_StructB cam_battle_main_StructB__cam_battle_main_75cbddc7
#define cam_battle_main_StructC cam_battle_main_StructC__cam_battle_main_75cbddc7
#define camBattleStepSwitchStub camBattleStepSwitchStub__cam_battle_main_75cbddc7
#define camFree2AnglesFromView_Struct0 camFree2AnglesFromView_Struct0__cam_battle_main_75cbddc7
#define camFree2AnglesFromView_Struct1 camFree2AnglesFromView_Struct1__cam_battle_main_75cbddc7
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
extern f32 func_8002FC20(f32, f32);
extern void camBattleStepSwitchStub();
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


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cam_battle_main_StructA;

typedef struct {
    u8 pad0[0x2C];
    cam_battle_main_StructA *unk2C;
} cam_battle_main_StructB;

typedef struct {
    u8 pad0[0x24];
    cam_battle_main_StructB *unk24;
} cam_battle_main_StructC;

typedef struct {
    u8 pad0[0xE0];
    cam_battle_main_StructB *unkE0;
    u8 padE4[4];
    camFree2AnglesFromView_Struct0 *unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4;
    u8 unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230;
    u8 unk231;
    u8 pad232[0x299 - 0x232];
    u8 unk299;
    u8 pad29A[0x380 - 0x29A];
    f32 unk380;
    u8 pad384[4];
    f32 unk388;
    u8 pad38C[0x448 - 0x38C];
    cam_battle_main_StructC **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} cam_battle_main_Struct;

#define G (*(cam_battle_main_Struct *)&gGameWork)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern s16 D_8016398C;
#define ANGLE (*(s16 *)D_801BBAF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;

#undef ANGLE
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef gGameWork
#undef G
#undef WRAP
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_battle_main_Struct
#undef cam_battle_main_StructA
#undef cam_battle_main_StructB
#undef cam_battle_main_StructC
#undef camBattleStepSwitchStub
#undef camFree2AnglesFromView_Struct0
#undef camFree2AnglesFromView_Struct1
#define D_8016398C D_8016398C__cam_battle_main_5c4e1e9d
#define D_801BBAF4 D_801BBAF4__cam_battle_main_5c4e1e9d
#define D_801BBAF8 D_801BBAF8__cam_battle_main_5c4e1e9d
#define D_801BBAFC D_801BBAFC__cam_battle_main_5c4e1e9d
#define D_801BBB00 D_801BBB00__cam_battle_main_5c4e1e9d
#define D_801BBB04 D_801BBB04__cam_battle_main_5c4e1e9d
#define D_801BBB08 D_801BBB08__cam_battle_main_5c4e1e9d
#define gGameWork gGameWork__cam_battle_main_5c4e1e9d
#define mathSinTbl13 mathSinTbl13__cam_battle_main_5c4e1e9d
#define mathCosTbl13 mathCosTbl13__cam_battle_main_5c4e1e9d
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_battle_main_5c4e1e9d
#define func_8002FC20 func_8002FC20__cam_battle_main_5c4e1e9d
#define colLineTestCamera colLineTestCamera__cam_battle_main_5c4e1e9d
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_battle_main_5c4e1e9d
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_battle_main_5c4e1e9d
#define cam_battle_main_Struct cam_battle_main_Struct__cam_battle_main_5c4e1e9d
#define cam_battle_main_StructA cam_battle_main_StructA__cam_battle_main_5c4e1e9d
#define cam_battle_main_StructB cam_battle_main_StructB__cam_battle_main_5c4e1e9d
#define cam_battle_main_StructC cam_battle_main_StructC__cam_battle_main_5c4e1e9d
#define cam_battle_init2 cam_battle_init2__cam_battle_main_5c4e1e9d
#define camBattleStepSwitchStub camBattleStepSwitchStub__cam_battle_main_5c4e1e9d
#define camBattleActionSwitchStub camBattleActionSwitchStub__cam_battle_main_5c4e1e9d
#define camFree2AnglesFromView_Struct0 camFree2AnglesFromView_Struct0__cam_battle_main_5c4e1e9d
#define camFree2AnglesFromView_Struct1 camFree2AnglesFromView_Struct1__cam_battle_main_5c4e1e9d
#define ANGLE (*(s16 *)D_801BBAF0)
#define DPRINT(args) ((void)(args))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ANGLE (*(s16 *)D_801BBAF0)
#define DPRINT(args) ((void)(args))
extern s16 D_8016398C;
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;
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
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern u8 cam_battle_init2[];
extern void camBattleStepSwitchStub();
extern void camBattleActionSwitchStub();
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


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cam_battle_main_StructA;

typedef struct {
    u8 pad0[0x2C];
    cam_battle_main_StructA *unk2C;
} cam_battle_main_StructB;

typedef struct {
    u8 pad0[0x24];
    cam_battle_main_StructB *unk24;
} cam_battle_main_StructC;

typedef struct {
    u8 pad0[0xE0];
    cam_battle_main_StructB *unkE0;
    u8 padE4[4];
    camFree2AnglesFromView_Struct0 *unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4;
    u8 unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230;
    u8 unk231;
    u8 pad232[0x299 - 0x232];
    u8 unk299;
    u8 pad29A[0x380 - 0x29A];
    f32 unk380;
    u8 pad384[4];
    f32 unk388;
    u8 pad38C[0x448 - 0x38C];
    cam_battle_main_StructC **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} cam_battle_main_Struct;

#define G (*(cam_battle_main_Struct *)&gGameWork)

void cam_battle_main(arg0, arg1)
s32 arg0;
s32 arg1;
{
    s16 sp56;
    s16 sp54;
    f32 sp50;
    camFree2AnglesFromView_Struct1 *p;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    camFree2AnglesFromView_Struct0 *e;
    s32 v0, dist, v1;
    s16 sp2E;
    s16 sp2C;
    s16 sp2A;

    if ((G.unkE0 != NULL) && (G.unkF0 != 0) && (G.unkF5 != 0)) {
        if (G.unk230 == 0) {
            D_801BBAF4 = D_801BBB0C;
            D_801BBAF8 = D_801BBB10;
            D_801BBAFC = D_801BBB14;
        } else {
            D_801BBB0C = G.unkE0->unk2C->unk4;
            D_801BBAF4 = D_801BBB0C;
            D_801BBB10 = G.unkE0->unk2C->unk8;
            D_801BBAF8 = D_801BBB10;
            D_801BBB14 = G.unkE0->unk2C->unkC;
            D_801BBAFC = D_801BBB14;
        }
        if (G.unk231 == 0) {
            D_801BBB00 = D_801BBB18;
            D_801BBB04 = D_801BBB1C;
            D_801BBB08 = D_801BBB20;
        } else {
            D_801BBB18 = (*G.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*G.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*G.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        sp50 = D_801BBB00 - D_801BBAF4;
        sp48 = D_801BBB08 - D_801BBAFC;
        sp44 = func_8002FC20(sp50 * sp50 + sp48 * sp48, sp50);
        sp54 = mathAtan2Tbl13(sp48, sp50);
        G.unkE8->unk2C->unk3C = (D_801BBAF4 + D_801BBB00) * 0.5;
        G.unkE8->unk2C->unk40 = (D_801BBAF8 + D_801BBB04) * 0.5 + 8.0;
        G.unkE8->unk2C->unk44 = (D_801BBAFC + D_801BBB08) * 0.5;
        if (gCamDebugModes != 0) {
            DPRINT((sp44, sp54));
        }
        D_80163980 = G.unkE8->unk2C->unk3C;
        D_80163984 = G.unkE8->unk2C->unk40;
        D_80163988 = G.unkE8->unk2C->unk44;
        if (gCamDebugModes != 0) {
            camBattleStepSwitchStub();
        }
        if (gCamDebugModes != 0) {
            camBattleActionSwitchStub();
        }
        if (G.unk1031 == 0 || G.unk1031 == 1 || G.unk1031 == 2 || G.unk1031 == 3) {
            sp56 = (s16)(sp54 - 0x200) & 0x1FFF;
            v1 = (s16)(sp56 - ANGLE);
            if (gCamDebugModes != 0) {
                DPRINT((sp56, ANGLE, v1));
            }
            v0 = WRAP(v1);
            v0 = (v0 < 0) ? -WRAP(v1) : WRAP(v1);
            if (v0 > 0x30) {
                dist = WRAP(v1);
                if (dist > 0) {
                    sp56 = ANGLE + 0x30;
                } else {
                    sp56 = ANGLE - 0x30;
                }
                if (gCamDebugModes != 0) {
                    DPRINT((sp56));
                }
            } else {
                G.unk299 = 1;
                e = G.unkE8;
                p = e->unk2C;
                sp2E = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
                p = G.unkE8->unk2C;
                if ((s16)(sp2E - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1000) {
                    p = G.unkE8->unk2C;
                    sp2C = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
                    p = G.unkE8->unk2C;
                    D_8016398C = ((s16)(sp2C - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF) - 0x2000;
                } else {
                    p = G.unkE8->unk2C;
                    sp2A = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
                    p = G.unkE8->unk2C;
                    D_8016398C = (s16)(sp2A - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF;
                }
                gobjSetMidProc((void *)arg0, (void *)cam_battle_init2);
            }
        } else {
            gobjSetMidProc((void *)arg0, (void *)cam_battle_init2);
            return;
        }
        if (sp44 > 20.0) {
            sp40 = (((sp44 - 20.0) / 20.0) * 0.25 + 1.0) * (55.0);
        } else {
            sp40 = 55.0f;
        }
        sp44 = mathCosTbl13(sp56) * sp40;
        p = G.unkE8->unk2C;
        p->unk30 = p->unk3C - sp44;
        G.unkE8->unk2C->unk34 = (D_801BBAF8 + D_801BBB04) * 0.5 + (35.0);
        sp44 = mathSinTbl13(sp56) * sp40;
        p = G.unkE8->unk2C;
        p->unk38 = p->unk44 - sp44;
        p = G.unkE8->unk2C;
        if (colLineTestCamera(p->unk3C, p->unk40, p->unk44, p->unk30, p->unk34, p->unk38) != 0) {
            G.unkE8->unk2C->unk30 = G.unk380;
            G.unkE8->unk2C->unk38 = G.unk388;
        }
        ANGLE = sp56;
    }
}
#undef ANGLE
#undef DPRINT
#undef WRAP
#undef G
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_battle_main_Struct
#undef cam_battle_main_StructA
#undef cam_battle_main_StructB
#undef cam_battle_main_StructC
#undef cam_battle_init2
#undef camBattleStepSwitchStub
#undef camBattleActionSwitchStub
#undef camFree2AnglesFromView_Struct0
#undef camFree2AnglesFromView_Struct1
#define ANGLE (*(s16 *)D_801BBAF0)
#define D_8016398C D_8016398C__cam_battle_main_75cbddc7
#define D_801BBAF4 D_801BBAF4__cam_battle_main_75cbddc7
#define D_801BBAF8 D_801BBAF8__cam_battle_main_75cbddc7
#define D_801BBAFC D_801BBAFC__cam_battle_main_75cbddc7
#define D_801BBB00 D_801BBB00__cam_battle_main_75cbddc7
#define D_801BBB04 D_801BBB04__cam_battle_main_75cbddc7
#define D_801BBB08 D_801BBB08__cam_battle_main_75cbddc7
#define gGameWork gGameWork__cam_battle_main_75cbddc7
#define G (*(cam_battle_main_Struct *)&gGameWork)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define mathSinTbl13 mathSinTbl13__cam_battle_main_75cbddc7
#define mathCosTbl13 mathCosTbl13__cam_battle_main_75cbddc7
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_battle_main_75cbddc7
#define func_8002FC20 func_8002FC20__cam_battle_main_75cbddc7
#define colLineTestCamera colLineTestCamera__cam_battle_main_75cbddc7
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_battle_main_75cbddc7
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_battle_main_75cbddc7
#define cam_battle_main_Struct cam_battle_main_Struct__cam_battle_main_75cbddc7
#define cam_battle_main_StructA cam_battle_main_StructA__cam_battle_main_75cbddc7
#define cam_battle_main_StructB cam_battle_main_StructB__cam_battle_main_75cbddc7
#define cam_battle_main_StructC cam_battle_main_StructC__cam_battle_main_75cbddc7
#define camBattleStepSwitchStub camBattleStepSwitchStub__cam_battle_main_75cbddc7
#define camFree2AnglesFromView_Struct0 camFree2AnglesFromView_Struct0__cam_battle_main_75cbddc7
#define camFree2AnglesFromView_Struct1 camFree2AnglesFromView_Struct1__cam_battle_main_75cbddc7
#undef G
#undef ANGLE
#undef WRAP
#undef ABS
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_battle_main_Struct
#undef cam_battle_main_StructA
#undef cam_battle_main_StructB
#undef cam_battle_main_StructC
#undef camBattleStepSwitchStub
#undef camFree2AnglesFromView_Struct0
#undef camFree2AnglesFromView_Struct1
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANGLE (*(s16 *)D_801BBAF0)
#define D_8016398C D_8016398C__cam_battle_main
#define D_801BBAF4 D_801BBAF4__cam_battle_main
#define D_801BBAF8 D_801BBAF8__cam_battle_main
#define D_801BBAFC D_801BBAFC__cam_battle_main
#define D_801BBB00 D_801BBB00__cam_battle_main
#define D_801BBB04 D_801BBB04__cam_battle_main
#define D_801BBB08 D_801BBB08__cam_battle_main
#define gGameWork gGameWork__cam_battle_main
#define G (*(cam_battle_main_Struct *)&gGameWork)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define mathSinTbl13 mathSinTbl13__cam_battle_main
#define mathCosTbl13 mathCosTbl13__cam_battle_main
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_battle_main
#define func_8002FC20 func_8002FC20__cam_battle_main
#define colLineTestCamera colLineTestCamera__cam_battle_main
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_battle_main
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_battle_main
#define camFree2AnglesFromView_Struct0 camFree2AnglesFromView_Struct0__cam_battle_main
#define camFree2AnglesFromView_Struct1 camFree2AnglesFromView_Struct1__cam_battle_main
#undef G
#undef ANGLE
#undef WRAP
#undef ABS
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef camFree2AnglesFromView_Struct0
#undef camFree2AnglesFromView_Struct1

#define D_8002FC20 D_8002FC20__cam_battle_init2
#define D_8016398C D_8016398C__cam_battle_init2
#define D_801639F4 D_801639F4__cam_battle_init2
#define D_801639F8 D_801639F8__cam_battle_init2
#define D_801639FC D_801639FC__cam_battle_init2
#define D_80163A00 D_80163A00__cam_battle_init2
#define D_80163A04 D_80163A04__cam_battle_init2
#define D_801BBAF2 D_801BBAF2__cam_battle_init2
#define D_801BBAF4 D_801BBAF4__cam_battle_init2
#define D_801BBAF8 D_801BBAF8__cam_battle_init2
#define D_801BBAFC D_801BBAFC__cam_battle_init2
#define D_801BBB00 D_801BBB00__cam_battle_init2
#define D_801BBB04 D_801BBB04__cam_battle_init2
#define D_801BBB08 D_801BBB08__cam_battle_init2
#define D_801BBB24 D_801BBB24__cam_battle_init2
#define D_801BBB28 D_801BBB28__cam_battle_init2
#define D_801BBB2C D_801BBB2C__cam_battle_init2
#define D_801BBB30 D_801BBB30__cam_battle_init2
#define gGameWork gGameWork__cam_battle_init2
#define mathSinTbl13 mathSinTbl13__cam_battle_init2
#define mathCosTbl13 mathCosTbl13__cam_battle_init2
#define mathAtan2Tbl13 mathAtan2Tbl13__cam_battle_init2
#define func_8002FC20 func_8002FC20__cam_battle_init2
#define colLineTestCamera colLineTestCamera__cam_battle_init2
#define cam_battle_init1_Struct cam_battle_init1_Struct__cam_battle_init2
#define cam_battle_init1_StructO cam_battle_init1_StructO__cam_battle_init2
#define cam_battle_main cam_battle_main__cam_battle_init2
#define camBattleStepSwitchStub camBattleStepSwitchStub__cam_battle_init2
#define camBattleActionSwitchStub camBattleActionSwitchStub__cam_battle_init2
#define camGetViewAngles camGetViewAngles__cam_battle_init2
#define camSetSlotInstant camSetSlotInstant__cam_battle_init2
#define battleFighterMotionIndex battleFighterMotionIndex__cam_battle_init2
#define camBattlePickFreeDirection camBattlePickFreeDirection__cam_battle_init2
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANGLE (*(s16 *)D_801BBAF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern u8 D_801BBAF8__cam_battle_init2_vec[], D_801BBB00__cam_battle_init2_vec[];
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANGLE (*(s16 *)D_801BBAF0)
extern s16 D_8016398C;
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;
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
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern u8 cam_battle_main[];
extern void camBattleStepSwitchStub();
extern void camBattleActionSwitchStub();
extern void camGetViewAngles(s16 *, s16 *);
extern void camSetSlotInstant(s32);


typedef struct cam_battle_init2_StructPos {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x14];
    f32 unk24, unk28;
    u8 pad2C[4];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} cam_battle_init2_StructPos;
typedef struct cam_battle_init2_StructNode {
    u8 pad0[0x2C];
    cam_battle_init2_StructPos *unk2C;
} cam_battle_init2_StructNode;
typedef struct cam_battle_init2_StructOuter {
    u8 pad0[0x24];
    cam_battle_init2_StructNode *unk24;
} cam_battle_init2_StructOuter;
typedef struct cam_battle_init2_StructDC {
    u8 pad0[0x5C];
    s32 unk5C;
} cam_battle_init2_StructDC;
typedef struct cam_battle_init2_StructState {
    u8 pad0[0x40];
    cam_battle_init2_StructOuter *unk40;
    u8 pad44[0xDC - 0x44];
    cam_battle_init2_StructDC *unkDC;
    cam_battle_init2_StructNode *unkE0;
    s32 unkE4;
    cam_battle_init2_StructNode *unkE8;
    s32 unkEC, unkF0;
    u8 unkF4, unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230, unk231;
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C, unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
    u8 pad2B6[0x380 - 0x2B6];
    f32 unk380, unk384, unk388;
    u8 pad38C[0x448 - 0x38C];
    cam_battle_init2_StructOuter **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} cam_battle_init2_StructState;
#define GW (*(cam_battle_init2_StructState *)&gGameWork)

extern f32 D_8002FC20(f32);
extern s32 battleFighterMotionIndex(s32);
extern void camBattlePickFreeDirection(s16, f32, f32, s32, s16 *);
extern s32 D_80163A04;
extern f32 D_801639F4;
extern f32 D_801639F8;
extern f32 D_801639FC;
extern u8 D_80163A00;
extern s16 D_801BBAF2;
extern f32 D_801BBB24;
extern f32 D_801BBB28;
extern f32 D_801BBB2C;
extern s16 D_801BBB30[];

#define DPRINT(args) ((void)(args))
#define SQ(x) ((x) * (x))
#define SGN(x) (((x) < 0) ? '-' : ' ')
void cam_battle_init2(s32 arg0, s32 arg1) {
    s16 hn[2];
    s16 dh;
    s16 sp78;
    f32 ox;
    f32 oz;
    f32 sp6C;
    cam_battle_init2_StructPos *p;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    u8 c;
    s32 sp54;
    s32 d;
    s32 a;
    s32 v;
    s32 w;
    s16 sp42;
    s16 sp40;
    s16 sp3E;
    s16 hd;

    sp54 = GW.unkDC->unk5C;
    if (GW.unk1031 == 15) {
        return;
    }
    GW.unkE8->unk2C->unk24 = GW.unk29C;
    GW.unkE8->unk2C->unk28 = GW.unk2A0;
    if (GW.unk2AD != 0) {
        if (GW.unk2B5 == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (GW.unk2B5 == 2) {
            gobjSetMidProc((void *)arg0, cam_battle_main);
            return;
        } else {
            GW.unk2AD = 0;
            GW.unk2B5 = 0;
        }
    }
    if ((GW.unkE0 != NULL) && (GW.unkF0 != 0) && (GW.unkF5 != 0)) {
        if ((GW.unkF0 != 0) && (GW.unk231 != 0)) {
            D_801BBB18 = (*GW.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*GW.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*GW.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        if (GW.unk40->unk24 == NULL) {
            D_80163A04 = *(s32 *)(&D_80163A00 + 4) + 1;
            return;
        }
        if (GW.unkF5 == 0) {
            D_80163A04 = *(s32 *)(&D_80163A00 + 4) + 1;
            return;
        }
        D_80163A04 = 0;
        c = GW.unk231;
        if (GW.unk230 == 0) {
            D_801BBAF4 = D_801BBB0C;
            D_801BBAF8 = D_801BBB10;
            D_801BBAFC = D_801BBB14;
        } else {
            D_801BBB0C = GW.unkE0->unk2C->unk4;
            D_801BBAF4 = D_801BBB0C;
            D_801BBB10 = GW.unkE0->unk2C->unk8;
            D_801BBAF8 = D_801BBB10;
            D_801BBB14 = GW.unkE0->unk2C->unkC;
            D_801BBAFC = D_801BBB14;
        }
        if ((c != 0) && ((GW.unk1031 == 10) || (GW.unk1031 == 11) || (GW.unk1031 == 12) || (GW.unk1031 == 14))) {
            DPRINT((0));
        }
        if ((c == 0) || (GW.unk1031 == 10) || (GW.unk1031 == 11) || (GW.unk1031 == 12) || (GW.unk1031 == 14)) {
            D_801BBB00 = D_801BBB18;
            D_801BBB04 = D_801BBB1C;
            D_801BBB08 = D_801BBB20;
        } else {
            D_801BBB18 = (*GW.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*GW.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*GW.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        sp6C = D_801BBB00 - D_801BBAF4;
        sp64 = D_801BBB08 - D_801BBAFC;
        sp60 = func_8002FC20(sp6C * sp6C + sp64 * sp64, sp6C);
        sp78 = mathAtan2Tbl13(sp64, sp6C);
        p = GW.unkE0->unk2C;
        DPRINT((D_8002FC20(SQ(p->unk4 - D_801639F4) + SQ(p->unkC - D_801639FC))));
        if (gCamDebugModes != 0) {
            camBattleStepSwitchStub();
        }
        if (gCamDebugModes != 0) {
            camBattleActionSwitchStub();
        }
        if (gCamDebugModes != 0) {
            DPRINT((GW.unk230 ? 1 : 2, GW.unk230, SGN(sp78 & 0x1FFF), ABS(sp78 & 0x1FFF), GW.unk231, sp60));
            if ((GW.unk231 != 0) && (GW.unkF5 != 0) && (GW.unkF4 != 0)) {
                DPRINT((0));
            }
        }
        ox = D_80163984;
        oz = D_801639F8;
        GW.unkE8->unk2C->unk3C = D_80163980 + ((D_801BBAF4 + D_801BBB00) * 0.5 - D_80163980) * 0.25;
        GW.unkE8->unk2C->unk40 = (D_801BBAF8 + D_801BBB04) * 0.5 + 8.0;
        GW.unkE8->unk2C->unk44 = D_80163988 + ((D_801BBAFC + D_801BBB08) * 0.5 - D_80163988) * 0.25;
        hn[1] = (s16)(sp78 - 0x200) & 0x1FFF;
        if (gCamDebugModes != 0) {
            DPRINT((hn[1]));
        }
        if ((ox != oz) && (oz != ox)) {
            DPRINT((hn[1], hn[0]));
        }
        if (sp60 > 20.0) {
            sp5C = (((sp60 - 20.0) / 20.0) * 0.25 + 1.0) * 55.0;
        } else {
            sp5C = 55.0f;
        }
        camBattlePickFreeDirection(hn[1], sp5C, (((Vec3f *)D_801BBAF8__cam_battle_init2_vec)->x + ((Vec3f *)D_801BBB00__cam_battle_init2_vec)->y) * 0.5 + 8.0, 0, hn);
        if (gCamDebugModes != 0) {
            dh = hn[0] - ANGLE;
            w = WRAP(dh);
            DPRINT((ANGLE, hn[0], SGN(w), ABS(w)));
            d = WRAP(dh);
            v = d;
            if (d < 0) {
                if (dh & 0x1000) {
                    v = (dh & 0x1FFF) - 0x2000;
                }
            } else {
                if (dh & 0x1000) {
                    v = (dh & 0x1FFF) - 0x2000;
                }
            }
            if (v) {
                DPRINT((v));
            }
        }
        if (gCamDebugModes != 0) {
            dh = hn[0] - ANGLE;
            DPRINT((SGN(dh & 0x1FFF)));
            w = WRAP(dh);
            DPRINT((ANGLE, hn[0], SGN(w), ABS(w)));
            d = WRAP(dh);
            if (d < 0) {
                w = WRAP(dh);
            }
            if (w) {
                DPRINT((w));
            }
        }
        if (D_80163A00 != 0 && battleFighterMotionIndex(sp54) == 1) {
            if (gCamDebugModes != 0) {
                dh = hn[0] - ANGLE;
                v = WRAP(dh);
                DPRINT((SGN(v / 8)));
                d = WRAP(dh);
                DPRINT(((d / 8 < 0) ? -(WRAP(dh) / 8) : (WRAP(dh) / 8)));
            }
            w = ANGLE;
            dh = hn[0] - w;
            if (w != 0) {
                DPRINT((w));
            }
            DPRINT((SGN(dh & 0x1FFF)));
            v = WRAP(dh);
            hn[0] = (s16)(v / 8 + w) & 0x1FFF;
        } else {
            w = ANGLE;
            dh = hn[0] - w;
            if (w != 0) {
                DPRINT((w));
            }
            DPRINT((WRAP(dh), SGN(dh & 0x1FFF)));
            if (*(u32 *)&gCamDebugModes != 0) {
                v = WRAP(dh);
                DPRINT((SGN(v / 16)));
                d = WRAP(dh);
                DPRINT(((d / 16 < 0) ? -(WRAP(dh) / 16) : (WRAP(dh) / 16)));
            }
            v = WRAP(dh);
            hn[0] = (s16)(v / 16 + w) & 0x1FFF;
            if (gCamDebugModes != 0) {
                DPRINT((hn[0]));
            }
        }
        sp60 = mathCosTbl13(hn[0]) * sp5C;
        p = GW.unkE8->unk2C;
        p->unk30 = p->unk3C - sp60;
        GW.unkE8->unk2C->unk34 = (D_801BBAF8 + D_801BBB04) * 0.5 + 35.0;
        sp60 = mathSinTbl13(hn[0]) * sp5C;
        p = GW.unkE8->unk2C;
        p->unk38 = p->unk44 - sp60;
        p = GW.unkE8->unk2C;
        if (colLineTestCamera(p->unk3C, p->unk40, p->unk44, p->unk30, p->unk34, p->unk38) != 0) {
            GW.unkE8->unk2C->unk30 = GW.unk380;
            GW.unkE8->unk2C->unk38 = GW.unk388;
        }
        ANGLE = hn[0];
        D_80163980 = GW.unkE8->unk2C->unk3C;
        D_80163984 = GW.unkE8->unk2C->unk40;
        D_80163988 = GW.unkE8->unk2C->unk44;
        p = GW.unkE8->unk2C;
        hd = (d = mathAtan2Tbl13(D_801BBAFC - p->unk38, D_801BBAF4 - p->unk30));
        v = d - hn[0];
        v = (s16)v;
        if (v & 0x1000) {
            a = (s16)((v & 0x1FFF) - 0x2000);
        } else {
            a = (s16)(v & 0x1FFF);
        }
        if (d) {
            DPRINT((d));
        }
        if (a > 0x180) {
            a = (s16)(hd - 0x180);
            sp60 = mathCosTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk3C = sp60 * sp5C + p->unk30;
            sp60 = mathSinTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk44 = sp60 * sp5C + p->unk38;
        } else if (a < -0x180) {
            a = (s16)(hd + 0x180);
            sp60 = mathCosTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk3C = sp60 * sp5C + p->unk30;
            sp60 = mathSinTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk44 = sp60 * sp5C + p->unk38;
        }
        p = GW.unkE8->unk2C;
        sp42 = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
        p = GW.unkE8->unk2C;
        if ((s16)(sp42 - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1000) {
            p = GW.unkE8->unk2C;
            sp40 = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
            p = GW.unkE8->unk2C;
            D_8016398C = ((s16)(sp40 - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF) - 0x2000;
        } else {
            p = GW.unkE8->unk2C;
            sp3E = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
            p = GW.unkE8->unk2C;
            D_8016398C = (s16)(sp3E - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF;
        }
        GW.unk232 = hn[0];
        p = GW.unkE8->unk2C;
        D_801BBB24 = p->unk30;
        D_801BBB28 = p->unk34;
        D_801BBB2C = p->unk38;
        camGetViewAngles(D_801BBB30, &D_801BBAF2);
        p = (cam_battle_init2_StructPos *)GW.unkE0->unk2C;
        D_801639F4 = p->unk4;
        D_801639F8 = p->unk8;
        D_801639FC = p->unkC;
    }
}
#undef ABS
#undef ANGLE
#undef WRAP
#undef GW
#undef DPRINT
#undef SQ
#undef SGN
#undef D_8002FC20
#undef D_8016398C
#undef D_801639F4
#undef D_801639F8
#undef D_801639FC
#undef D_80163A00
#undef D_80163A04
#undef D_801BBAF2
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBB24
#undef D_801BBB28
#undef D_801BBB2C
#undef D_801BBB30
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef cam_battle_init1_Struct
#undef cam_battle_init1_StructO
#undef cam_battle_main
#undef camBattleStepSwitchStub
#undef camBattleActionSwitchStub
#undef camGetViewAngles
#undef camSetSlotInstant
#undef battleFighterMotionIndex
#undef camBattlePickFreeDirection

#define D_801BCC21 D_801BCC21__camBattleStepSwitchStub


extern u8 D_801BCC21;
extern u8 jtbl_80188048[];

void camBattleStepSwitchStub(void)
{
    switch (D_801BCC21) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        break;
    }
}
#undef D_801BCC21

#define D_801BBCCC D_801BBCCC__camBattleActionSwitchStub
#define battleFighterMotionIndex battleFighterMotionIndex__camBattleActionSwitchStub


typedef struct camBattleActionSwitchStub_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} camBattleActionSwitchStub_Struct;

extern camBattleActionSwitchStub_Struct *D_801BBCCC;
extern u16 battleFighterMotionIndex(s32);

void camBattleActionSwitchStub(void)
{
    s32 value;

    value = battleFighterMotionIndex(D_801BBCCC->unk5C);
    if (value >= 0x27) {
        if (value != 0xFF) {
            return;
        }
    } else {
        switch (value + 6) {
        case 6: case 7: case 8: case 9: case 10:
        case 11: case 12: case 13: case 14: case 15:
        case 16: case 17: case 18: case 19: case 20:
        case 21: case 22: case 23: case 24: case 25:
        case 26: case 27: case 28: case 29: case 30:
        case 31: case 32: case 33: case 34: case 35:
        case 36: case 37: case 38: case 39: case 40:
        case 41: case 42: case 43: case 44:
            break;
        }
    }
}








/* hh-layout-unit file008/80113140 */
/* hh-placed-function cam_battle_main */
/* hh-placed-function cam_battle_init2 */
/* hh-placed-function camBattleStepSwitchStub */
/* hh-placed-function camBattleActionSwitchStub */
