#include "common.h"


typedef struct func_801E4F60_Struct {
    u8 pad[0x54];
    s32 unk54;
} func_801E4F60_Struct;

extern void func_801C4A5C();
extern func_801E4F60_Struct *D_801BBCCC;

void func_801E4F60(u16 arg0) {
    s32 temp_a2;
    func_801E4F60_Struct *temp_a0;

    temp_a2 = arg0;
    temp_a0 = D_801BBCCC;
    temp_a0->unk54 = temp_a2;
    func_801C4A5C(temp_a0, 0, temp_a2);
}



void playerAddFlags(u16 arg0) {
    s32 *temp_a0;

    temp_a0 = D_801BBCCC;
    temp_a0[0x54 / 4] |= arg0;
    func_801C4A5C(temp_a0, 0, arg0);
}


void playerClearFlags(u16 arg0) {
    s32 temp_a2;
    func_801E4F60_Struct *temp_a0;

    temp_a2 = arg0;
    temp_a0 = D_801BBCCC;
    temp_a0->unk54 &= ~temp_a2;
    func_801C4A5C(temp_a0, 0, temp_a2);
}

/* Readonly diagnostics, formerly frozen rodata_801E4F60_80218120. */
const char D_80218120[0x128] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_move.c\000\000"
    "\266\365\303\346\n\000\000\000"
    "2.0m\244\316\303\312\272\271\244\317\243\302\244\307\305\320\244\303\244\306\244\315\241\243\n\000"
    "ljump======hit kind = %d \n\000\000"
    "\245\326\245\355\245\303\245\257\244\254\244\304\244\303\244\253\244\250\244\306\244\353\244\350\n\000\000\000"
    "2.0m\244\316\303\312\272\271\244\317\243\302\244\307\305\320\244\303\244\306\244\315\241\243\n\000"
    "vjump======hit kind = %d \n\000\000"
    "\245\326\245\355\245\303\245\257\244\254\244\304\244\303\244\253\244\250\244\306\244\353\244\350\n\000\000\000"
    "\245\326\245\355\245\303\245\257\244\254\244\304\244\303\244\253\244\250\244\306\244\353\244\350\n\000\000\000"
    "\245\326\245\355\245\303\245\257\244\254\244\304\244\303\244\253\244\250\244\306\244\353\244\350\n\000\000";

#define gPauseMenuDesc gPauseMenuDesc__func_801E5010
#define D_801E4010 D_801E4010__func_801E5010
#define D_801EDF0C D_801EDF0C__func_801E5010
#define D_801F1888 D_801F1888__func_801E5010
#define D_80216B9C D_80216B9C__func_801E5010
#define D_80216BF0 D_80216BF0__func_801E5010
#define D_80216BF4 D_80216BF4__func_801E5010
#define D_80216BF8 D_80216BF8__func_801E5010
#define D_80218120 D_80218120__func_801E5010
#define D_8021AFB0 D_8021AFB0__func_801E5010
#define contPakRumbleStop contPakRumbleStop__func_801E5010
#define gobjCreateChild gobjCreateChild__func_801E5010
#define gobjSetMidProc gobjSetMidProc__func_801E5010
#define func_80010550 func_80010550__func_801E5010
#define func_80011140 func_80011140__func_801E5010
#define func_800113D0 func_800113D0__func_801E5010
#define func_8001EAD0 func_8001EAD0__func_801E5010
#define func_8001EB64 func_8001EB64__func_801E5010
#define func_8001EF38 func_8001EF38__func_801E5010
#define func_8001F6E4 func_8001F6E4__func_801E5010
#define cam_operation1_selfview_main cam_operation1_selfview_main__func_801E5010
#define camOperation2Start camOperation2Start__func_801E5010
#define camOperation3Start camOperation3Start__func_801E5010
#define func_8011AAF4 func_8011AAF4__func_801E5010
#define camGetMode camGetMode__func_801E5010
#define camGetEventId camGetEventId__func_801E5010
#define func_8013A28C func_8013A28C__func_801E5010
#define func_801BF1A0 func_801BF1A0__func_801E5010
#define func_801C1970 func_801C1970__func_801E5010
#define func_801C5A1C func_801C5A1C__func_801E5010
#define func_801C7B18 func_801C7B18__func_801E5010
#define func_801C89D8 func_801C89D8__func_801E5010
#define func_801CC9B0 func_801CC9B0__func_801E5010
#define func_801E4F60 func_801E4F60__func_801E5010
#define playerMoveIdle playerMoveIdle__func_801E5010
#define playerMoveWalk playerMoveWalk__func_801E5010
#define playerMoveWalk_Arg0 playerMoveWalk_Arg0__func_801E5010
#define playerMoveWalk_Arg2 playerMoveWalk_Arg2__func_801E5010
#define playerMoveWalk_Sub playerMoveWalk_Sub__func_801E5010
#define playerMoveJog playerMoveJog__func_801E5010
#define playerMoveJog_Arg0 playerMoveJog_Arg0__func_801E5010
#define playerMoveJog_Arg2 playerMoveJog_Arg2__func_801E5010
#define playerMoveJog_Sub playerMoveJog_Sub__func_801E5010
#define playerMoveRun playerMoveRun__func_801E5010
#define playerMoveJumpForward playerMoveJumpForward__func_801E5010
#define playerMoveJumpForward_Arg0 playerMoveJumpForward_Arg0__func_801E5010
#define playerMoveJumpForward_Arg2 playerMoveJumpForward_Arg2__func_801E5010
#define playerMoveJumpForward_Stick playerMoveJumpForward_Stick__func_801E5010
#define playerMoveJumpForward_Sub playerMoveJumpForward_Sub__func_801E5010
#define playerMoveJumpUp playerMoveJumpUp__func_801E5010
#define playerMoveJumpUp_Arg0 playerMoveJumpUp_Arg0__func_801E5010
#define playerMoveJumpUp_Arg2 playerMoveJumpUp_Arg2__func_801E5010
#define playerMoveJumpUp_Arg4 playerMoveJumpUp_Arg4__func_801E5010
#define playerMoveJumpUp_Sub playerMoveJumpUp_Sub__func_801E5010
#define func_801E95D4 func_801E95D4__func_801E5010
#define playerMoveLedgeHang playerMoveLedgeHang__func_801E5010
#define playerMoveLedgeHang_Arg2 playerMoveLedgeHang_Arg2__func_801E5010
#define playerMoveLedgeHang_StructArg2 playerMoveLedgeHang_StructArg2__func_801E5010
#define playerMoveLedgeHang_StructSub playerMoveLedgeHang_StructSub__func_801E5010
#define playerMoveLedgeHang_Sub playerMoveLedgeHang_Sub__func_801E5010
#define playerMoveCamOrbitMotion playerMoveCamOrbitMotion__func_801E5010
#define playerMoveClimbExit playerMoveClimbExit__func_801E5010
#define playerMoveTurnAround playerMoveTurnAround__func_801E5010
#define playerMoveTurnAround_Arg2 playerMoveTurnAround_Arg2__func_801E5010
#define playerMoveTurnAround_Sub playerMoveTurnAround_Sub__func_801E5010
#define func_801ED72C func_801ED72C__func_801E5010
#define playerMoveSlide playerMoveSlide__func_801E5010
#define playerMoveSlide_StructArg playerMoveSlide_StructArg__func_801E5010
#define playerMoveSettle playerMoveSettle__func_801E5010
#define playerResumeEnd_Table playerResumeEnd_Table__func_801E5010
#define playerMoveAim playerMoveAim__func_801E5010
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__func_801E5010
#define playerMoveAim_StructData playerMoveAim_StructData__func_801E5010
#define playerMoveAim_StructObj playerMoveAim_StructObj__func_801E5010
#define playerCountBusyFlags playerCountBusyFlags__func_801E5010
#define playerRideFloorObject playerRideFloorObject__func_801E5010
#define playerCheckNearItem playerCheckNearItem__func_801E5010
#define playerItemStart playerItemStart__func_801E5010
#define playerDamageStart playerDamageStart__func_801E5010
#define playerDamageDeathStart playerDamageDeathStart__func_801E5010
#define playerDemoSurfaceMain playerDemoSurfaceMain__func_801E5010
#define playerDemoCamLine21C playerDemoCamLine21C__func_801E5010
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B9C;
extern u16 D_80216BF0;
extern s16 D_80216BF8;
extern f32 D_8021AFB0;
extern void gobjSetMidProc(void *, s32);
extern s32 func_80010550(s32, void *);
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern s32 func_800113D0(s32 *, u16 *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern void cam_operation1_selfview_main();
extern void camOperation2Start();
extern void camOperation3Start();
extern s32 camGetMode();
extern s32 camGetEventId();
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801C7B18();
void func_801E4F60(u16 arg0);
extern void playerMoveIdle(s32, s32, void *, u16);
typedef struct playerMoveWalk_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveWalk_Arg0;
typedef struct playerMoveWalk_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveWalk_Sub;
typedef struct playerMoveWalk_Arg2 {
    u8 pad[0x1C];
    playerMoveWalk_Sub unk1C;
} playerMoveWalk_Arg2;
void playerMoveWalk(playerMoveWalk_Arg0 *arg0, s32 arg1, playerMoveWalk_Arg2 *arg2, s32 arg3);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;
void playerMoveJog(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, s32 arg3);
void playerMoveRun(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, s32 arg3);
typedef struct playerMoveJumpForward_Stick {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpForward_Stick;
typedef struct playerMoveJumpForward_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x68 - 0x4C];
    playerMoveJumpForward_Stick *unk68;
} playerMoveJumpForward_Arg0;
typedef struct playerMoveJumpForward_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpForward_Sub;
typedef struct playerMoveJumpForward_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpForward_Sub unk1C;
} playerMoveJumpForward_Arg2;
void playerMoveJumpForward(playerMoveJumpForward_Arg0 *arg0, s32 arg1, playerMoveJumpForward_Arg2 *arg2, u16 arg3);
typedef struct playerMoveJumpUp_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerMoveJumpUp_Arg0;
typedef struct playerMoveJumpUp_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpUp_Sub;
typedef struct playerMoveJumpUp_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpUp_Sub unk1C;
} playerMoveJumpUp_Arg2;
typedef struct playerMoveJumpUp_Arg4 {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpUp_Arg4;
void playerMoveJumpUp(playerMoveJumpUp_Arg0 *arg0, s32 arg1, playerMoveJumpUp_Arg2 *arg2, u16 arg3, playerMoveJumpUp_Arg4 *arg4);
extern void func_801E95D4(void *, s32, void *, u16, s32);
typedef struct playerMoveLedgeHang_StructSub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveLedgeHang_Sub;
typedef struct playerMoveLedgeHang_StructArg2 {
    u8 pad[0x1C];
    playerMoveLedgeHang_Sub unk1C;
} playerMoveLedgeHang_Arg2;
void playerMoveLedgeHang(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveLedgeHang_Arg2 *arg2, u16 arg3, u8 arg4);
void playerMoveClimbExit(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, u16 arg3, u8 arg4);
typedef struct playerMoveTurnAround_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveTurnAround_Sub;
typedef struct playerMoveTurnAround_Arg2 {
    u8 pad[0x1C];
    playerMoveTurnAround_Sub unk1C;
} playerMoveTurnAround_Arg2;
void playerMoveTurnAround(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveTurnAround_Arg2 *arg2, u16 arg3);
typedef struct playerMoveSlide_StructArg {
    u8 pad[0x30];
    s32 flags;
    u8 pad2[0x3E - 0x34];
    u8 state;
    u8 pad3[1];
    f32 x, y, z;
} playerMoveSlide_StructArg;
void playerMoveSlide(playerMoveSlide_StructArg *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, u16 arg3);
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1);
s32 playerCountBusyFlags(void);
s32 playerRideFloorObject(void);
extern void playerDamageStart();


typedef struct func_801E5010_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E5010_In;

typedef struct func_801E5010_Mid {
    u8 pad[0x2C];
    func_801E5010_In *unk2C;
} func_801E5010_Mid;

typedef struct func_801E5010_Cam {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801E5010_Cam;

typedef struct func_801E5010_CamMid {
    u8 pad[0x2C];
    func_801E5010_Cam *unk2C;
} func_801E5010_CamMid;

typedef struct func_801E5010_G {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xE0 - 6];
    func_801E5010_Mid *unkE0;
    u8 padE4[4];
    func_801E5010_CamMid *unkE8;
    u8 padEC[0x182 - 0xEC];
    u8 unk182;
    u8 pad183[4];
    u8 unk187;
    u8 pad188[0x18E - 0x188];
    u16 unk18E;
    u16 unk190;
    u8 pad192[0x230 - 0x192];
    u8 unk230;
    u8 pad231;
    s16 unk232;
    u8 pad234[0x35A - 0x234];
    u8 unk35A;
    u8 pad35B[0xBA4 - 0x35B];
    u8 unkBA4;
    u8 padBA5[0xEF0 - 0xBA5];
    u16 unkEF0;
    u8 padEF2[2];
    u8 unkEF4;
    u8 padEF5[3];
    s32 unkEF8;
    s32 unkEFC;
    u8 padF00[0x1035 - 0xF00];
    u8 unk1035;
} func_801E5010_G;

typedef struct func_801E5010_Anim {
    u32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} func_801E5010_Anim;

typedef struct func_801E5010_Data {
    u8 pad[0x1C];
    func_801E5010_Anim anim;
} func_801E5010_Data;

typedef struct func_801E5010_Stick {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} func_801E5010_Stick;

typedef struct func_801E5010_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x5C - 0x4C];
    func_801E5010_Data *unk5C;
    u8 pad60[0x68 - 0x60];
    func_801E5010_Stick *unk68;
} func_801E5010_Arg0;

extern func_801E5010_G D_801BBBF0__g;
#define GG (&D_801BBBF0__g)
#define PP5 (GG->unkE0->unk2C)
extern s32 contPakRumbleStop(u8);
extern void *gobjCreateChild(void *, s32 *);
extern void func_8001F6E4(void);
extern void func_801CC9B0(void *, void **);
extern void func_801C89D8(void);
extern s32 playerMoveSettle(void *, s32, void *);
extern void playerMoveCamOrbitMotion(void *, s32, void *, u16);
extern s32 func_801ED72C(void *, s32, void *, u16);
extern void D_801EDF0C(void *, s32, void *, u16, f64);
extern s32 D_801F1888(void);
extern s32 playerCheckNearItem(void);
extern s32 func_8011AAF4(void *file, s32 line, void *owner, s32 mode, s32 operation, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, s32 a15, s32 a16);
extern u8 gPauseMenuDesc[];
extern const char D_80218120[];
extern u8 D_801E4010;
extern s16 D_80216BF4;
extern void playerDamageDeathStart();
extern void playerDemoCamLine21C();
extern void playerDemoSurfaceMain();
extern void func_801C1970();
extern void playerItemStart();

/* debug print, compiled out in the release build */
#define DPRINTF(args)

#undef DPRINTF
#undef gPauseMenuDesc
#undef D_801E4010
#undef D_801EDF0C
#undef D_801F1888
#undef D_80216B9C
#undef D_80216BF0
#undef D_80216BF4
#undef D_80216BF8
#undef D_80218120
#undef D_8021AFB0
#undef GG
#undef PP5
#undef contPakRumbleStop
#undef gobjCreateChild
#undef gobjSetMidProc
#undef func_80010550
#undef func_80011140
#undef func_800113D0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8001F6E4
#undef cam_operation1_selfview_main
#undef camOperation2Start
#undef camOperation3Start
#undef func_8011AAF4
#undef camGetMode
#undef camGetEventId
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C1970
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801C89D8
#undef func_801CC9B0
#undef func_801E4F60
#undef playerMoveIdle
#undef playerMoveWalk
#undef playerMoveWalk_Arg0
#undef playerMoveWalk_Arg2
#undef playerMoveWalk_Sub
#undef playerMoveJog
#undef playerMoveJog_Arg0
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveRun
#undef playerMoveJumpForward
#undef playerMoveJumpForward_Arg0
#undef playerMoveJumpForward_Arg2
#undef playerMoveJumpForward_Stick
#undef playerMoveJumpForward_Sub
#undef playerMoveJumpUp
#undef playerMoveJumpUp_Arg0
#undef playerMoveJumpUp_Arg2
#undef playerMoveJumpUp_Arg4
#undef playerMoveJumpUp_Sub
#undef func_801E95D4
#undef playerMoveLedgeHang
#undef playerMoveLedgeHang_Arg2
#undef playerMoveLedgeHang_StructArg2
#undef playerMoveLedgeHang_StructSub
#undef playerMoveLedgeHang_Sub
#undef playerMoveCamOrbitMotion
#undef playerMoveClimbExit
#undef playerMoveTurnAround
#undef playerMoveTurnAround_Arg2
#undef playerMoveTurnAround_Sub
#undef func_801ED72C
#undef playerMoveSlide
#undef playerMoveSlide_StructArg
#undef playerMoveSettle
#undef playerResumeEnd_Table
#undef playerMoveAim
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructData
#undef playerMoveAim_StructObj
#undef playerCountBusyFlags
#undef playerRideFloorObject
#undef playerCheckNearItem
#undef playerItemStart
#undef playerDamageStart
#undef playerDamageDeathStart
#undef playerDemoSurfaceMain
#undef playerDemoCamLine21C
#define gPauseMenuDesc gPauseMenuDesc__func_801E5010_b4337f48
#define D_801BBBF0__g D_801BBBF0__g__func_801E5010_b4337f48
#define D_801E4010 D_801E4010__func_801E5010_b4337f48
#define D_801EDF0C D_801EDF0C__func_801E5010_b4337f48
#define D_801F1888 D_801F1888__func_801E5010_b4337f48
#define D_80216B9C D_80216B9C__func_801E5010_b4337f48
#define D_80216BF0 D_80216BF0__func_801E5010_b4337f48
#define D_80216BF4 D_80216BF4__func_801E5010_b4337f48
#define D_80216BF8 D_80216BF8__func_801E5010_b4337f48
#define D_80218120 D_80218120__func_801E5010_b4337f48
#define D_8021AFB0 D_8021AFB0__func_801E5010_b4337f48
#define contPakRumbleStop contPakRumbleStop__func_801E5010_b4337f48
#define gobjCreateChild gobjCreateChild__func_801E5010_b4337f48
#define gobjSetMidProc gobjSetMidProc__func_801E5010_b4337f48
#define func_80010550 func_80010550__func_801E5010_b4337f48
#define func_80011140 func_80011140__func_801E5010_b4337f48
#define func_800113D0 func_800113D0__func_801E5010_b4337f48
#define func_8001EAD0 func_8001EAD0__func_801E5010_b4337f48
#define func_8001EB64 func_8001EB64__func_801E5010_b4337f48
#define func_8001EF38 func_8001EF38__func_801E5010_b4337f48
#define func_8001F6E4 func_8001F6E4__func_801E5010_b4337f48
#define cam_operation1_selfview_main cam_operation1_selfview_main__func_801E5010_b4337f48
#define camOperation2Start camOperation2Start__func_801E5010_b4337f48
#define camOperation3Start camOperation3Start__func_801E5010_b4337f48
#define func_8011AAF4 func_8011AAF4__func_801E5010_b4337f48
#define camGetMode camGetMode__func_801E5010_b4337f48
#define camGetEventId camGetEventId__func_801E5010_b4337f48
#define func_8013A28C func_8013A28C__func_801E5010_b4337f48
#define func_801BF1A0 func_801BF1A0__func_801E5010_b4337f48
#define func_801C1970 func_801C1970__func_801E5010_b4337f48
#define func_801C5A1C func_801C5A1C__func_801E5010_b4337f48
#define func_801C7B18 func_801C7B18__func_801E5010_b4337f48
#define func_801C89D8 func_801C89D8__func_801E5010_b4337f48
#define func_801CC9B0 func_801CC9B0__func_801E5010_b4337f48
#define func_801E4F60 func_801E4F60__func_801E5010_b4337f48
#define func_801E5010_Anim func_801E5010_Anim__func_801E5010_b4337f48
#define func_801E5010_Arg0 func_801E5010_Arg0__func_801E5010_b4337f48
#define func_801E5010_Cam func_801E5010_Cam__func_801E5010_b4337f48
#define func_801E5010_CamMid func_801E5010_CamMid__func_801E5010_b4337f48
#define func_801E5010_Data func_801E5010_Data__func_801E5010_b4337f48
#define func_801E5010_G func_801E5010_G__func_801E5010_b4337f48
#define func_801E5010_In func_801E5010_In__func_801E5010_b4337f48
#define func_801E5010_Mid func_801E5010_Mid__func_801E5010_b4337f48
#define func_801E5010_Stick func_801E5010_Stick__func_801E5010_b4337f48
#define playerMoveIdle playerMoveIdle__func_801E5010_b4337f48
#define playerMoveWalk playerMoveWalk__func_801E5010_b4337f48
#define playerMoveWalk_Arg0 playerMoveWalk_Arg0__func_801E5010_b4337f48
#define playerMoveWalk_Arg2 playerMoveWalk_Arg2__func_801E5010_b4337f48
#define playerMoveWalk_Sub playerMoveWalk_Sub__func_801E5010_b4337f48
#define playerMoveJog playerMoveJog__func_801E5010_b4337f48
#define playerMoveJog_Arg0 playerMoveJog_Arg0__func_801E5010_b4337f48
#define playerMoveJog_Arg2 playerMoveJog_Arg2__func_801E5010_b4337f48
#define playerMoveJog_Sub playerMoveJog_Sub__func_801E5010_b4337f48
#define playerMoveRun playerMoveRun__func_801E5010_b4337f48
#define playerMoveJumpForward playerMoveJumpForward__func_801E5010_b4337f48
#define playerMoveJumpForward_Arg0 playerMoveJumpForward_Arg0__func_801E5010_b4337f48
#define playerMoveJumpForward_Arg2 playerMoveJumpForward_Arg2__func_801E5010_b4337f48
#define playerMoveJumpForward_Stick playerMoveJumpForward_Stick__func_801E5010_b4337f48
#define playerMoveJumpForward_Sub playerMoveJumpForward_Sub__func_801E5010_b4337f48
#define playerMoveJumpUp playerMoveJumpUp__func_801E5010_b4337f48
#define playerMoveJumpUp_Arg0 playerMoveJumpUp_Arg0__func_801E5010_b4337f48
#define playerMoveJumpUp_Arg2 playerMoveJumpUp_Arg2__func_801E5010_b4337f48
#define playerMoveJumpUp_Arg4 playerMoveJumpUp_Arg4__func_801E5010_b4337f48
#define playerMoveJumpUp_Sub playerMoveJumpUp_Sub__func_801E5010_b4337f48
#define func_801E95D4 func_801E95D4__func_801E5010_b4337f48
#define playerMoveLedgeHang playerMoveLedgeHang__func_801E5010_b4337f48
#define playerMoveLedgeHang_Arg2 playerMoveLedgeHang_Arg2__func_801E5010_b4337f48
#define playerMoveLedgeHang_StructArg2 playerMoveLedgeHang_StructArg2__func_801E5010_b4337f48
#define playerMoveLedgeHang_StructSub playerMoveLedgeHang_StructSub__func_801E5010_b4337f48
#define playerMoveLedgeHang_Sub playerMoveLedgeHang_Sub__func_801E5010_b4337f48
#define playerMoveCamOrbitMotion playerMoveCamOrbitMotion__func_801E5010_b4337f48
#define playerMoveClimbExit playerMoveClimbExit__func_801E5010_b4337f48
#define playerMoveTurnAround playerMoveTurnAround__func_801E5010_b4337f48
#define playerMoveTurnAround_Arg2 playerMoveTurnAround_Arg2__func_801E5010_b4337f48
#define playerMoveTurnAround_Sub playerMoveTurnAround_Sub__func_801E5010_b4337f48
#define func_801ED72C func_801ED72C__func_801E5010_b4337f48
#define playerMoveSlide playerMoveSlide__func_801E5010_b4337f48
#define playerMoveSlide_StructArg playerMoveSlide_StructArg__func_801E5010_b4337f48
#define playerMoveSettle playerMoveSettle__func_801E5010_b4337f48
#define playerResumeEnd_Table playerResumeEnd_Table__func_801E5010_b4337f48
#define playerMoveAim playerMoveAim__func_801E5010_b4337f48
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__func_801E5010_b4337f48
#define playerMoveAim_StructData playerMoveAim_StructData__func_801E5010_b4337f48
#define playerMoveAim_StructObj playerMoveAim_StructObj__func_801E5010_b4337f48
#define playerCountBusyFlags playerCountBusyFlags__func_801E5010_b4337f48
#define playerRideFloorObject playerRideFloorObject__func_801E5010_b4337f48
#define playerCheckNearItem playerCheckNearItem__func_801E5010_b4337f48
#define playerItemStart playerItemStart__func_801E5010_b4337f48
#define playerDamageStart playerDamageStart__func_801E5010_b4337f48
#define playerDamageDeathStart playerDamageDeathStart__func_801E5010_b4337f48
#define playerDemoSurfaceMain playerDemoSurfaceMain__func_801E5010_b4337f48
#define playerDemoCamLine21C playerDemoCamLine21C__func_801E5010_b4337f48
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B9C;
extern u16 D_80216BF0;
extern s16 D_80216BF8;
extern f32 D_8021AFB0;
extern void gobjSetMidProc(void *, s32);
extern s32 func_80010550(s32, void *);
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern s32 func_800113D0(s32 *, u16 *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern void cam_operation1_selfview_main();
extern void camOperation2Start();
extern void camOperation3Start();
extern s32 camGetMode();
extern s32 camGetEventId();
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801C7B18();
void func_801E4F60(u16 arg0);
extern void playerMoveIdle(s32, s32, void *, u16);
typedef struct playerMoveWalk_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveWalk_Arg0;
typedef struct playerMoveWalk_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveWalk_Sub;
typedef struct playerMoveWalk_Arg2 {
    u8 pad[0x1C];
    playerMoveWalk_Sub unk1C;
} playerMoveWalk_Arg2;
void playerMoveWalk(playerMoveWalk_Arg0 *arg0, s32 arg1, playerMoveWalk_Arg2 *arg2, s32 arg3);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;
void playerMoveJog(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, s32 arg3);
void playerMoveRun(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, s32 arg3);
typedef struct playerMoveJumpForward_Stick {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpForward_Stick;
typedef struct playerMoveJumpForward_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x68 - 0x4C];
    playerMoveJumpForward_Stick *unk68;
} playerMoveJumpForward_Arg0;
typedef struct playerMoveJumpForward_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpForward_Sub;
typedef struct playerMoveJumpForward_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpForward_Sub unk1C;
} playerMoveJumpForward_Arg2;
void playerMoveJumpForward(playerMoveJumpForward_Arg0 *arg0, s32 arg1, playerMoveJumpForward_Arg2 *arg2, u16 arg3);
typedef struct playerMoveJumpUp_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerMoveJumpUp_Arg0;
typedef struct playerMoveJumpUp_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpUp_Sub;
typedef struct playerMoveJumpUp_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpUp_Sub unk1C;
} playerMoveJumpUp_Arg2;
typedef struct playerMoveJumpUp_Arg4 {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpUp_Arg4;
void playerMoveJumpUp(playerMoveJumpUp_Arg0 *arg0, s32 arg1, playerMoveJumpUp_Arg2 *arg2, u16 arg3, playerMoveJumpUp_Arg4 *arg4);
extern void func_801E95D4(void *, s32, void *, u16, s32);
typedef struct playerMoveLedgeHang_StructSub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveLedgeHang_Sub;
typedef struct playerMoveLedgeHang_StructArg2 {
    u8 pad[0x1C];
    playerMoveLedgeHang_Sub unk1C;
} playerMoveLedgeHang_Arg2;
void playerMoveLedgeHang(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveLedgeHang_Arg2 *arg2, u16 arg3, u8 arg4);
void playerMoveClimbExit(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, u16 arg3, u8 arg4);
typedef struct playerMoveTurnAround_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveTurnAround_Sub;
typedef struct playerMoveTurnAround_Arg2 {
    u8 pad[0x1C];
    playerMoveTurnAround_Sub unk1C;
} playerMoveTurnAround_Arg2;
void playerMoveTurnAround(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveTurnAround_Arg2 *arg2, u16 arg3);
typedef struct playerMoveSlide_StructArg {
    u8 pad[0x30];
    s32 flags;
    u8 pad2[0x3E - 0x34];
    u8 state;
    u8 pad3[1];
    f32 x, y, z;
} playerMoveSlide_StructArg;
void playerMoveSlide(playerMoveSlide_StructArg *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, u16 arg3);
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1);
s32 playerCountBusyFlags(void);
s32 playerRideFloorObject(void);
extern void playerDamageStart();


typedef struct func_801E5010_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_801E5010_In;

typedef struct func_801E5010_Mid {
    u8 pad[0x2C];
    func_801E5010_In *unk2C;
} func_801E5010_Mid;

typedef struct func_801E5010_Cam {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801E5010_Cam;

typedef struct func_801E5010_CamMid {
    u8 pad[0x2C];
    func_801E5010_Cam *unk2C;
} func_801E5010_CamMid;

typedef struct func_801E5010_G {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xE0 - 6];
    func_801E5010_Mid *unkE0;
    u8 padE4[4];
    func_801E5010_CamMid *unkE8;
    u8 padEC[0x182 - 0xEC];
    u8 unk182;
    u8 pad183[4];
    u8 unk187;
    u8 pad188[0x18E - 0x188];
    u16 unk18E;
    u16 unk190;
    u8 pad192[0x230 - 0x192];
    u8 unk230;
    u8 pad231;
    s16 unk232;
    u8 pad234[0x35A - 0x234];
    u8 unk35A;
    u8 pad35B[0xBA4 - 0x35B];
    u8 unkBA4;
    u8 padBA5[0xEF0 - 0xBA5];
    u16 unkEF0;
    u8 padEF2[2];
    u8 unkEF4;
    u8 padEF5[3];
    u32 unkEF8;
    s32 unkEFC;
    u8 padF00[0x1035 - 0xF00];
    u8 unk1035;
} func_801E5010_G;

typedef struct func_801E5010_Anim {
    u32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} func_801E5010_Anim;

typedef struct func_801E5010_Data {
    u8 pad[0x1C];
    func_801E5010_Anim anim;
} func_801E5010_Data;

typedef struct func_801E5010_Stick {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} func_801E5010_Stick;

typedef struct func_801E5010_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x5C - 0x4C];
    func_801E5010_Data *unk5C;
    u8 pad60[0x68 - 0x60];
    func_801E5010_Stick *unk68;
} func_801E5010_Arg0;

extern func_801E5010_G D_801BBBF0__g;
#define GG (&D_801BBBF0__g)
#define PP5 (GG->unkE0->unk2C)
extern s32 contPakRumbleStop(u8);
extern void *gobjCreateChild(void *, s32 *);
extern void func_8001F6E4(void);
extern void func_801CC9B0();
extern void func_801C89D8(void);
extern s32 playerMoveSettle(void *, s32, void *);
extern void playerMoveCamOrbitMotion(void *, s32, void *, u16);
extern s32 func_801ED72C(void *, s32, void *, u16);
extern void D_801EDF0C();
extern s32 D_801F1888(void);
extern s32 playerCheckNearItem();
extern s32 func_8011AAF4(void *file, s32 line, void *owner, s32 mode, s32 operation, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, s32 a15, s32 a16);
extern u8 gPauseMenuDesc[];
extern const char D_80218120[];
extern u8 D_801E4010;
extern s16 D_80216BF4;
extern void playerDamageDeathStart();
extern void playerDemoCamLine21C();
extern void playerDemoSurfaceMain();
extern void func_801C1970();
extern void playerItemStart();

/* debug print, compiled out in the release build */
#define DPRINTF(args)

void func_801E5010(func_801E5010_Arg0 *arg0, s32 arg1) {
    func_801E5010_Data *spC4;
    func_801E5010_Cam *cam;
    u16 spBE;
    func_801E5010_Stick *spB8;
    f32 posz;
    f32 posy;
    f32 posx;
    s32 floor;
    s32 wall;
    s32 busy;
    f32 sx;
    f32 sy;
    s32 lock;
    s32 r;
    s16 ang;
    s16 d;
    s16 sp8A;
    u8 flag;
    u8 mode;
    s32 done;
    s32 turn;
    s32 guard;
    func_801E5010_Anim *anim;
    s32 i;

    spC4 = arg0->unk5C;
    mode = 0;
    spB8 = arg0->unk68;
    anim = &spC4->anim;
    if (GG->unkEF0 & 0x10) {
        GG->unk230 = 1;
        if (GG->unk1035 == 2) {
            func_801CC9B0();
        }
        return;
    }
    if (GG->unkEF0 & 0x8000) {
        func_801E4F60(0x1E);
        if (GG->unk4 != 0x38) {
            func_8011AAF4(D_80218120, 255, arg0, 0, 1,
                          10.0f, GG->unkE8->unk2C->unk30, GG->unkE8->unk2C->unk34, GG->unkE8->unk2C->unk38, 10.0f,
                          arg0->unk40 + GG->unkE8->unk2C->unk3C, arg0->unk44 + GG->unkE8->unk2C->unk40, arg0->unk48 + GG->unkE8->unk2C->unk44,
                          0.0f, 35.0f, -1, -1);
        }
        gobjSetMidProc(arg0, playerDamageDeathStart);
        return;
    }
    if (GG->unkEF0 & 1) {
        func_801E4F60(0);
        return;
    }
    if (GG->unkEF0 & 0x4000) {
        gobjSetMidProc(arg0, playerDemoCamLine21C);
        return;
    }
    if (GG->unkEF8 != 0 && GG->unk190 != 2) {
        GG->unkEF0 = GG->unkEF0 | 0x40;
    }
    if (GG->unkEF0 & 0x40) {
        if (GG->unkEF0 & 0x100) {
            done = playerMoveSettle(arg0, arg1, spC4);
            if (done != 0) {
                gobjSetMidProc(arg0, playerDemoSurfaceMain);
            }
        } else {
            GG->unkEF0 = GG->unkEF0 & 0xF0F1;
            GG->unkEF0 = GG->unkEF0 | 0x20;
            gobjSetMidProc(arg0, playerDemoSurfaceMain);
        }
        return;
    }
    switch (GG->unk18E) {
    case 1:
        func_800113D0(arg1, &spC4->anim.unk6);
        done = playerMoveSettle(arg0, arg1, spC4);
        if (done != 0) {
            func_801BF1A0(0);
            GG->unk18E++;
            gobjSetMidProc(arg0, func_801C1970);
            return;
        }
        GG->unk230 = 1;
        return;
    case 3:
        func_801C89D8();
    case 4:
        GG->unkEF0 = GG->unkEF0 & 0xEFFF;
    default:
        break;
    }
    GG->unk18E = 0;
    if (GG->unk4 == 0x5F) {
        return;
    }
    if (GG->unkBA4 != 0) {
        return;
    }
    if (spB8->unk4 & 0x1000) {
        busy = playerCountBusyFlags();
        if (busy == 0) {
            if (GG->unkEF0 & 0x100) {
                if (anim->unk0 == 0x1680015 || anim->unk0 == 0x1680017) {
                    if (GG->unk182 == 0 && GG->unk187 == 0) {
                        GG->unkEF0 = GG->unkEF0 | 0x10;
                        gobjCreateChild(arg0, gPauseMenuDesc);
                        func_8001F6E4();
                        GG->unk230 = 1;
                        for (i = 0; i < 4; i++) {
                            contPakRumbleStop(i);
                        }
                    }
                    return;
                }
            } else {
                if (GG->unk182 == 0 && GG->unk187 == 0) {
                    GG->unkEF0 = GG->unkEF0 | 0x10;
                    gobjCreateChild(arg0, gPauseMenuDesc);
                    func_8001F6E4();
                    GG->unk230 = 1;
                    for (i = 0; i < 4; i++) {
                        contPakRumbleStop(i);
                    }
                }
                return;
            }
        }
    }
    if ((GG->unkEF0 & 0x1000) && !(GG->unkEF0 & 0x2000) && GG->unk18E == 0) {
        gobjSetMidProc(arg0, playerDamageStart);
        return;
    }
    GG->unkEF0 = GG->unkEF0 & 0xEFFF;
    anim = &spC4->anim;
    if (GG->unkEF0 & 0x2000) {
        D_80216BF8--;
        if (D_80216BF8 <= 0) {
            D_80216BF8 = 0;
            GG->unkEF0 = GG->unkEF0 & 0xDFFF;
        }
    } else {
        D_80216BF8 = 0;
    }
    posx = PP5->unk4;
    posy = PP5->unk8;
    posz = PP5->unkC;
    spBE = func_80010550(arg1, spC4);
    PP5->unk4 = posx;
    PP5->unk8 = posy;
    PP5->unkC = posz;
    sx = -spB8->unk6 / 20.0;
    sy = spB8->unk8 / 20.0;
    D_8021AFB0 = sx * sx + sy * sy;
    if (D_8021AFB0 > 16.0) {
        D_8021AFB0 = 16.0f;
    }
    if ((GG->unkEF0 & 0x800) && D_8021AFB0 >= 14.0) {
        sp8A = (s16)(0x2800 - GG->unk232) & 0x1FFF;
    } else {
        cam = GG->unkE8->unk2C;
        sp8A = (s16)(func_8001EF38(cam->unk38 - cam->unk44, -(cam->unk30 - cam->unk3C)) + 0x800) & 0x1FFF;
    }
    if (sx * sx > 1.0 || sy * sy > 1.0) {
        DPRINTF(("stick over\n"));
    }
    GG->unk230 = 1;
    if (anim->unk0 != 0x1680050 && anim->unk0 != 0x168004C && anim->unk0 != 0x1680053) {
        D_80216BF0 = 0;
    }
    if (anim->unk0 != 0x1680041 && anim->unk0 != 0x1680057 && anim->unk0 != 0x1680054 &&
        anim->unk0 != 0x1680055 && anim->unk0 != 0x1680056 && anim->unk0 != 0x1680058) {
        D_80216BF4 = 0;
    }
    GG->unkEF0 = GG->unkEF0 & 0xF15F;
    switch (anim->unk0) {
    case 0x1900018:
    case 0x1900074:
    case 0x1900075:
    case 0x3480010:
        playerMoveCamOrbitMotion(arg0, arg1, spC4, spBE);
        return;
    case 0x168002B:
    case 0x168002E:
        GG->unkEF0 = GG->unkEF0 | 0x100;
        playerMoveSlide((void *)arg0, arg1, (void *)spC4, spBE);
        return;
    case 0x1680031:
        GG->unkEF0 = GG->unkEF0 | 0x2100;
    case 0x1680023:
    case 0x1680024:
    case 0x1680025:
    case 0x1680026:
        GG->unkEF0 = GG->unkEF0 | 0x400;
        func_801ED72C(arg0, arg1, spC4, spBE);
        return;
    case 0x168004F:
    case 0x1680050:
        GG->unkEF0 = GG->unkEF0 | 0x200;
        playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
        return;
    case 0x168004C:
    case 0x168004D:
    case 0x168004E:
        GG->unkEF0 = GG->unkEF0 | 0x200;
        playerMoveJumpForward((void *)arg0, arg1, (void *)spC4, spBE);
        return;
    case 0x1680032:
    case 0x1680033:
        GG->unkEF0 = GG->unkEF0 | 0x200;
    case 0x1680012:
    case 0x1680013:
    case 0x1680014:
    case 0x1680016:
        func_801E95D4(arg0, arg1, spC4, spBE, 0);
        return;
    case 0x1680015:
    case 0x1680017:
        lock = playerRideFloorObject();
        if (lock != 0) {
            return;
        }
        if (spB8->unk4 & 0x2000) {
            mode = 3;
        } else if (D_8021AFB0 > 1.0) {
            ang = PP5->unk12;
            r = func_8001EF38(sx, sy);
            if (r >= 0x871 && r < 0xA38) {
                PP5->unk12 = ang;
            } else if (r >= 0xA38 && r < 0x15C7) {
                mode = 2;
                PP5->unk12 = ang - (0x1000 - r) * 0.015625;
                PP5->unk12 = PP5->unk12 & 0x1FFF;
            } else if (r >= 0x15C7 && r < 0x178E) {
                PP5->unk12 = ang;
            } else {
                if (r < 0x871) {
                    PP5->unk12 = ang + r * 0.015625;
                } else {
                    PP5->unk12 = ang - (0x2000 - r) * 0.015625;
                }
                mode = 1;
                PP5->unk12 = PP5->unk12 & 0x1FFF;
            }
        }
        func_801E95D4(arg0, arg1, spC4, spBE, mode);
        return;
    case 0x168000D:
    case 0x168000E:
    case 0x168000F:
    case 0x1680010:
    case 0x1680011:
        GG->unkEF0 = GG->unkEF0 | 0x400;
        if (spB8->unk4 & 4) {
            if (D_801E4010 == 10) {
                func_801BF1A0(9);
            } else {
                func_801BF1A0(10);
            }
        }
        if (spB8->unk4 & 0x8000) {
            mode = 4;
        } else if (D_8021AFB0 > 1.0) {
            ang = PP5->unk12;
            PP5->unk12 = func_8001EF38(sx, sy);
            PP5->unk12 = PP5->unk12 + sp8A;
            d = (s16)(PP5->unk12 - ang) & 0x1FFF;
            if (d >= 0x400 && d < 0xC00) {
                PP5->unk12 = ang;
                mode = 1;
            } else if (d >= 0xC00 && d < 0x1400) {
                PP5->unk12 = ang;
            } else if (d >= 0x1400 && d < 0x1C00) {
                PP5->unk12 = ang;
                mode = 2;
            } else {
                PP5->unk12 = ang;
                mode = 3;
            }
        }
        playerMoveLedgeHang((void *)arg0, arg1, (void *)spC4, spBE, mode);
        return;
    case 0x1680007:
        if (D_8021AFB0 > 1.0) {
            ang = PP5->unk12;
            PP5->unk12 = func_8001EF38(sx, sy);
            PP5->unk12 = PP5->unk12 + sp8A;
            d = (s16)(PP5->unk12 - ang) & 0x1FFF;
            if (d >= 0xC00 && d < 0x1400) {
                mode = 1;
            }
            PP5->unk12 = ang;
        }
    case 0x1680021:
        GG->unkEF0 = GG->unkEF0 | 0x800;
        playerMoveClimbExit((void *)arg0, arg1, (void *)spC4, spBE, mode);
        return;
    case 0x1680022:
        GG->unkEF0 = GG->unkEF0 | 0x800;
        playerMoveTurnAround((void *)arg0, arg1, (void *)spC4, spBE);
        return;
    case 0x168002A:
    case 0x1680051:
    case 0x1680052:
    case 0x1680053:
        GG->unkEF0 = GG->unkEF0 | 0x200;
        D_801EDF0C(arg0, arg1, spC4, spBE);
        return;
    default:
        break;
    }
    GG->unkEF0 = GG->unkEF0 & 0xFEFF;
    floor = func_801C5A1C(PP5->unk4, PP5->unk8, PP5->unkC, PP5->unk4, PP5->unk8 - 18.0, PP5->unkC);
    if (floor != 0 && GG->unk35A == 0x18) {
        playerMoveSlide((void *)arg0, arg1, (void *)spC4, spBE);
        return;
    }
    if (func_801C5A1C(PP5->unk4, PP5->unk8, PP5->unkC, PP5->unk4, PP5->unk8 - 5.0, PP5->unkC) != 0 || (arg0->unk30 & 4)) {
        if ((GG->unkEF4 & 0x10) && (spB8->unk4 & 0x8000)) {
            GG->unkEF4 = GG->unkEF4 | 1;
            return;
        }
        if (spB8->unk2 & 0x10) {
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
            gobjSetMidProc(arg0, playerMoveAim);
            return;
        }
        if ((spB8->unk2 & 4) && (camGetEventId() == 0 || camGetMode() == 2)) {
            arg0->unk2C = arg0->unk2C & ~0x80;
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
            gobjSetMidProc(arg0, cam_operation1_selfview_main);
            return;
        }
        if ((spB8->unk2 & 2) && camGetEventId() == 0 && camGetMode() == 2) {
            arg0->unk2C = arg0->unk2C & ~0x80;
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
            gobjSetMidProc(arg0, camOperation3Start);
            return;
        }
        if ((spB8->unk2 & 1) && camGetEventId() == 0 && camGetMode() == 2) {
            arg0->unk2C = arg0->unk2C & ~0x80;
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
            gobjSetMidProc(arg0, camOperation2Start);
            return;
        }
        if (D_8021AFB0 > 1.0) {
            GG->unkEF0 = GG->unkEF0 | 0x800;
            if (anim->unk0 == 0x1680057 || anim->unk0 == 0x1680054 || anim->unk0 == 0x1680055 ||
                anim->unk0 == 0x1680056 || anim->unk0 == 0x1680058) {
                anim->unk0 = 0x1680041;
                anim->unk4 = 0;
                anim->unk6 = 0;
                anim->unk8 = 1.0f;
                func_8013A28C(arg1, *(playerMoveJog_Sub *)anim);
            }
            ang = PP5->unk12;
            PP5->unk12 = func_8001EF38(sx, sy);
            PP5->unk12 = PP5->unk12 + sp8A;
            d = PP5->unk12 - ang;
            if (d & 0x1000) {
                d = (d & 0x1FFF) - 0x2000;
            } else {
                d = d & 0x1FFF;
            }
            if ((d < 0 ? -d : d) < 0x300) {
                turn = playerCheckNearItem(d, ang);
                if (turn != 0) {
                    gobjSetMidProc(arg0, playerItemStart);
                    return;
                }
            }
            if (anim->unk0 == 0x1680041 || anim->unk0 == 0x1680002) {
                if (d < -0x100) {
                    PP5->unk12 = (s16)(ang - 0x100) & 0x1FFF;
                } else if (d > 0x100) {
                    PP5->unk12 = (s16)(ang + 0x100) & 0x1FFF;
                } else {
                    arg0->unk2C = arg0->unk2C & ~0x80;
                }
                wall = func_801C5A1C(PP5->unk4, PP5->unk8 + 8.0, PP5->unkC, func_8001EAD0(PP5->unk12) * 10.0 + PP5->unk4, PP5->unk8 + 8.0,
                                  func_8001EB64(PP5->unk12) * 10.0 + PP5->unkC);
                if (wall != 0) {
                    if (spB8->unk4 & 0x8000) {
                        guard = func_801ED72C(arg0, arg1, spC4, 0);
                        if (guard != 0) {
                            return;
                        }
                        flag = 1;
                    } else {
                        flag = 1;
                    }
                } else {
                    flag = 0;
                }
                if (!(arg0->unk2C & 0x80)) {
                    func_80011140(arg1, (s32)spC4, D_80216B9C, 8);
                    arg0->unk40 = func_8001EAD0(PP5->unk12) * (D_8021AFB0 - 1.0) / 40.0;
                    arg0->unk48 = func_8001EB64(PP5->unk12) * (D_8021AFB0 - 1.0) / 40.0;
                    if (spB8->unk4 & 0x8000) {
                        if (flag) {
                            playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
                            return;
                        }
                        playerMoveJumpForward((void *)arg0, arg1, (void *)spC4, spBE);
                    }
                    return;
                }
                if (spB8->unk4 & 0x8000) {
                    if (flag) {
                        playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
                        return;
                    }
                    playerMoveJumpForward((void *)arg0, arg1, (void *)spC4, spBE);
                    return;
                }
                if (anim->unk0 == 0x1680002) {
                    arg0->unk40 = 0.0f;
                    arg0->unk48 = 0.0f;
                    if (spBE != 0) {
                        anim->unk0 = 0x168003E;
                        anim->unk4 = 0;
                        anim->unk6 = 0x1000;
                        anim->unk8 = 1.0f;
                        func_8013A28C(arg1, *(playerMoveJog_Sub *)anim);
                        arg0->unk2C = arg0->unk2C & ~0x80;
                    }
                } else {
                    arg0->unk40 = 0.0f;
                    arg0->unk48 = 0.0f;
                    anim->unk0 = 0x1680002;
                    anim->unk4 = 0;
                    anim->unk6 = 0;
                    func_8013A28C(arg1, *(playerMoveJog_Sub *)anim);
                }
                return;
            }
            if (anim->unk0 == 0x168003E || anim->unk0 == 0x168003F) {
                if (d < -0x100) {
                    PP5->unk12 = (s16)(ang - 0x100) & 0x1FFF;
                    if (D_8021AFB0 > 13.0) {
                        D_8021AFB0 = 12.5f;
                    }
                } else if (d > 0x100) {
                    PP5->unk12 = (s16)(ang + 0x100) & 0x1FFF;
                    if (D_8021AFB0 > 13.0) {
                        D_8021AFB0 = 12.5f;
                    }
                }
            } else if (anim->unk0 == 0x1680040) {
                if (d < -0x100) {
                    PP5->unk12 = (s16)(ang - 0x100) & 0x1FFF;
                } else if (d > 0x100) {
                    PP5->unk12 = (s16)(ang + 0x100) & 0x1FFF;
                }
            }
            wall = func_801C5A1C(PP5->unk4, PP5->unk8 + 8.0, PP5->unkC, func_8001EAD0(PP5->unk12) * 10.0 + PP5->unk4, PP5->unk8 + 8.0,
                              func_8001EB64(PP5->unk12) * 10.0 + PP5->unkC);
            if (wall != 0) {
                if (spB8->unk4 & 0x8000) {
                    guard = func_801ED72C(arg0, arg1, spC4, 0);
                    if (guard != 0) {
                        return;
                    }
                    flag = 1;
                } else {
                    flag = 1;
                }
            } else {
                flag = 0;
            }
            if (D_8021AFB0 < 6.0) {
                if (spB8->unk4 & 0x8000) {
                    if (flag) {
                        playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
                        return;
                    }
                    playerMoveJumpForward((void *)arg0, arg1, (void *)spC4, spBE);
                    return;
                }
                playerMoveWalk((void *)arg0, arg1, (void *)spC4, spBE);
                return;
            }
            if (D_8021AFB0 < 14.0) {
                if (spB8->unk4 & 0x8000) {
                    if (flag) {
                        playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
                        return;
                    }
                    playerMoveJumpForward((void *)arg0, arg1, (void *)spC4, spBE);
                    return;
                }
                playerMoveJog((void *)arg0, arg1, (void *)spC4, spBE);
                return;
            }
            if (spB8->unk4 & 0x8000) {
                if (flag) {
                    playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
                    return;
                }
                playerMoveJumpForward((void *)arg0, arg1, (void *)spC4, spBE);
                return;
            }
            playerMoveRun((void *)arg0, arg1, (void *)spC4, spBE);
            return;
        }
        if (spB8->unk4 & 0x8000) {
            if (anim->unk0 == 0x1680041 || anim->unk0 == 0x1680057 || anim->unk0 == 0x1680054 ||
                anim->unk0 == 0x1680055 || anim->unk0 == 0x1680056 || anim->unk0 == 0x1680058) {
                GG->unk230 = 0;
            }
            guard = func_801ED72C(arg0, arg1, spC4, 0);
            if (guard == 0) {
                playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
            }
            return;
        }
        if (spB8->unk2 & 0x2000) {
            if (func_801C5A1C(PP5->unk4, PP5->unk8 + 1.0, PP5->unkC, PP5->unk4, PP5->unk8 - 3.0, PP5->unkC) != 0) {
                if (GG->unk35A != 0x11 && GG->unk35A != 0x28 && func_801C7B18() != 0) {
                    func_801E95D4(arg0, arg1, spC4, spBE, 0);
                    return;
                }
                GG->unk230 = 0;
                playerMoveIdle((s32)arg0, arg1, spC4, spBE);
                return;
            }
            GG->unk230 = 0;
            playerMoveIdle((s32)arg0, arg1, spC4, spBE);
            return;
        }
        if (anim->unk0 == 0x1680041 || anim->unk0 == 0x1680057 || anim->unk0 == 0x1680054 ||
            anim->unk0 == 0x1680055 || anim->unk0 == 0x1680056 || anim->unk0 == 0x1680058) {
            GG->unk230 = 0;
        }
        playerMoveIdle((s32)arg0, arg1, spC4, spBE);
        GG->unkEF0 = GG->unkEF0 | 0x80;
        /* Sign check on an unsigned counter: never true, so the back end folds the test away (uopt keeps it,
           ugen emits a never-taken branch, as1 deletes it). The print it guarded is compiled out. */
        done = GG->unkEF8 < 0;
        if (!done) {
            DPRINTF(("count ok\n"));
        }
        return;
    }
    arg0->unk2C = arg0->unk2C | 0x60;
    if (func_801C5A1C(PP5->unk4, PP5->unk8 + 2.0, PP5->unkC, PP5->unk4, PP5->unk8 - 15.0, PP5->unkC) == 0 &&
        (GG->unk35A != 0x16 || GG->unk35A != 0x1A)) {
        anim->unk0 = 0x1680053;
        anim->unk4 = 0;
        anim->unk6 = 1;
        func_8013A28C(arg1, *(playerMoveJog_Sub *)anim);
        arg0->unk40 = arg0->unk40 * 0.5;
        arg0->unk48 = arg0->unk48 * 0.5;
        func_801E4F60(GG->unkEFC | 4 | 8);
        GG->unkEF0 = GG->unkEF0 | 0x208;
        return;
    }
    playerMoveIdle((s32)arg0, arg1, spC4, spBE);
}
#undef DPRINTF
#undef GG
#undef PP5
#undef gPauseMenuDesc
#undef D_801BBBF0__g
#undef D_801E4010
#undef D_801EDF0C
#undef D_801F1888
#undef D_80216B9C
#undef D_80216BF0
#undef D_80216BF4
#undef D_80216BF8
#undef D_80218120
#undef D_8021AFB0
#undef contPakRumbleStop
#undef gobjCreateChild
#undef gobjSetMidProc
#undef func_80010550
#undef func_80011140
#undef func_800113D0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8001F6E4
#undef cam_operation1_selfview_main
#undef camOperation2Start
#undef camOperation3Start
#undef func_8011AAF4
#undef camGetMode
#undef camGetEventId
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C1970
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801C89D8
#undef func_801CC9B0
#undef func_801E4F60
#undef func_801E5010_Anim
#undef func_801E5010_Arg0
#undef func_801E5010_Cam
#undef func_801E5010_CamMid
#undef func_801E5010_Data
#undef func_801E5010_G
#undef func_801E5010_In
#undef func_801E5010_Mid
#undef func_801E5010_Stick
#undef playerMoveIdle
#undef playerMoveWalk
#undef playerMoveWalk_Arg0
#undef playerMoveWalk_Arg2
#undef playerMoveWalk_Sub
#undef playerMoveJog
#undef playerMoveJog_Arg0
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveRun
#undef playerMoveJumpForward
#undef playerMoveJumpForward_Arg0
#undef playerMoveJumpForward_Arg2
#undef playerMoveJumpForward_Stick
#undef playerMoveJumpForward_Sub
#undef playerMoveJumpUp
#undef playerMoveJumpUp_Arg0
#undef playerMoveJumpUp_Arg2
#undef playerMoveJumpUp_Arg4
#undef playerMoveJumpUp_Sub
#undef func_801E95D4
#undef playerMoveLedgeHang
#undef playerMoveLedgeHang_Arg2
#undef playerMoveLedgeHang_StructArg2
#undef playerMoveLedgeHang_StructSub
#undef playerMoveLedgeHang_Sub
#undef playerMoveCamOrbitMotion
#undef playerMoveClimbExit
#undef playerMoveTurnAround
#undef playerMoveTurnAround_Arg2
#undef playerMoveTurnAround_Sub
#undef func_801ED72C
#undef playerMoveSlide
#undef playerMoveSlide_StructArg
#undef playerMoveSettle
#undef playerResumeEnd_Table
#undef playerMoveAim
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructData
#undef playerMoveAim_StructObj
#undef playerCountBusyFlags
#undef playerRideFloorObject
#undef playerCheckNearItem
#undef playerItemStart
#undef playerDamageStart
#undef playerDamageDeathStart
#undef playerDemoSurfaceMain
#undef playerDemoCamLine21C
#define DPRINTF(args)
#define gPauseMenuDesc gPauseMenuDesc__func_801E5010
#define D_801E4010 D_801E4010__func_801E5010
#define D_801EDF0C D_801EDF0C__func_801E5010
#define D_801F1888 D_801F1888__func_801E5010
#define D_80216B9C D_80216B9C__func_801E5010
#define D_80216BF0 D_80216BF0__func_801E5010
#define D_80216BF4 D_80216BF4__func_801E5010
#define D_80216BF8 D_80216BF8__func_801E5010
#define D_80218120 D_80218120__func_801E5010
#define D_8021AFB0 D_8021AFB0__func_801E5010
#define GG (&D_801BBBF0__g)
#define PP5 (GG->unkE0->unk2C)
#define contPakRumbleStop contPakRumbleStop__func_801E5010
#define gobjCreateChild gobjCreateChild__func_801E5010
#define gobjSetMidProc gobjSetMidProc__func_801E5010
#define func_80010550 func_80010550__func_801E5010
#define func_80011140 func_80011140__func_801E5010
#define func_800113D0 func_800113D0__func_801E5010
#define func_8001EAD0 func_8001EAD0__func_801E5010
#define func_8001EB64 func_8001EB64__func_801E5010
#define func_8001EF38 func_8001EF38__func_801E5010
#define func_8001F6E4 func_8001F6E4__func_801E5010
#define cam_operation1_selfview_main cam_operation1_selfview_main__func_801E5010
#define camOperation2Start camOperation2Start__func_801E5010
#define camOperation3Start camOperation3Start__func_801E5010
#define func_8011AAF4 func_8011AAF4__func_801E5010
#define camGetMode camGetMode__func_801E5010
#define camGetEventId camGetEventId__func_801E5010
#define func_8013A28C func_8013A28C__func_801E5010
#define func_801BF1A0 func_801BF1A0__func_801E5010
#define func_801C1970 func_801C1970__func_801E5010
#define func_801C5A1C func_801C5A1C__func_801E5010
#define func_801C7B18 func_801C7B18__func_801E5010
#define func_801C89D8 func_801C89D8__func_801E5010
#define func_801CC9B0 func_801CC9B0__func_801E5010
#define func_801E4F60 func_801E4F60__func_801E5010
#define playerMoveIdle playerMoveIdle__func_801E5010
#define playerMoveWalk playerMoveWalk__func_801E5010
#define playerMoveWalk_Arg0 playerMoveWalk_Arg0__func_801E5010
#define playerMoveWalk_Arg2 playerMoveWalk_Arg2__func_801E5010
#define playerMoveWalk_Sub playerMoveWalk_Sub__func_801E5010
#define playerMoveJog playerMoveJog__func_801E5010
#define playerMoveJog_Arg0 playerMoveJog_Arg0__func_801E5010
#define playerMoveJog_Arg2 playerMoveJog_Arg2__func_801E5010
#define playerMoveJog_Sub playerMoveJog_Sub__func_801E5010
#define playerMoveRun playerMoveRun__func_801E5010
#define playerMoveJumpForward playerMoveJumpForward__func_801E5010
#define playerMoveJumpForward_Arg0 playerMoveJumpForward_Arg0__func_801E5010
#define playerMoveJumpForward_Arg2 playerMoveJumpForward_Arg2__func_801E5010
#define playerMoveJumpForward_Stick playerMoveJumpForward_Stick__func_801E5010
#define playerMoveJumpForward_Sub playerMoveJumpForward_Sub__func_801E5010
#define playerMoveJumpUp playerMoveJumpUp__func_801E5010
#define playerMoveJumpUp_Arg0 playerMoveJumpUp_Arg0__func_801E5010
#define playerMoveJumpUp_Arg2 playerMoveJumpUp_Arg2__func_801E5010
#define playerMoveJumpUp_Arg4 playerMoveJumpUp_Arg4__func_801E5010
#define playerMoveJumpUp_Sub playerMoveJumpUp_Sub__func_801E5010
#define func_801E95D4 func_801E95D4__func_801E5010
#define playerMoveLedgeHang playerMoveLedgeHang__func_801E5010
#define playerMoveLedgeHang_Arg2 playerMoveLedgeHang_Arg2__func_801E5010
#define playerMoveLedgeHang_StructArg2 playerMoveLedgeHang_StructArg2__func_801E5010
#define playerMoveLedgeHang_StructSub playerMoveLedgeHang_StructSub__func_801E5010
#define playerMoveLedgeHang_Sub playerMoveLedgeHang_Sub__func_801E5010
#define playerMoveCamOrbitMotion playerMoveCamOrbitMotion__func_801E5010
#define playerMoveClimbExit playerMoveClimbExit__func_801E5010
#define playerMoveTurnAround playerMoveTurnAround__func_801E5010
#define playerMoveTurnAround_Arg2 playerMoveTurnAround_Arg2__func_801E5010
#define playerMoveTurnAround_Sub playerMoveTurnAround_Sub__func_801E5010
#define func_801ED72C func_801ED72C__func_801E5010
#define playerMoveSlide playerMoveSlide__func_801E5010
#define playerMoveSlide_StructArg playerMoveSlide_StructArg__func_801E5010
#define playerMoveSettle playerMoveSettle__func_801E5010
#define playerResumeEnd_Table playerResumeEnd_Table__func_801E5010
#define playerMoveAim playerMoveAim__func_801E5010
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__func_801E5010
#define playerMoveAim_StructData playerMoveAim_StructData__func_801E5010
#define playerMoveAim_StructObj playerMoveAim_StructObj__func_801E5010
#define playerCountBusyFlags playerCountBusyFlags__func_801E5010
#define playerRideFloorObject playerRideFloorObject__func_801E5010
#define playerCheckNearItem playerCheckNearItem__func_801E5010
#define playerItemStart playerItemStart__func_801E5010
#define playerDamageStart playerDamageStart__func_801E5010
#define playerDamageDeathStart playerDamageDeathStart__func_801E5010
#define playerDemoSurfaceMain playerDemoSurfaceMain__func_801E5010
#define playerDemoCamLine21C playerDemoCamLine21C__func_801E5010
#undef DPRINTF
#undef GG
#undef PP5
#undef gPauseMenuDesc
#undef D_801E4010
#undef D_801EDF0C
#undef D_801F1888
#undef D_80216B9C
#undef D_80216BF0
#undef D_80216BF4
#undef D_80216BF8
#undef D_80218120
#undef D_8021AFB0
#undef contPakRumbleStop
#undef gobjCreateChild
#undef gobjSetMidProc
#undef func_80010550
#undef func_80011140
#undef func_800113D0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8001F6E4
#undef cam_operation1_selfview_main
#undef camOperation2Start
#undef camOperation3Start
#undef func_8011AAF4
#undef camGetMode
#undef camGetEventId
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C1970
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801C89D8
#undef func_801CC9B0
#undef func_801E4F60
#undef playerMoveIdle
#undef playerMoveWalk
#undef playerMoveWalk_Arg0
#undef playerMoveWalk_Arg2
#undef playerMoveWalk_Sub
#undef playerMoveJog
#undef playerMoveJog_Arg0
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveRun
#undef playerMoveJumpForward
#undef playerMoveJumpForward_Arg0
#undef playerMoveJumpForward_Arg2
#undef playerMoveJumpForward_Stick
#undef playerMoveJumpForward_Sub
#undef playerMoveJumpUp
#undef playerMoveJumpUp_Arg0
#undef playerMoveJumpUp_Arg2
#undef playerMoveJumpUp_Arg4
#undef playerMoveJumpUp_Sub
#undef func_801E95D4
#undef playerMoveLedgeHang
#undef playerMoveLedgeHang_Arg2
#undef playerMoveLedgeHang_StructArg2
#undef playerMoveLedgeHang_StructSub
#undef playerMoveLedgeHang_Sub
#undef playerMoveCamOrbitMotion
#undef playerMoveClimbExit
#undef playerMoveTurnAround
#undef playerMoveTurnAround_Arg2
#undef playerMoveTurnAround_Sub
#undef func_801ED72C
#undef playerMoveSlide
#undef playerMoveSlide_StructArg
#undef playerMoveSettle
#undef playerResumeEnd_Table
#undef playerMoveAim
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructData
#undef playerMoveAim_StructObj
#undef playerCountBusyFlags
#undef playerRideFloorObject
#undef playerCheckNearItem
#undef playerItemStart
#undef playerDamageStart
#undef playerDamageDeathStart
#undef playerDemoSurfaceMain
#undef playerDemoCamLine21C

#define D_80011140 D_80011140__playerMoveIdle
#define D_80011198 D_80011198__playerMoveIdle
#define D_80011258 D_80011258__playerMoveIdle
#define D_80216B90 D_80216B90__playerMoveIdle
#define D_80216B9C D_80216B9C__playerMoveIdle
#define D_80216BA8 D_80216BA8__playerMoveIdle
#define D_80216BE4 D_80216BE4__playerMoveIdle
#define D_80216BF4 D_80216BF4__playerMoveIdle
#define D_8021AFC2 D_8021AFC2__playerMoveIdle
#define func_80011140__playerMoveIdle func_80011140__playerMoveIdle__playerMoveIdle
#define func_800111E0 func_800111E0__playerMoveIdle
#define randInt randInt__playerMoveIdle
#define func_8013A28C func_8013A28C__playerMoveIdle
#define playerMoveWalk_Arg0 playerMoveWalk_Arg0__playerMoveIdle
#define playerMoveWalk_Table playerMoveWalk_Table__playerMoveIdle
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveIdle
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveIdle
typedef struct playerMoveWalk_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerMoveWalk_Table;
extern u16 D_80011140(s32, s32, playerMoveWalk_Table, s32);
extern s32 D_80011258(s32, void *);
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern playerResumeEnd_Table D_80216B9C;
extern playerResumeEnd_Table D_80216BA8;
extern void func_800111E0(s32, void *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
typedef struct playerMoveWalk_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveWalk_Arg0;


extern u16 D_80216BF4;
extern u8 D_8021AFC2;
extern playerResumeEnd_Table D_80216BE4;
extern s32 randInt(s32);
extern void D_80011198(s32, void *);
extern s32 func_80011140__playerMoveIdle(s32, void *, playerResumeEnd_Table, s32);

typedef struct playerMoveIdle_StructState {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} playerMoveIdle_StructState;

#define ARG2 (*arg2Ref)
#define STATE ((playerMoveIdle_StructState *)((u8 *)ARG2 + 0x1C))
#define PLAY() func_8013A28C(arg1, *(playerMoveJog_Sub *)state)
#define MOVE(table, time) D_80011140(arg1, ARG2, *(playerMoveWalk_Table *)&(table), time)
#define FLAGS actor->unk2C
#define X actor->unk40
#define Z actor->unk48

void playerMoveIdle(arg0, arg1, arg2, arg3)
s32 arg0;
s32 arg1;
void *arg2;
u16 arg3;
{
    f64 divisor;
    playerMoveIdle_StructState *state;
    u16 var_a3 = arg3;
    playerMoveWalk_Arg0 *actor = (playerMoveWalk_Arg0 *)arg0;
    void **arg2Ref = &arg2;

    FLAGS |= 0x40;
    switch (STATE->id) {
    case 0x1680041:
        state = STATE;
        if (1.0 != state->speed) {
            state->speed = 1.0f;
            PLAY();
        }
        FLAGS |= 0x60;
        if (D_80216BF4 >= 301) {
            D_80216BF4 = 0;
            D_8021AFC2 = 0;
            if (randInt(4) == 3) {
                state->id = 0x1680054;
                state->frame = 0;
                state->flags = 0;
                state->speed = 1.0f;
                PLAY();
            } else {
                D_80011198(arg1, ARG2);
                D_8021AFC2 = 1;
                MOVE(D_80216BE4, 10);
            }
            X = 0.0f;
            Z = 0.0f;
        } else if (D_8021AFC2 != 0) {
            if (func_80011140__playerMoveIdle(arg1, ARG2, D_80216BE4, 10)) {
                D_8021AFC2 = 0;
            }
        } else {
            func_800111E0(arg1, &state->flags);
            FLAGS |= 0x80;
            X = 0.0f;
            Z = 0.0f;
            D_80216BF4++;
        }
        break;
    case 0x1680057:
        FLAGS &= ~0x80;
        Z = 0.0f;
        X = 0.0f;
        if (var_a3) {
            state = STATE;
            if (state->flags & 2) {
                D_80216BF4 = 0;
                MOVE(D_80216B90, 10);
            } else {
                state->id = 0x1680058;
                state->frame = 0;
                state->flags = 0x1100;
                state->speed = 2.0f;
                PLAY();
            }
        }
        break;
    case 0x1680058:
        FLAGS &= ~0x80;
        if (D_80216BF4 >= 301 && ((state = STATE)->flags & 0x100)) {
            D_80011258(arg1, &state->flags);
        }
        if (var_a3) {
            state = STATE;
            state->id = 0x1680057;
            state->frame = 27;
            state->flags = 0x1002;
            state->speed = 1.0f;
            PLAY();
        } else {
            D_80216BF4++;
        }
        Z = 0.0f;
        X = 0.0f;
        break;
    case 0x1680054:
        if (var_a3) {
            D_80216BF4 = 0;
            state = STATE;
            state->id = 0x1680055;
            state->flags = 0x100;
            state->frame = 0;
            state->speed = 3.0f;
            PLAY();
        }
        break;
    case 0x1680056:
        if (var_a3) {
            D_80216BF4 = 0;
            state = STATE;
            state->id = 0x1680041;
            state->flags = 0;
            state->frame = 0;
            state->speed = 1.0f;
            PLAY();
        }
        break;
    case 0x1680055:
        if (D_80216BF4 >= 301 && ((state = STATE)->flags & 0x100)) {
            D_80011258(arg1, &state->flags);
        }
        if (var_a3) {
            state = STATE;
            state->id = 0x1680056;
            state->frame = 0;
            state->flags = 0;
            state->speed = 1.0f;
            PLAY();
        } else {
            D_80216BF4++;
        }
        break;
    case 0x1680040:
        divisor = 1.1;
        MOVE(D_80216BA8, 5);
        X /= divisor;
        Z /= divisor;
        break;
    case 0x168003F:
        MOVE(D_80216B9C, 5);
        FLAGS |= 0x80;
        divisor = 1.3;
        X /= divisor;
        Z /= divisor;
        break;
    case 0x168003E:
    default:
        MOVE(D_80216B90, 5);
        FLAGS |= 0x80;
        divisor = 1.2;
        X /= divisor;
        Z /= divisor;
        break;
    }
}
#undef ARG2
#undef STATE
#undef PLAY
#undef MOVE
#undef FLAGS
#undef X
#undef Z
#undef D_80011140
#undef D_80011198
#undef D_80011258
#undef D_80216B90
#undef D_80216B9C
#undef D_80216BA8
#undef D_80216BE4
#undef D_80216BF4
#undef D_8021AFC2
#undef func_80011140__playerMoveIdle
#undef func_800111E0
#undef randInt
#undef func_8013A28C
#undef playerMoveWalk_Arg0
#undef playerMoveWalk_Table
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table

extern f32 D_8021AFB0;

extern u8 D_801BBCD0__playerMoveWalk[], D_80216B9C__playerMoveWalk[];
typedef struct playerMoveWalk_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveWalk_Sub;
typedef struct playerMoveWalk_Arg2 {
    u8 pad[0x1C];
    playerMoveWalk_Sub unk1C;
} playerMoveWalk_Arg2;
typedef struct playerMoveWalk_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveWalk_Arg0;
typedef struct playerMoveWalk_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveWalk_Inner;
typedef struct playerMoveWalk_Outer {
    u8 pad[0x2C];
    playerMoveWalk_Inner *unk2C;
} playerMoveWalk_Outer;
typedef struct playerMoveWalk_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerMoveWalk_Table;

extern u16 D_80011140(s32, s32, playerMoveWalk_Table, s32);
extern void D_8013A28C(s32, playerMoveWalk_Sub);
extern void func_800111E0(s32, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

/* globals reached from an earlier-declared symbol */
#define GOUTER (*(playerMoveWalk_Outer **)&D_801BBCD0__playerMoveWalk)
#define GTABLE (*(playerMoveWalk_Table *)D_80216B9C__playerMoveWalk)
#define GSCALE D_8021AFB0

void playerMoveWalk(playerMoveWalk_Arg0 *arg0, s32 arg1, playerMoveWalk_Arg2 *arg2, s32 arg3) {
    playerMoveWalk_Sub *p = &arg2->unk1C;
    s32 t = p->unk0;

    if (t == 0x168003E) goto a;
    if (t == 0x168003F) goto def;
    if (t == 0x1680040) goto def;
    if (t != 0x1680041) goto def;
    goto def;
a:
    if ((f64)p->unk8 != 1.0) {
        p->unk8 = 1.0f;
    }
    D_8013A28C(arg1, *p);
    arg0->unk2C = (arg0->unk2C | 0x60);
    arg0->unk2C = arg0->unk2C & ~0x80;
    func_800111E0(arg1, &p->unk6);
    arg0->unk40 = (f32)(((f64)func_8001EAD0(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
    arg0->unk48 = (f32)(((f64)func_8001EB64(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
    return;
def:
    D_80011140(arg1, arg2, GTABLE, 5);
    arg0->unk2C = arg0->unk2C & ~0x80;
    arg0->unk40 = (f32)(((f64)func_8001EAD0(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
    arg0->unk48 = (f32)(((f64)func_8001EB64(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
}
#undef GOUTER
#undef GTABLE
#undef GSCALE

typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);

typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;

typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;

typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;

typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;

typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;

extern playerMoveJog_Outer *D_801BBCD0;
extern playerResumeEnd_Table D_80216B9C;
extern playerResumeEnd_Table D_80216BA8;

#define D_801BBCD0 D_801BBCD0__playerMoveJog
#define D_80216B9C D_80216B9C__playerMoveJog
#define D_80216BA8 D_80216BA8__playerMoveJog
#define func_80011140 func_80011140__playerMoveJog
#define func_8013A28C func_8013A28C__playerMoveJog
#define playerMoveJog_Arg0 playerMoveJog_Arg0__playerMoveJog
#define playerMoveJog_Arg2 playerMoveJog_Arg2__playerMoveJog
#define playerMoveJog_Inner playerMoveJog_Inner__playerMoveJog
#define playerMoveJog_Outer playerMoveJog_Outer__playerMoveJog
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveJog
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveJog
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
extern playerMoveJog_Outer *D_801BBCD0;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216BA8;
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;


extern playerResumeEnd_Table D_80216B9C;

typedef struct playerMoveJog_StructMotion {
    f32 directionX;
    f32 directionZ;
    f64 normalization;
} playerMoveJog_StructMotion;

void playerMoveJog(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, s32 arg3) {
    playerMoveJog_StructMotion motion;
    playerMoveJog_Sub *s;

    s = &arg2->unk1C;
    if (arg2->unk1C.unk0 == 0x168003E) goto def;
    if (arg2->unk1C.unk0 == 0x168003F) goto caseA;
    if (arg2->unk1C.unk0 == 0x1680040) goto caseC;
    if (arg2->unk1C.unk0 != 0x1680041) goto def;
    goto caseB;

caseA:
    if (s->unk8 != 1.0) {
        s->unk8 = 1.0f;
    }
    func_8013A28C(arg1, *s);
    arg0->unk2C |= 0x60;
    arg0->unk2C &= ~0x80;
    func_800111E0(arg1, &s->unk6);
    if (D_8021AFB0 >= 6.0) {
        arg0->unk40 = func_8001EAD0(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
        arg0->unk48 = func_8001EB64(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
    }
    return;

caseB:
    func_80011140(arg1, arg2, D_80216B9C, 5);
    arg0->unk2C &= ~0x80;
    arg0->unk40 = func_8001EAD0(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 3.0) / 20.0;
    arg0->unk48 = func_8001EB64(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 3.0) / 20.0;
    return;

caseC:
    func_80011140(arg1, arg2, *(playerResumeEnd_Table *)&D_80216BA8, 4);
    arg0->unk2C &= ~0x80;
    if (D_8021AFB0 >= 6.0) {
        arg0->unk40 = func_8001EAD0(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
        arg0->unk48 = func_8001EB64(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
    }
    return;

def:
    func_80011140(arg1, arg2, *(playerResumeEnd_Table *)&D_80216BA8, 4);
    arg0->unk2C &= ~0x80;
    if (D_8021AFB0 >= 6.0) {
        motion.normalization = 20.0;
        motion.directionX = func_8001EAD0(D_801BBCD0->unk2C->unk12);
        arg0->unk40 = motion.directionX * (D_8021AFB0 - 3.0) / motion.normalization;
        motion.directionZ = func_8001EB64(D_801BBCD0->unk2C->unk12);
        arg0->unk48 = motion.directionZ * (D_8021AFB0 - 3.0) / motion.normalization;
    }
}
#undef D_801BBCD0
#undef D_80216B9C
#undef D_80216BA8
#undef func_80011140
#undef func_8013A28C
#undef playerMoveJog_Arg0
#undef playerMoveJog_Arg2
#undef playerMoveJog_Inner
#undef playerMoveJog_Outer
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table

extern f32 func_8002FC20(f32);
extern s32 D_80011258(s32, void *);

#define D_801BBCD0 D_801BBCD0__playerMoveRun
#define func_8013A28C func_8013A28C__playerMoveRun
#define playerMoveJog_Arg0 playerMoveJog_Arg0__playerMoveRun
#define playerMoveJog_Arg2 playerMoveJog_Arg2__playerMoveRun
#define playerMoveJog_Inner playerMoveJog_Inner__playerMoveRun
#define playerMoveJog_Outer playerMoveJog_Outer__playerMoveRun
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveRun
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
extern playerMoveJog_Outer *D_801BBCD0;
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;

void playerMoveRun(playerMoveJog_Arg0 *obj, s32 id, playerMoveJog_Arg2 *state, s32 flags) {
    f32 sq;
    f32 dx;
    f32 dz;
    playerMoveJog_Sub *v;
    f32 len;
    f32 fs;

    v = &state->unk1C;
    if (v->unk0 == 0x01680040) {
        if ((f64)v->unk8 != 1.0) {
            v->unk8 = 1.0f;
        }
        func_8013A28C(id, *v);
        obj->unk2C |= 0x60;
        obj->unk2C &= ~0x80;
        func_800111E0(id, &v->unk6);
        sq = obj->unk48 * obj->unk48 + obj->unk40 * obj->unk40;
        len = func_8002FC20(sq);
        fs = (D_8021AFB0 - 1.0) / 6.0;
        fs = len + (fs - len) * 0.0625;
        dx = func_8001EAD0(D_801BBCD0->unk2C->unk12);
        obj->unk40 = dx * fs;
        dz = func_8001EB64(D_801BBCD0->unk2C->unk12);
        obj->unk48 = dz * fs;
        return;
    }
    if (D_80011258(id, &v->unk6) == 0) {
        v->unk0 = 0x01680040;
        v->unk4 = 0;
        v->unk6 = 0x1000;
        func_8013A28C(id, *v);
        obj->unk2C &= ~0x80;
        sq = obj->unk48 * obj->unk48 + obj->unk40 * obj->unk40;
        len = func_8002FC20(sq);
        fs = (D_8021AFB0 - 1.0) / 6.0;
        fs = len + (fs - len) * 0.0625;
        dx = func_8001EAD0(D_801BBCD0->unk2C->unk12);
        obj->unk40 = dx * fs;
        dz = func_8001EB64(D_801BBCD0->unk2C->unk12);
        obj->unk48 = dz * fs;
    }
}
#undef D_801BBCD0
#undef func_8013A28C
#undef playerMoveJog_Arg0
#undef playerMoveJog_Arg2
#undef playerMoveJog_Inner
#undef playerMoveJog_Outer
#undef playerMoveJog_Sub

#define B_8021AFC4 B_8021AFC4__playerMoveJumpForward
#define B_8021AFC8 B_8021AFC8__playerMoveJumpForward
#define D_80011198 D_80011198__playerMoveJumpForward
#define D_801BBBF0 D_801BBBF0__playerMoveJumpForward
#define D_801E4011 D_801E4011__playerMoveJumpForward
#define D_80216B90 D_80216B90__playerMoveJumpForward
#define D_80216BF0 D_80216BF0__playerMoveJumpForward
#define D_80216C00 D_80216C00__playerMoveJumpForward
#define D_80216C08 D_80216C08__playerMoveJumpForward
#define D_8021AFB4 D_8021AFB4__playerMoveJumpForward
#define D_8021AFBC D_8021AFBC__playerMoveJumpForward
#define D_8021AFC0 D_8021AFC0__playerMoveJumpForward
#define D_8021AFC4 D_8021AFC4__playerMoveJumpForward
#define D_8021AFC8 D_8021AFC8__playerMoveJumpForward
#define func_80010550 func_80010550__playerMoveJumpForward
#define func_80011140 func_80011140__playerMoveJumpForward
#define func_80011140__r func_80011140__r__playerMoveJumpForward
#define func_8001EF38 func_8001EF38__playerMoveJumpForward
#define func_8013A28C func_8013A28C__playerMoveJumpForward
#define func_801518D4 func_801518D4__playerMoveJumpForward
#define func_801BF1A0 func_801BF1A0__playerMoveJumpForward
#define func_801C5A1C func_801C5A1C__playerMoveJumpForward
#define func_801DFE50 func_801DFE50__playerMoveJumpForward
#define func_801E4F60 func_801E4F60__playerMoveJumpForward
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveJumpForward
#define playerMoveJumpUp_G playerMoveJumpUp_G__playerMoveJumpForward
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveJumpForward
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveJumpForward
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveJumpForward
#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern int D_8021AFC8;
extern int B_8021AFC8;
#define end D_8021AFC8
#define c0 D_8021AFC8; if (0) B_8021AFC8
extern void D_80011198(void *, void *);
extern u8 D_801BBBF0[];
extern s8 D_801E4011;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;
#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern s32 func_80010550(s32, void *);
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern s32 func_801518D4(u8, u8, s32);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);

#undef c0
#undef end

typedef struct playerMoveJumpForward_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpForward_Sub;
typedef struct playerMoveJumpForward_Stick {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpForward_Stick;
typedef struct playerMoveJumpForward_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x68 - 0x4C];
    playerMoveJumpForward_Stick *unk68;
} playerMoveJumpForward_Arg0;
typedef struct playerMoveJumpForward_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpForward_Sub unk1C;
} playerMoveJumpForward_Arg2;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
extern void func_801DFE50(void *, s32);
extern u8 D_80216C08;

#undef g
#undef P
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern s32 B_8021AFC4;
extern s32 D_8021AFC4;
extern void *func_80011140__r(s32, void *, playerResumeEnd_Table, s32);
#define SUBV (*(playerMoveJog_Sub *)sub)

void playerMoveJumpForward(playerMoveJumpForward_Arg0 *arg0, s32 arg1, playerMoveJumpForward_Arg2 *arg2, u16 arg3) {
    playerMoveJumpForward_Sub *sub;
    playerMoveJumpForward_Stick *stick;
    f32 sp6C;
    f32 sp60[3];
    s16 ang;
    u8 kind;
    s32 d;
    f32 fa0;
    f32 fa1;

    sub = &arg2->unk1C;
    stick = arg0->unk68;
    switch (sub->unk0) {
    case 0x168004C:
        if (sub->unk4 == 2) {
            arg0->unk2C &= ~0x80;
            arg0->unk2C |= 0x40;
            g->unkEF0 |= 8;
            switch (D_80216C08) {
            case 0:
                arg0->unk3F = 4;
                break;
            case 1:
                arg0->unk3F = 0xA;
                break;
            case 2:
                arg0->unk3F = 0xB;
                break;
            }
        }
        if (g->unkEC4 & 0x20) {
            sub->unk0 = 0x1680053;
            sub->unk4 = 0;
            sub->unk6 = 0;
            func_8013A28C(arg1, SUBV);
            arg0->unk2C &= ~0x80;
            arg0->unk2C |= 0x40;
            arg0->unk40 = 0.0f;
            arg0->unk44 = 0.0f;
            arg0->unk48 = 0.0f;
            func_801E4F60((g->unkEFC | 4 | 8) & 0xFFFF);
            g->unkEF0 |= 8;
            return;
        }
        if (sub->unk4 < 5) {
            return;
        }
        if (arg0->unk30 & 4) {
            if (g->unkEF6 == 0x18) {
                func_801E4F60(1);
                arg0->unk3E = 0xAF;
                D_80216C00 = P->unk12;
                func_801518D4(0, 3, 5);
                sub->unk0 = 0x168002B;
                sub->unk4 = 2;
                sub->unk6 = 0;
                sub->unk8 = 1.0f;
                func_8013A28C(arg1, SUBV);
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
                return;
            }
            D_8021AFC4 = 0;
            if (D_80216BF0 >= 0x14) {
                func_801518D4(0, 3, 6);
            }
            sub->unk0 = 0x168004D;
            arg0->unk40 = 0.0f;
            arg0->unk44 = 0.0f;
            arg0->unk48 = 0.0f;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            func_8013A28C(arg1, SUBV);
            func_80010550(arg1, arg2);
            func_801E4F60((u16)g->unkEFC);
            if (D_80216C08 == 2) {
                arg0->unk2C &= ~0x80;
                return;
            }
            arg0->unk2C |= 0x80;
            return;
        }
        if ((g->unkEF0 & 8) && func_801C5A1C(func_8001EAD0(P->unk12) * 6.0 + P->unk4, P->unk8 + 22.0, func_8001EB64(P->unk12) * 6.0 + P->unkC, func_8001EAD0(P->unk12) * 6.0 + P->unk4, P->unk8 + 16.0, func_8001EB64(P->unk12) * 6.0 + P->unkC) != 0 && (g->unk35A == 8 || g->unk35A == 9 || g->unk35A == 0x11)) {
            kind = g->unk35A;
            sp6C = g->unk384;
            if (func_801C5A1C(P->unk4, P->unk8 + 16.5, P->unkC, func_8001EAD0(P->unk12) * 10.0 + P->unk4, P->unk8 + 16.5, func_8001EB64(P->unk12) * 10.0 + P->unkC) == 0 || (g->unk35A != 0x10 && g->unk35A != 0x22)) {
                if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, func_8001EAD0(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, func_8001EB64(P->unk12) * 7.0 + P->unkC) == 0) {
                    sub->unk0 = 0x168000D;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    sub->unk8 = 1.0f;
                    func_8013A28C(arg1, SUBV);
                    arg0->unk2C &= ~0x40;
                    arg0->unk2C &= ~0x80;
                    func_801E4F60(0);
                    arg0->unk40 = 0.0f;
                    arg0->unk44 = 0.0f;
                    arg0->unk48 = 0.0f;
                    if (kind == 8 || kind == 0x11) {
                        P->unk8 = sp6C - 19.8;
                        g->unkEF0 |= 6;
                        func_801BF1A0(9);
                        D_801E4011 = 0;
                    }
                    if (kind == 9) {
                        func_801BF1A0(0xA);
                        D_801E4011 = 0;
                        P->unk8 = sp6C - 21.0;
                        g->unkEF0 |= 4;
                    }
                    if (func_801C5A1C(P->unk4, P->unk8 + 10.0, P->unkC, func_8001EAD0(P->unk12) * 10.0 + P->unk4, P->unk8 + 10.0, func_8001EB64(P->unk12) * 10.0 + P->unkC) != 0) {
                        sp60[2] = g->unk364;
                        sp60[0] = g->unk35C;
                        sp60[1] = g->unk360;
                        D_8021AFC0 = (s16)(func_8001EF38(-sp60[2], sp60[0]) + 0x1800) & 0x1FFF;
                        D_8021AFB4 = g->unk380;
                        D_8021AFBC = g->unk388;
                        return;
                    }
                    func_801BF1A0(1);
                    sub->unk0 = 0x1680053;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    func_8013A28C(arg1, SUBV);
                    arg0->unk2C |= 0x40;
                    func_801E4F60((g->unkEFC | 4 | 8) & 0xFFFF);
                    g->unkEF0 &= 0xFEF1;
                    g->unkEF0 |= 0x200;
                    return;
                }
            }
            return;
        }
        if (func_801C5A1C(P->unk4, P->unk8, P->unkC, func_8001EAD0(P->unk12) * 5.0 + P->unk4, P->unk8, func_8001EB64(P->unk12) * 5.0 + P->unkC) != 0 && g->unk35A != 0xD && g->unk35A != 0xE && g->unk35A != 0x21) {
            sub->unk0 = 0x168002A;
            sub->unk4 = 0;
            sub->unk6 = 0;
            func_8013A28C(arg1, SUBV);
            arg0->unk40 = arg0->unk40 / -8.0;
            arg0->unk48 = arg0->unk48 / -8.0;
            return;
        }
        if (sub->unk4 >= 0xE) {
            D_80216BF0 += 1;
        }
        if (arg0->unk30 & 8) {
            arg0->unk40 = arg0->unk40 * 0.9;
            arg0->unk48 = arg0->unk48 * 0.9;
        }
        break;
    case 0x168004D:
        g->unkEF0 &= 0xFDF7;
        if (arg3 != 0) {
            fa0 = (f64)-stick->unk6 / 20.0;
            fa1 = (f64)stick->unk8 / 20.0;
            ang = (s16)(0x2800 - g->unk232) & 0x1FFF;
            if ((s16)(func_8001EF38(fa0, fa1) + ang - P->unk12) & 0x1000) {
                d = (s16)(((s16)(func_8001EF38(fa0, fa1) + ang - P->unk12) & 0x1FFF) - 0x2000);
            } else {
                d = (s16)((s16)(func_8001EF38(fa0, fa1) + ang - P->unk12) & 0x1FFF);
            }
            if (D_8021AFB0 > 6.0) {
                if ((d < 0 ? -d : d) < 0x800) {
                    d = B_8021AFC4;
                    if (d == 0) {
                        sub->unk0 = 0x168004E;
                        sub->unk6 = 0;
                        sub->unk4 = 0;
                        sub->unk8 = 1.0f;
                        func_8013A28C(arg1, SUBV);
                        func_80010550(arg1, arg2);
                        arg0->unk2C &= ~0x80;
                        arg0->unk2C |= 0x20;
                        arg0->unk40 = func_8001EAD0(P->unk12) * 2.5;
                        arg0->unk48 = func_8001EB64(P->unk12) * 2.5;
                        return;
                    }
                }
            }
            func_80011140(arg1, arg2, D_80216B90, 6);
            d = B_8021AFC4;
            if ((!d) | (D_8021AFC4 = ++d, 0)) {
                arg0->unk2C &= ~0x80;
                arg0->unk2C |= 0x20;
                switch (D_80216C08) {
                case 0:
                    arg0->unk40 = 2.0 * func_8001EAD0(P->unk12);
                    arg0->unk48 = 2.0 * func_8001EB64(P->unk12);
                    return;
                case 1:
                    arg0->unk40 = func_8001EAD0(P->unk12) * 1.0;
                    arg0->unk48 = func_8001EB64(P->unk12) * 1.0;
                    return;
                case 2:
                    arg0->unk40 = func_8001EAD0(P->unk12) * 1.0;
                    arg0->unk48 = func_8001EB64(P->unk12) * 1.0;
                    return;
                }
            } else {
                arg0->unk2C |= 0x80;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
            }
        }
        break;
    case 0x168004E:
        if (arg3 != 0) {
            sub->unk0 = 0x1680040;
            sub->unk4 = 1;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            func_8013A28C(arg1, SUBV);
            arg0->unk2C &= ~0x80;
            arg0->unk2C |= 0x20;
            arg0->unk40 = func_8001EAD0(P->unk12) * 2.5;
            arg0->unk48 = func_8001EB64(P->unk12) * 2.5;
        }
        break;
    default:
        D_80011198(arg1, arg2);
        switch (sub->unk0) {
        case 0x168003F:
            if (sub->unk4 < 0xA) {
                sub->unk6 = 0;
            } else if (sub->unk4 < 0x16) {
                sub->unk6 = 0x10;
            } else {
                sub->unk6 = 0;
            }
            D_80216C08 = 1;
            break;
        case 0x1680040:
            if (sub->unk4 < 0xA) {
                sub->unk6 = 0;
            } else {
                sub->unk6 = 0x10;
            }
            D_80216C08 = 0;
            func_801DFE50(arg0, 0);
            break;
        default:
            if (sub->unk4 < 0xB) {
                sub->unk6 = 0;
            } else if (sub->unk4 < 0x1D) {
                sub->unk6 = 0x10;
            } else {
                sub->unk6 = 0;
            }
            D_80216C08 = 2;
            break;
        }
        sub->unk0 = 0x168004C;
        sub->unk4 = 1;
        sub->unk8 = 1.0f;
        func_8013A28C(arg1, SUBV);
        arg0->unk2C |= 0x80;
        arg0->unk2C &= ~0x40;
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        break;
    }
}
#undef SUBV
#undef B_8021AFC4
#undef B_8021AFC8
#undef D_80011198
#undef D_801BBBF0
#undef D_801E4011
#undef D_80216B90
#undef D_80216BF0
#undef D_80216C00
#undef D_80216C08
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef D_8021AFC4
#undef D_8021AFC8
#undef func_80010550
#undef func_80011140
#undef func_80011140__r
#undef func_8001EF38
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801DFE50
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerMoveJumpUp_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef playerResumeEnd_Table

#define D_801BBBF0 D_801BBBF0__playerMoveJumpUp
#define D_801E4011 D_801E4011__playerMoveJumpUp
#define D_80216BF0 D_80216BF0__playerMoveJumpUp
#define D_80216C00 D_80216C00__playerMoveJumpUp
#define D_8021AFB4 D_8021AFB4__playerMoveJumpUp
#define D_8021AFBC D_8021AFBC__playerMoveJumpUp
#define D_8021AFC0 D_8021AFC0__playerMoveJumpUp
#define func_80010550 func_80010550__playerMoveJumpUp
#define func_800113D0 func_800113D0__playerMoveJumpUp
#define func_8001EF38 func_8001EF38__playerMoveJumpUp
#define func_8013A28C func_8013A28C__playerMoveJumpUp
#define func_801518D4 func_801518D4__playerMoveJumpUp
#define func_801BF1A0 func_801BF1A0__playerMoveJumpUp
#define func_801C5A1C func_801C5A1C__playerMoveJumpUp
#define func_801E4F60 func_801E4F60__playerMoveJumpUp
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveJumpUp
extern u8 D_801BBBF0[];
extern s32 func_80010550(s32, void *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
void func_801E4F60(u16 arg0);


typedef struct playerMoveJumpUp_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpUp_Sub;
typedef struct playerMoveJumpUp_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerMoveJumpUp_Arg0;
typedef struct playerMoveJumpUp_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpUp_Sub unk1C;
} playerMoveJumpUp_Arg2;
typedef struct playerMoveJumpUp_Arg4 {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpUp_Arg4;
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;
extern s32 func_8001EF38(f32, f32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_801518D4(u8, u8, s32);
extern void func_801BF1A0(s32);
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern s8 D_801E4011;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;

#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
#undef D_801BBBF0
#undef D_801E4011
#undef D_80216BF0
#undef D_80216C00
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef P
#undef func_80010550
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef g
#define D_801BBBF0 D_801BBBF0__playerMoveJumpUp_0b90da0f
#define D_801E4011 D_801E4011__playerMoveJumpUp_0b90da0f
#define D_80216BF0 D_80216BF0__playerMoveJumpUp_0b90da0f
#define D_80216C00 D_80216C00__playerMoveJumpUp_0b90da0f
#define D_8021AFB4 D_8021AFB4__playerMoveJumpUp_0b90da0f
#define D_8021AFBC D_8021AFBC__playerMoveJumpUp_0b90da0f
#define D_8021AFC0 D_8021AFC0__playerMoveJumpUp_0b90da0f
#define func_80010550 func_80010550__playerMoveJumpUp_0b90da0f
#define func_800113D0 func_800113D0__playerMoveJumpUp_0b90da0f
#define func_8001EF38 func_8001EF38__playerMoveJumpUp_0b90da0f
#define func_8013A28C func_8013A28C__playerMoveJumpUp_0b90da0f
#define func_801518D4 func_801518D4__playerMoveJumpUp_0b90da0f
#define func_801BF1A0 func_801BF1A0__playerMoveJumpUp_0b90da0f
#define func_801C5A1C func_801C5A1C__playerMoveJumpUp_0b90da0f
#define func_801E4F60 func_801E4F60__playerMoveJumpUp_0b90da0f
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveJumpUp_0b90da0f
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveJumpUp_0b90da0f
#define playerMoveJumpUp_Arg0 playerMoveJumpUp_Arg0__playerMoveJumpUp_0b90da0f
#define playerMoveJumpUp_G playerMoveJumpUp_G__playerMoveJumpUp_0b90da0f
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveJumpUp_0b90da0f
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveJumpUp_0b90da0f
#define playerFireShot_In playerFireShot_In__playerMoveJumpUp_0b90da0f
#define playerFireShot_Obj playerFireShot_Obj__playerMoveJumpUp_0b90da0f
#define playerFireShot_Struct playerFireShot_Struct__playerMoveJumpUp_0b90da0f
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define P G.obj->pos
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
extern u8 D_801BBBF0[];
extern s8 D_801E4011;
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define P G.obj->pos
extern s32 func_80010550(s32, void *);
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern s32 func_801518D4(u8, u8, s32);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJumpUp_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerMoveJumpUp_Arg0;
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)

typedef struct playerMoveJumpUp_StructSub { s32 unk0; s16 unk4, unk6; f32 unk8; } playerMoveJumpUp_StructSub;
typedef struct playerMoveJumpUp_StructArg2 { u8 pad[0x1c]; playerMoveJumpUp_StructSub unk1C; } playerMoveJumpUp_StructArg2;
typedef struct playerMoveJumpUp_StructStick { u8 pad[6]; s16 unk6, unk8; } playerMoveJumpUp_StructStick;
#undef g
#undef P
#define g ((playerMoveJumpUp_G *)D_801BBBF0)
#define P (g->unkE0->unk2C)
#define arg2 ((playerMoveJumpUp_StructArg2 *)a2)
void playerMoveJumpUp(void *a0, s32 arg1, void *a2, u16 arg3, void *a4) {
    playerMoveJumpUp_Arg0 *arg0 = a0;
    playerMoveJumpUp_StructSub *sub;
    f32 fv1;
    s16 ang;
    f32 sp6C;
    f32 sp60[3];
    f32 fa0;
    f32 fa1;
    u8 sp57;
    f32 movement;
    sub = &arg2->unk1C;
    ang = (s16)(0x2800 - g->unk232) & 0x1FFF;
    fa0 = (f64)-((playerMoveJumpUp_StructStick *)a4)->unk6 / 20.0;
    fa1 = (f64)((playerMoveJumpUp_StructStick *)a4)->unk8 / 20.0;
    fv1 = fa0 * fa0 + fa1 * fa1;
    if ((f64)fv1 < 1.0) fv1 = 0.0f;
    fa0 = func_8001EB64((s16)((s16)((s16)func_8001EF38(fa0, fa1) + (u16)ang) - P->unk12) & 0x1FFF);
    if ((f64)fa0 < 0.0) fa0 = 0.0f;
    switch (sub->unk0) {
    case 0x168004F:
        arg0->unk40 = 0.0f; arg0->unk48 = 0.0f;
        if (arg3 != 0) {
            sub->unk0 = 0x1680050; sub->unk4 = 0; sub->unk6 = 1; sub->unk8 = 1.0f;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
            arg0->unk2C = arg0->unk2C & ~0x80; arg0->unk3F = 3;
            func_801E4F60((g->unkEFC | 4 | 8) & 0xFFFF);
        }
        return;
    case 0x1680050:
        movement = fv1 * fa0;
        P->unk4 += (func_8001EAD0(P->unk12) * movement) * 0.02;
        P->unkC += (func_8001EB64(P->unk12) * movement) * 0.02;
        if (arg0->unk44 < 0.0) func_800113D0(arg1, (u16 *)&sub->unk6);
        if (arg0->unk30 & 4) {
            if (g->unkEF6 == 0x18) {
                func_801E4F60(1); arg0->unk3E = 0xAF; D_80216C00 = P->unk12;
                func_801518D4(0, 3, 5);
                sub->unk0 = 0x168002B;
                sub->unk4 = 2;
                sub->unk6 = 0;
                sub->unk8 = 1.0f;
                func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
                arg0->unk48 = 0.0f; arg0->unk44 = 0.0f; arg0->unk40 = 0.0f; return;
            }
            if (D_80216BF0 < 0x14) { sub->unk0 = 0x1680051; sub->unk8 = 1.0f; }
            else { func_801518D4(0, 3, 6); sub->unk0 = 0x1680052; sub->unk8 = 3.0f; }
            sub->unk4 = 1; sub->unk6 = 0;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
            arg0->unk40 = 0.0f; arg0->unk48 = 0.0f; arg0->unk44 = 0.0f;
            func_801E4F60((u16)g->unkEFC); func_80010550(arg1, arg2); return;
        }
        if (arg0->unk44 < 0.0f) D_80216BF0 += 1;
        if (!(g->unkEF0 & 8)) return;
        if (func_801C5A1C(func_8001EAD0(P->unk12) * 5.0 + P->unk4, P->unk8 + 22.0, func_8001EB64(P->unk12) * 5.0 + P->unkC, func_8001EAD0(P->unk12) * 5.0 + P->unk4, P->unk8 + 16.0, func_8001EB64(P->unk12) * 5.0 + P->unkC) == 0) return;
        if (!(g->unk35A == 8 || g->unk35A == 9 || g->unk35A == 0x11 || g->unk35A == 0x23)) return;
        sp57 = g->unk35A; sp6C = g->unk384;
        if (func_801C5A1C(P->unk4, P->unk8 + 16.5, P->unkC, func_8001EAD0(P->unk12) * 10.0 + P->unk4, P->unk8 + 16.5, func_8001EB64(P->unk12) * 10.0 + P->unkC) == 0 || (g->unk35A != 0x10 && g->unk35A != 0x22)) {
            if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, func_8001EAD0(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, func_8001EB64(P->unk12) * 7.0 + P->unkC) == 0) {
                sub->unk0 = 0x168000D; sub->unk4 = 0; sub->unk6 = 0;
                func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
                arg0->unk2C = arg0->unk2C & ~0x40;
                arg0->unk2C = arg0->unk2C & ~0x80;
                func_801E4F60(0); arg0->unk40 = 0.0f; arg0->unk44 = 0.0f; arg0->unk48 = 0.0f;
                if (sp57 == 8 || sp57 == 0x11) { P->unk8 = sp6C - 19.8; g->unkEF0 = g->unkEF0 | 6; func_801BF1A0(9); D_801E4011 = 0; }
                else if (sp57 == 0x23) { P->unk8 = sp6C - 20.0; g->unkEF0 = g->unkEF0 | 0x102; }
                else if (sp57 == 9) { func_801BF1A0(0xA); D_801E4011 = 0; P->unk8 = sp6C - 21.0; g->unkEF0 = g->unkEF0 | 4; }
                if (func_801C5A1C(P->unk4, P->unk8 + 10.0, P->unkC, func_8001EAD0(P->unk12) * 10.0 + P->unk4, P->unk8 + 10.0, func_8001EB64(P->unk12) * 10.0 + P->unkC) != 0) {
                    sp60[2] = g->unk364; sp60[0] = g->unk35C; sp60[1] = g->unk360;
                    D_8021AFC0 = (s16)(func_8001EF38(-sp60[2], sp60[0]) + 0x1800) & 0x1FFF;
                    D_8021AFB4 = g->unk380; D_8021AFBC = g->unk388; return;
                }
                func_801BF1A0(1); sub->unk0 = 0x1680053; sub->unk4 = 0; sub->unk6 = 0;
                arg0->unk2C = arg0->unk2C | 0x40; func_801E4F60((g->unkEFC | 4 | 8) & 0xFFFF);
                func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
                g->unkEF0 = g->unkEF0 & 0xFEF1; g->unkEF0 = g->unkEF0 | 0x200;
            }
        }
        break;
    default:
        sub->unk0 = 0x168004F; sub->unk4 = 0; sub->unk6 = 0; sub->unk8 = 1.0f;
        func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
        arg0->unk40 = 0.0f; arg0->unk2C = arg0->unk2C | 0x80; arg0->unk48 = 0.0f; g->unkEF0 = g->unkEF0 | 8;
    }
}
#undef G
#undef arg2
#undef D_801BBBF0
#undef D_801E4011
#undef D_80216BF0
#undef D_80216C00
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef func_80010550
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_Arg0
#undef playerMoveJumpUp_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#define D_801BBBF0 D_801BBBF0__playerMoveJumpUp
#define D_801E4011 D_801E4011__playerMoveJumpUp
#define D_80216BF0 D_80216BF0__playerMoveJumpUp
#define D_80216C00 D_80216C00__playerMoveJumpUp
#define D_8021AFB4 D_8021AFB4__playerMoveJumpUp
#define D_8021AFBC D_8021AFBC__playerMoveJumpUp
#define D_8021AFC0 D_8021AFC0__playerMoveJumpUp
#define P (g->unkE0->unk2C)
#define func_80010550 func_80010550__playerMoveJumpUp
#define func_800113D0 func_800113D0__playerMoveJumpUp
#define func_8001EF38 func_8001EF38__playerMoveJumpUp
#define func_8013A28C func_8013A28C__playerMoveJumpUp
#define func_801518D4 func_801518D4__playerMoveJumpUp
#define func_801BF1A0 func_801BF1A0__playerMoveJumpUp
#define func_801C5A1C func_801C5A1C__playerMoveJumpUp
#define func_801E4F60 func_801E4F60__playerMoveJumpUp
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveJumpUp
#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#undef g
#undef P
#undef D_801BBBF0
#undef D_801E4011
#undef D_80216BF0
#undef D_80216C00
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef func_80010550
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Sub



#define D_801BBBF0 D_801BBBF0__func_801E95D4
#define D_80216B90 D_80216B90__func_801E95D4
#define func_800112B0 func_800112B0__func_801E95D4
#define motionClearReverse motionClearReverse__func_801E95D4
#define func_80011380 func_80011380__func_801E95D4
#define func_800113D0 func_800113D0__func_801E95D4
#define func_8013A28C func_8013A28C__func_801E95D4
#define func_801BF1A0 func_801BF1A0__func_801E95D4
#define func_801C5A1C func_801C5A1C__func_801E95D4
#define func_801C7B18 func_801C7B18__func_801E95D4
#define func_801E4F60 func_801E4F60__func_801E95D4
#define playerMoveJog_Sub playerMoveJog_Sub__func_801E95D4
#define playerResumeEnd_Table playerResumeEnd_Table__func_801E95D4
#define playerGetFloorType playerGetFloorType__func_801E95D4
#define func_801F11C0_Inner func_801F11C0_Inner__func_801E95D4
#define func_801F11C0_Mid func_801F11C0_Mid__func_801E95D4
#define func_801F11C0_Struct func_801F11C0_Struct__func_801E95D4
#define playerFireShot_In playerFireShot_In__func_801E95D4
#define playerFireShot_Obj playerFireShot_Obj__func_801E95D4
#define playerFireShot_Struct playerFireShot_Struct__func_801E95D4
typedef struct func_801F11C0_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801F11C0_Inner;
typedef struct func_801F11C0_Mid {
    u8 pad[0x2C];
    func_801F11C0_Inner *unk2C;
} func_801F11C0_Mid;
typedef struct func_801F11C0_Struct {
    u8 pad[0xE0];
    func_801F11C0_Mid *unkE0;
} func_801F11C0_Struct;
#define PP (((func_801F11C0_Struct *)&D_801BBBF0)->unkE0->unk2C)
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define p (G->unkE0->unk2C)
extern u8 D_801BBBF0[];
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern s32 func_800113D0(s32 *, u16 *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
u8 playerGetFloorType(void);


typedef struct func_801E95D4_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} func_801E95D4_StructPos;
typedef struct func_801E95D4_StructOuter {
    u8 pad[0x2C];
    func_801E95D4_StructPos *pos;
} func_801E95D4_StructOuter;
typedef struct func_801E95D4_StructGlobal {
    u8 pad[0xE0];
    func_801E95D4_StructOuter *obj;
    u8 padE4[0x35A-0xE4];
    u8 state;
    u8 pad35B[0xBA3-0x35B];
    u8 mode;
    u8 padBA4[0xEF0-0xBA4];
    u16 flags;
    u8 padEF2[4];
    u8 state2;
    u8 padEF7[5];
    s32 mask;
} func_801E95D4_StructGlobal;
typedef struct func_801E95D4_StructArg {
    u8 pad[0x2C];
    s32 flags;
    u8 pad30[0x10];
    f32 x, y, z;
    u8 pad4C[8];
    s32 value;
} func_801E95D4_StructArg;
typedef struct func_801E95D4_StructSub {
    u32 id;
    u16 time;
    u16 flags;
    f32 value;
} func_801E95D4_StructSub;
typedef struct func_801E95D4_StructArg2 {
    u8 pad[0x1C];
    func_801E95D4_StructSub sub;
} func_801E95D4_StructArg2;
extern s32 func_801C7B18(void);
extern void func_80011380(s32, u16 *);
extern s32 motionClearReverse(s32 *, u16 *);
extern void func_800112B0(s32, u16 *);

#define GL ((func_801E95D4_StructGlobal *)D_801BBBF0)
#define SEND(p) func_8013A28C(arg1, *(playerMoveJog_Sub *)(p))
#define PP (GL->obj->pos)
#define PROBEPLUS(h) func_801C5A1C(func_8001EAD0(PP->angle)*4.0+PP->x,PP->y+1.0,func_8001EB64(PP->angle)*4.0+PP->z,func_8001EAD0(PP->angle)*4.0+PP->x,PP->y-(h),func_8001EB64(PP->angle)*4.0+PP->z)
#define PROBEMINUS(h) func_801C5A1C(PP->x-func_8001EAD0(PP->angle)*6.0,PP->y+1.0,PP->z-func_8001EB64(PP->angle)*6.0,PP->x-func_8001EAD0(PP->angle)*6.0,PP->y-(h),PP->z-func_8001EB64(PP->angle)*6.0)
#define UP() func_801C5A1C(PP->x,PP->y,PP->z,PP->x,PP->y+20.0,PP->z)

#undef D_801BBBF0
#undef D_80216B90
#undef GL
#undef PP
#undef PROBEMINUS
#undef PROBEPLUS
#undef SEND
#undef UP
#undef func_800112B0
#undef motionClearReverse
#undef func_80011380
#undef func_800113D0
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table
#undef playerGetFloorType
#define D_801BBBF0 D_801BBBF0__func_801E95D4_6d409a6c
#define D_80216B90 D_80216B90__func_801E95D4_6d409a6c
#define func_800112B0 func_800112B0__func_801E95D4_6d409a6c
#define motionClearReverse motionClearReverse__func_801E95D4_6d409a6c
#define func_80011380 func_80011380__func_801E95D4_6d409a6c
#define func_800113D0 func_800113D0__func_801E95D4_6d409a6c
#define func_8013A28C func_8013A28C__func_801E95D4_6d409a6c
#define func_801BF1A0 func_801BF1A0__func_801E95D4_6d409a6c
#define func_801C5A1C func_801C5A1C__func_801E95D4_6d409a6c
#define func_801C7B18 func_801C7B18__func_801E95D4_6d409a6c
#define func_801E4F60 func_801E4F60__func_801E95D4_6d409a6c
#define playerMoveJog_Sub playerMoveJog_Sub__func_801E95D4_6d409a6c
#define func_801E95D4_StructArg func_801E95D4_StructArg__func_801E95D4_6d409a6c
#define func_801E95D4_StructArg2 func_801E95D4_StructArg2__func_801E95D4_6d409a6c
#define func_801E95D4_StructGlobal func_801E95D4_StructGlobal__func_801E95D4_6d409a6c
#define func_801E95D4_StructOuter func_801E95D4_StructOuter__func_801E95D4_6d409a6c
#define func_801E95D4_StructPos func_801E95D4_StructPos__func_801E95D4_6d409a6c
#define func_801E95D4_StructSub func_801E95D4_StructSub__func_801E95D4_6d409a6c
#define playerResumeEnd_Table playerResumeEnd_Table__func_801E95D4_6d409a6c
#define playerGetFloorType playerGetFloorType__func_801E95D4_6d409a6c
extern u8 D_801BBBF0[];
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern void func_800112B0(s32, u16 *);
extern s32 motionClearReverse(s32 *, u16 *);
extern void func_80011380(s32, u16 *);
extern s32 func_800113D0(s32 *, u16 *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801C7B18();
void func_801E4F60(u16 arg0);
u8 playerGetFloorType(void);

typedef struct func_801E95D4_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} func_801E95D4_StructPos;
typedef struct func_801E95D4_StructOuter {
    u8 pad[0x2C];
    func_801E95D4_StructPos *pos;
} func_801E95D4_StructOuter;
typedef struct func_801E95D4_StructGlobal {
    u8 pad[0xE0];
    func_801E95D4_StructOuter *obj;
    u8 padE4[0x35A-0xE4];
    u8 state;
    u8 pad35B[0xBA3-0x35B];
    u8 mode;
    u8 padBA4[0xEF0-0xBA4];
    u16 flags;
    u8 padEF2[4];
    u8 state2;
    u8 padEF7[5];
    s32 mask;
} func_801E95D4_StructGlobal;
typedef struct func_801E95D4_StructArg {
    u8 pad[0x2C];
    s32 flags;
    u8 pad30[0x10];
    f32 x, y, z;
    u8 pad4C[8];
    s32 value;
} func_801E95D4_StructArg;
typedef struct func_801E95D4_StructSub {
    u32 id;
    u16 time;
    u16 flags;
    f32 value;
} func_801E95D4_StructSub;
typedef struct func_801E95D4_StructArg2 {
    u8 pad[0x1C];
    func_801E95D4_StructSub sub;
} func_801E95D4_StructArg2;

#define GL ((func_801E95D4_StructGlobal *)D_801BBBF0)
#define SEND(p) func_8013A28C(arg1, *(playerMoveJog_Sub *)(p))
#define PP (GL->obj->pos)
#define PROBEPLUS(h) func_801C5A1C(func_8001EAD0(PP->angle)*4.0+PP->x,PP->y+1.0,func_8001EB64(PP->angle)*4.0+PP->z,func_8001EAD0(PP->angle)*4.0+PP->x,PP->y-(h),func_8001EB64(PP->angle)*4.0+PP->z)
#define PROBEMINUS(h) func_801C5A1C(PP->x-func_8001EAD0(PP->angle)*6.0,PP->y+1.0,PP->z-func_8001EB64(PP->angle)*6.0,PP->x-func_8001EAD0(PP->angle)*6.0,PP->y-(h),PP->z-func_8001EB64(PP->angle)*6.0)
#define UP() func_801C5A1C(PP->x,PP->y,PP->z,PP->x,PP->y+20.0,PP->z)

void func_801E95D4(actor, arg1, data, arg3, arg4)
    void *actor;
    s32 arg1;
    void *data;
    u16 arg3;
    u8 arg4;
{
    func_801E95D4_StructArg *arg0 = actor;
    func_801E95D4_StructArg2 *arg2 = data;
    func_801E95D4_StructSub *sub;
    s32 onGround;
extern void func_801C4A5C();

    sub = &arg2->sub;
    switch (sub->id) {
    case 0x1680012:
        onGround = func_801C5A1C(PP->x,PP->y+1.0,PP->z,PP->x,PP->y-2.0,PP->z);
        if (onGround) {
            if (arg3) {
                if (!(sub->flags&2)) {
                    sub->id=0x1680013;
                    sub->time=0;
                    sub->flags=0;
                    SEND(sub);
                } else {
                    SEND(&D_80216B90);
                    arg0->flags|=0x80;
                    arg0->x=0.0f;
                    arg0->z=0.0f;
                    func_801E4F60(GL->mask);
                    GL->flags&=~0x100;
                }
            }
        } else {
            sub->id=0x1680053;
            sub->time=0;
            sub->flags=1;
            SEND(sub);
            arg0->x*=0.5;
            arg0->z*=0.5;
            func_801E4F60(GL->mask|4|8);
            GL->flags|=0x208;
        }
        break;
    case 0x1680013:
        if (arg3) {
            if (!(sub->flags&2)) {
                sub->id=0x1680014;
                sub->time=0;
                sub->flags=0;
            } else {
                sub->id=0x1680012;
                sub->time=30;
                sub->flags=2;
            }
            SEND(sub);
        }
        break;
    case 0x1680014:
        if (arg3) {
            if (!(sub->flags&2)) {
                arg0->flags|=0x80;
                sub->id=0x1680017;
                sub->time=0;
                sub->flags=0;
                sub->value=1.0f;
            } else {
                sub->id=0x1680013;
                sub->time=30;
                sub->flags=2;
            }
            SEND(sub);
        }
        break;
    case 0x1680015:
        if (GL->state2==0x11 || GL->state==0x28) {
            arg4=3;
        }
        if (!func_801C7B18()) {
            arg4=3;
        }
        switch (arg4) {
        case 1:
            if (!PROBEPLUS(18.0)) {
                sub->id=0x1680032;
                sub->time=0;
                sub->flags=0;
                sub->value=1.0f;
                SEND(sub);
                arg0->flags&=~0x40;
                arg0->z=0.0f;
                arg0->y=0.0f;
                arg0->flags|=0x80;
                arg0->x=0.0f;
                GL->flags&=~0x100;
                GL->flags|=0x600;
                func_801BF1A0(7);
            } else {
                if (!PROBEPLUS(5.0)) {
                    if (!UP()) {
                        if (playerGetFloorType()!=20) {
                            if (GL->mode) {
                                func_801BF1A0(12);
                            } else {
                                func_801BF1A0(13);
                            }
                            sub->id=0x1680016;
                            sub->time=0;
                            if (sub->flags&0x10) {
                                sub->flags=0x10;
                            } else {
                                sub->flags=0;
                            }
                            sub->value=0.5f;
                            SEND(sub);
                            func_801E4F60(GL->mask);
                        }
                    } else {
                        func_80011380(arg1,&sub->flags);
                    }
                } else if (arg3) {
                    sub->id=0x1680017;
                    sub->time=0;
                    if (sub->flags&2) {
                        sub->flags&=~2;
                    } else if (sub->flags&0x10) {
                        sub->flags&=~0x10;
                    } else {
                        sub->flags|=0x10;
                    }
                    SEND(sub);
                } else {
                    func_800113D0(arg1,&sub->flags);
                    motionClearReverse(arg1,&sub->flags);
                }
            }
            break;
        case 2:
            if (!PROBEMINUS(18.0)) {
                sub->id=0x1680031;
                sub->time=0x51;
                if (sub->flags&0x10) {
                    sub->flags=0x12;
                } else {
                    sub->flags=2;
                }
                SEND(sub);
                arg0->flags&=~0x40;
                arg0->z=0.0f;
                arg0->flags|=0x80;
                arg0->y=0.0f;
                arg0->x=0.0f;
                func_801E4F60(13);
                GL->flags|=0x400;
                GL->flags&=~0x100;
            } else {
                if (!PROBEMINUS(5.0)) {
                    if (!UP()) {
                        if (playerGetFloorType()!=20) {
                            if (GL->mode) {
                                func_801BF1A0(12);
                            } else {
                                func_801BF1A0(13);
                            }
                            sub->id=0x1680016;
                            sub->time=0;
                            if (sub->flags&0x10) {
                                sub->flags=0x10;
                            } else {
                                sub->flags=0;
                            }
                            sub->value=0.5f;
                            SEND(sub);
                            func_801E4F60(GL->mask);
                        }
                    } else {
                        func_80011380(arg1,&sub->flags);
                    }
                } else if (arg3) {
                    sub->id=0x1680017;
                    sub->time=0;
                    if (sub->flags&2) {
                        sub->flags&=~2;
                    } else if (sub->flags&0x10) {
                        sub->flags&=~0x10;
                    } else {
                        sub->flags|=0x10;
                    }
                    SEND(sub);
                } else {
                    func_800113D0(arg1,&sub->flags);
                    func_800112B0(arg1,&sub->flags);
                }
            }
            break;
        case 3:
            if (!UP()) {
                if (func_801C5A1C(PP->x,PP->y+1.0,PP->z,PP->x,PP->y-5.0,PP->z) && GL->state!=20) {
                    if (GL->mode) {
                        func_801BF1A0(12);
                    } else {
                        func_801BF1A0(13);
                    }
                    sub->id=0x1680016;
                    sub->time=0;
                    if (sub->flags&0x10) {
                        sub->flags=0x10;
                    } else {
                        sub->flags=0;
                    }
                    sub->value=0.5f;
                    SEND(sub);
                    func_801E4F60(GL->mask);
                }
            }
            break;
        case 4:
            sub->id=0x1680014;
            sub->time=20;
            sub->flags=2;
            SEND(sub);
            break;
        default:
            if (arg3) {
                sub->id=0x1680017;
                sub->time=0;
                if (sub->flags&2) {
                    sub->flags&=~2;
                } else if (sub->flags&0x10) {
                    sub->flags&=~0x10;
                } else {
                    sub->flags|=0x10;
                }
                SEND(sub);
            } else {
                D_80011258(arg1,&sub->flags);
            }
            break;
        }
        break;
    case 0x1680017:
        if (!PROBEPLUS(5.0) && arg4==1) {
            arg4=2;
        }
        if (!PROBEMINUS(5.0) && arg4==2) {
            arg4=1;
        }
        if (!func_801C7B18()) {
            arg4=3;
        }
        switch (arg4) {
        case 1:
            sub->id=0x1680015;
            sub->time=0;
            sub->flags&=~2;
            SEND(sub);
            break;
        case 2:
            sub->id=0x1680015;
            sub->time=21;
            sub->flags|=2;
            if (sub->flags&0x10) {
                sub->flags&=~0x10;
            } else {
                sub->flags|=0x10;
            }
            SEND(sub);
            break;
        case 3:
            if (!UP()) {
                if (func_801C5A1C(PP->x,PP->y+1.0,PP->z,PP->x,PP->y-5.0,PP->z) && GL->state!=20) {
                    if (GL->mode) {
                        func_801BF1A0(12);
                    } else {
                        func_801BF1A0(13);
                    }
                    sub->id=0x1680016;
                    sub->time=0;
                    if (sub->flags&0x10) {
                        sub->flags=0x10;
                    } else {
                        sub->flags=0;
                    }
                    sub->value=0.5f;
                    SEND(sub);
                    func_801E4F60(GL->mask);
                }
            }
            break;
        case 4:
            sub->id=0x1680014;
            sub->time=20;
            sub->flags=2;
            SEND(sub);
            break;
        }
        break;
    case 0x1680016:
        if (arg3) {
            arg0->flags|=0x80;
            arg0->x=0.0f;
            arg0->z=0.0f;
            sub->id=0x1680041;
            sub->time=0;
            sub->flags=0;
            sub->value=1.0f;
            SEND(sub);
            func_801E4F60(GL->mask);
            GL->flags&=~0x100;
        } else if (sub->time==10) {
            sub->time++;
            SEND(sub);
        }
        break;
    case 0x1680032:
        if (arg3) {
            sub->id=0x1680033;
            sub->time=0;
            sub->flags=0;
            sub->value=1.0f;
            SEND(sub);
            GL->flags&=~0x400;
            func_801E4F60(GL->mask);
        }
        break;
    case 0x1680033:
        if (arg3) {
            arg0->flags|=0x40;
            arg0->z=0.0f;
            arg0->x=0.0f;
            arg0->y=-1.0f;
            sub->id=0x1680053;
            sub->time=0;
            sub->flags=0;
            sub->value=1.0f;
            SEND(sub);
            GL->flags&=~0x400;
            func_801E4F60(GL->mask|4|8);
        }
        break;
    default:
        func_801BF1A0(6);
        sub->id=0x1680012;
        sub->time=0;
        sub->flags=0;
        sub->value=0.5f;
        SEND(sub);
        arg0->value=0xF181;
        func_801C4A5C(arg0,2);
        arg0->flags&=~0x80;
        arg0->x=0.0f;
        arg0->z=0.0f;
        GL->flags|=0x100;
        break;
    }
}
#undef GL
#undef SEND
#undef PP
#undef PROBEPLUS
#undef PROBEMINUS
#undef UP
#undef D_801BBBF0
#undef D_80216B90
#undef func_800112B0
#undef motionClearReverse
#undef func_80011380
#undef func_800113D0
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef func_801E95D4_StructArg
#undef func_801E95D4_StructArg2
#undef func_801E95D4_StructGlobal
#undef func_801E95D4_StructOuter
#undef func_801E95D4_StructPos
#undef func_801E95D4_StructSub
#undef playerResumeEnd_Table
#undef playerGetFloorType
#define D_801BBBF0 D_801BBBF0__func_801E95D4
#define D_80216B90 D_80216B90__func_801E95D4
#define GL ((func_801E95D4_StructGlobal *)D_801BBBF0)
#define PP (GL->obj->pos)
#define PROBEMINUS(h) func_801C5A1C(PP->x-func_8001EAD0(PP->angle)*6.0,PP->y+1.0,PP->z-func_8001EB64(PP->angle)*6.0,PP->x-func_8001EAD0(PP->angle)*6.0,PP->y-(h),PP->z-func_8001EB64(PP->angle)*6.0)
#define PROBEPLUS(h) func_801C5A1C(func_8001EAD0(PP->angle)*4.0+PP->x,PP->y+1.0,func_8001EB64(PP->angle)*4.0+PP->z,func_8001EAD0(PP->angle)*4.0+PP->x,PP->y-(h),func_8001EB64(PP->angle)*4.0+PP->z)
#define SEND(p) func_8013A28C(arg1, *(playerMoveJog_Sub *)(p))
#define UP() func_801C5A1C(PP->x,PP->y,PP->z,PP->x,PP->y+20.0,PP->z)
#define func_800112B0 func_800112B0__func_801E95D4
#define motionClearReverse motionClearReverse__func_801E95D4
#define func_80011380 func_80011380__func_801E95D4
#define func_800113D0 func_800113D0__func_801E95D4
#define func_8013A28C func_8013A28C__func_801E95D4
#define func_801BF1A0 func_801BF1A0__func_801E95D4
#define func_801C5A1C func_801C5A1C__func_801E95D4
#define func_801C7B18 func_801C7B18__func_801E95D4
#define func_801E4F60 func_801E4F60__func_801E95D4
#define playerMoveJog_Sub playerMoveJog_Sub__func_801E95D4
#define playerResumeEnd_Table playerResumeEnd_Table__func_801E95D4
#define playerGetFloorType playerGetFloorType__func_801E95D4
#undef PP
#undef G
#undef p
#undef GL
#undef SEND
#undef PROBEPLUS
#undef PROBEMINUS
#undef UP
#undef D_801BBBF0
#undef D_80216B90
#undef func_800112B0
#undef motionClearReverse
#undef func_80011380
#undef func_800113D0
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table
#undef playerGetFloorType
#undef func_801F11C0_Inner
#undef func_801F11C0_Mid
#undef func_801F11C0_Struct
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct

#define D_801BBBF0 D_801BBBF0__playerMoveLedgeHang
#define D_801E4011 D_801E4011__playerMoveLedgeHang
#define D_8021AFB4 D_8021AFB4__playerMoveLedgeHang
#define D_8021AFB8 D_8021AFB8__playerMoveLedgeHang
#define D_8021AFBC D_8021AFBC__playerMoveLedgeHang
#define D_8021AFC0 D_8021AFC0__playerMoveLedgeHang
#define func_8013A28C func_8013A28C__playerMoveLedgeHang
#define func_801BF1A0 func_801BF1A0__playerMoveLedgeHang
#define func_801C5A1C func_801C5A1C__playerMoveLedgeHang
#define func_801E4F60 func_801E4F60__playerMoveLedgeHang
#define playerMoveJog_Arg0 playerMoveJog_Arg0__playerMoveLedgeHang
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveLedgeHang
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveLedgeHang
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveLedgeHang
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveLedgeHang
#define func_801F11C0 func_801F11C0__playerMoveLedgeHang
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern s8 D_801E4011;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
extern u8 D_801BBBF0[];
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
s32 func_801F11C0(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4);


typedef struct playerMoveLedgeHang_StructSub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveLedgeHang_Sub;
typedef struct playerMoveLedgeHang_StructArg2 {
    u8 pad[0x1C];
    playerMoveLedgeHang_Sub unk1C;
} playerMoveLedgeHang_Arg2;

extern f32 D_8021AFB8;

void playerMoveLedgeHang(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveLedgeHang_Arg2 *arg2, u16 arg3, u8 arg4) {
    playerMoveLedgeHang_Sub *sub;

    sub = &arg2->unk1C;
    switch (sub->unk0) {
    case 0x0168000D:
        g->unkEF0 &= 0xFFF7;
        arg0->unk2C |= 0x80;
        if (arg3 != 0) {
            arg0->unk2C |= 0x80;
            P->unk12 = D_8021AFC0;
            switch (arg4) {
            default:
                D_801E4011 = 0;
                break;
            case 1:
                if (g->unkEF0 & 4) {
                    *(u8 *)&D_801E4011 = 1;
                    sub->unk0 = 0x0168000E;
                    sub->unk4 = 0;
                    sub->unk6 = 0x10;
                }
                break;
            case 2:
                if (g->unkEF0 & 4) {
                    *(u8 *)&D_801E4011 = 2;
                    sub->unk0 = 0x0168000E;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                }
                break;
            case 3:
                if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, func_8001EAD0(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, func_8001EB64(P->unk12) * 7.0 + P->unkC) != 0) {
                    break;
                }
                if (g->unkEF0 & 2) {
                    D_801E4011 = 0;
                    sub->unk0 = 0x01680011;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    sub->unk8 = 0.5f;
                }
                break;
            case 4:
                D_801E4011 = 0;
                if (g->unkEF0 & 4) {
                    func_801BF1A0(0xB);
                }
                sub->unk0 = 0x01680050;
                sub->unk4 = 0;
                sub->unk6 = 0;
                arg0->unk2C |= 0x40;
                func_801E4F60(g->unkEFC | 4 | 8);
                g->unkEF0 &= 0xFEF9;
                g->unkEF0 |= 0x200;
                P->unk4 -= func_8001EAD0(P->unk12) * 3.5;
                P->unkC -= func_8001EB64(P->unk12) * 3.5;
                break;
            }
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
        } else {
            func_801F11C0(D_8021AFB4, D_8021AFB8, D_8021AFBC, 2.0f, D_8021AFC0);
        }
        break;
    case 0x0168000E:
        func_801E4F60(0xD);
        if (arg3 != 0) {
            sub->unk0 = 0x0168000F;
            sub->unk4 = 0;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
        }
        break;
    case 0x0168000F:
        if (func_801C5A1C(func_8001EAD0(P->unk12) * 5.0 + P->unk4, P->unk8 + 22.0, func_8001EB64(P->unk12) * 5.0 + P->unkC, func_8001EAD0(P->unk12) * 5.0 + P->unk4, P->unk8 + 16.0, func_8001EB64(P->unk12) * 5.0 + P->unkC) == 0) {
            if (g->unkEF0 & 4) {
                func_801BF1A0(0xB);
            }
            sub->unk0 = 0x01680050;
            sub->unk4 = 0;
            sub->unk6 = 0;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
            arg0->unk2C |= 0x40;
            func_801E4F60(g->unkEFC | 4 | 8);
            g->unkEF0 &= 0xFEF9;
            g->unkEF0 |= 0x200;
            P->unk4 -= func_8001EAD0(P->unk12) * 3.5;
            P->unkC -= func_8001EB64(P->unk12) * 3.5;
        } else if (arg3 != 0) {
            switch (arg4) {
            case 1:
                if (g->unkEF0 & 4) {
                    if (sub->unk6 & 0x10) {
                        sub->unk0 = 0x0168000F;
                        sub->unk4 = 0;
                        sub->unk6 = 0x10;
                    } else {
                        D_801E4011 = 0;
                        sub->unk0 = 0x01680010;
                        sub->unk4 = 0;
                    }
                }
                break;
            case 2:
                if (g->unkEF0 & 4) {
                    if (sub->unk6 & 0x10) {
                        D_801E4011 = 0;
                        sub->unk0 = 0x01680010;
                        sub->unk4 = 0;
                    } else {
                        sub->unk0 = 0x0168000F;
                        sub->unk4 = 0;
                        sub->unk6 = 0;
                    }
                }
                break;
            default:
            case 3:
            case 4:
                D_801E4011 = 0;
                sub->unk0 = 0x01680010;
                sub->unk4 = 0;
                break;
            }
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
        }
        break;
    case 0x01680010:
        if (arg3 != 0) {
            switch (arg4) {
            default:
                D_801E4011 = 0;
                break;
            case 1:
                if (g->unkEF0 & 4) {
                    *(u8 *)&D_801E4011 = 1;
                    sub->unk0 = 0x0168000E;
                    sub->unk4 = 0;
                    sub->unk6 = 0x10;
                }
                break;
            case 2:
                if (g->unkEF0 & 4) {
                    *(u8 *)&D_801E4011 = 2;
                    sub->unk0 = 0x0168000E;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                }
                break;
            case 3:
                if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, func_8001EAD0(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, func_8001EB64(P->unk12) * 7.0 + P->unkC) != 0) {
                    break;
                }
                if (g->unkEF0 & 2) {
                    D_801E4011 = 0;
                    sub->unk0 = 0x01680011;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    sub->unk8 = 0.5f;
                }
                break;
            case 4:
                D_801E4011 = 0;
                if (g->unkEF0 & 4) {
                    func_801BF1A0(0xB);
                }
                sub->unk0 = 0x01680050;
                sub->unk4 = 0;
                sub->unk6 = 0;
                arg0->unk2C |= 0x40;
                func_801E4F60(g->unkEFC | 4 | 8);
                g->unkEF0 &= 0xFEF9;
                g->unkEF0 |= 0x200;
                P->unk4 -= func_8001EAD0(P->unk12) * 3.5;
                P->unkC -= func_8001EB64(P->unk12) * 3.5;
                break;
            }
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
        }
        break;
    case 0x01680011:
        if (arg3 != 0) {
            if (g->unkEF0 & 0x100) {
                func_801BF1A0(6);
                sub->unk0 = 0x01680031;
            } else {
                sub->unk0 = 0x01680026;
            }
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)sub);
            func_801E4F60(0xC);
        }
        break;
    }
}
#undef g
#undef P
#undef D_801BBBF0
#undef D_801E4011
#undef D_8021AFB4
#undef D_8021AFB8
#undef D_8021AFBC
#undef D_8021AFC0
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Arg0
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef func_801F11C0


/* Readonly diagnostics, formerly frozen rodata_801E4F60_80218120. */
const char D_80218248[0x15C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_move.c\000\000"
    "\300\265\276\357\306\260\272\356\n\000\000\000"
    "\245\344\245\320\245\255\245\301\241\252\241\252\241\252\n\000"
    "\300\265\276\357\306\260\272\356\n\000\000\000"
    "\245\344\245\320\245\255\245\301\241\252\241\252\241\252\n\000"
    "\267\343\245\344\245\320\245\255\245\301\241\252\241\252\241\252\n\000\000\000"
    "\245\344\245\320\245\255\245\301\241\252\241\252\241\252\n\000"
    "2.0m\244\316\303\312\272\271\244\317\243\302\244\307\305\320\244\303\244\306\244\315\241\243\n\000"
    "rakka======hit kind = %d \n\000\000"
    "\245\326\245\355\245\303\245\257\244\254\244\304\244\303\244\253\244\250\244\306\244\353\244\350\n\000\000\000"
    "\245\271\245\306\241\274\245\270\300\332\244\352\302\330\244\250  %x\n\000\000\000"
    "=>\000\000"
    "demo \276\365\302\326\260\334\271\324\264\260\316\273\n\000\000"
    "\244\333\244\325\244\257\312\344\264\260\303\346A \000\000"
    "\244\333\244\325\244\257\312\344\264\260\303\346B \000\000"
    "stand \276\365\302\326\260\334\271\324\264\260\316\273\n\000"
    "\266\365\303\346\n\000\000";

#define D_801BBCD0 D_801BBCD0__playerMoveCamOrbitMotion
#define D_801BBF74 D_801BBF74__playerMoveCamOrbitMotion
#define D_801BCAE0 D_801BCAE0__playerMoveCamOrbitMotion
#define D_80216B90 D_80216B90__playerMoveCamOrbitMotion
#define D_80216BCC D_80216BCC__playerMoveCamOrbitMotion
#define D_80216BD8 D_80216BD8__playerMoveCamOrbitMotion
#define D_80216BFC D_80216BFC__playerMoveCamOrbitMotion
#define D_80218248 D_80218248__playerMoveCamOrbitMotion
#define func_80011140 func_80011140__playerMoveCamOrbitMotion
#define func_800113D0 func_800113D0__playerMoveCamOrbitMotion
#define func_8010843C func_8010843C__playerMoveCamOrbitMotion
#define func_8011AAF4 func_8011AAF4__playerMoveCamOrbitMotion
#define func_8013A28C func_8013A28C__playerMoveCamOrbitMotion
#define func_801BF1A0 func_801BF1A0__playerMoveCamOrbitMotion
#define func_801E4F60 func_801E4F60__playerMoveCamOrbitMotion
#define playerMoveJog_Inner playerMoveJog_Inner__playerMoveCamOrbitMotion
#define playerMoveJog_Outer playerMoveJog_Outer__playerMoveCamOrbitMotion
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveCamOrbitMotion
#define playerMoveJumpUp_Arg0 playerMoveJumpUp_Arg0__playerMoveCamOrbitMotion
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveCamOrbitMotion
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
extern playerMoveJog_Outer *D_801BBCD0;
extern u16 D_801BCAE0;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern playerResumeEnd_Table D_80216BCC;
extern s32 func_800113D0(s32 *, u16 *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJumpUp_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerMoveJumpUp_Arg0;


typedef struct playerMoveCamOrbitMotion_Table {
    s32 unk0, unk4, unk8;
} playerMoveCamOrbitMotion_Table;
extern s32 func_80011140(s32, void *, playerMoveCamOrbitMotion_Table, s32);
typedef struct playerMoveCamOrbitMotion_StructAnim {
    s32 id;
    u16 frame, flags;
    f32 last;
} playerMoveCamOrbitMotion_StructAnim;
typedef struct playerMoveCamOrbitMotion_StructArg2 {
    u8 pad[0x1C];
    union { playerMoveJog_Sub s; playerMoveCamOrbitMotion_StructAnim a; } u;
} playerMoveCamOrbitMotion_StructArg2;
typedef struct playerMoveCamOrbitMotion_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad2[2];
    s16 angle;
} playerMoveCamOrbitMotion_StructPos;
typedef struct playerMoveCamOrbitMotion_StructObj {
    u8 pad[0x2C];
    playerMoveCamOrbitMotion_StructPos *pos;
} playerMoveCamOrbitMotion_StructObj;
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const char D_80218248[];
extern f32 D_801BBF74;
extern u16 D_80216BFC;
extern playerMoveCamOrbitMotion_Table D_80216BD8;
#define POS (((playerMoveCamOrbitMotion_StructObj *)D_801BBCD0)->pos)
#define TIMER D_80216BFC

void playerMoveCamOrbitMotion(playerMoveJumpUp_Arg0 *arg0, s32 arg1, playerMoveCamOrbitMotion_StructArg2 *volatile arg2, u16 arg3) {
    s32 timer;
    f32 sp78, sp74, c, x, y;
    f32 z;
    s16 ang = 0x400;
    s32 id;
    playerMoveJog_Sub *sub;
    arg0->unk48 = 0.0f;
    *(s32 *)&arg0->unk2C |= 0xA0;
    arg0->unk40 = 0.0f;
    id = arg2->u.a.id;
    switch (id) {
    case 0x1900018:
        if (arg3 != 0) {
            sub = &(*(playerMoveCamOrbitMotion_StructArg2 **)&arg2)->u.s;
            sub->unk0 = 0x1900074;
            ((playerMoveCamOrbitMotion_StructAnim *)sub)->frame = 0;
            ((playerMoveCamOrbitMotion_StructAnim *)sub)->flags = 0;
            sub->unk8 = 5.0f;
            func_8013A28C(arg1, *sub);
        }
        break;
    case 0x1900074:
        arg0->unk44 = 0.0f;
        *(s32 *)&arg0->unk2C &= ~0x40;
        if (func_8010843C(POS->x, POS->y + 2.0, POS->z, POS->x, POS->y - 10.0, POS->z) != 0) {
            POS->y = D_801BBF74 + 1.0;
        }
        sub = &arg2->u.s;
        if (sub->unk8 < 5.0) {
            sub->unk8 = 10.0f;
            func_8013A28C(arg1, *sub);
        }
        timer = TIMER;
        if (timer >= 0x97) {
            func_800113D0(arg1, &sub->unk6);
            goto event;
        }
        if (timer >= 0x78) goto increment;
        ang += (s16)((timer - 0x78) / 0.0439453125);
        sp78 = func_8001EAD0(POS->angle + ang) * 30.0 + POS->x;
        sp74 = POS->y + 25.0;
        c = func_8001EB64(POS->angle + ang);
        c = c * 30.0 + POS->z;
        x = POS->x;
        y = POS->y + 4.0 + (0x78 - TIMER) * 0.1;
        z = POS->z;
        func_8011AAF4(D_80218248, 0x908, arg0, 0, 1, 10.0f, sp78, sp74, c, 10.0f, x, y, z, 0.0f, 35.0f, -1, -1);
    increment:
        TIMER = TIMER + 1;
        break;
    event:
        if (arg3 != 0) {
            if (func_80011140(arg1, arg2, D_80216BD8, 10) != 0) {
                func_8013A28C(arg1, *sub);
                func_801BF1A0(12);
            }
        }
        break;
    case 0x1900075:
        if (arg3 != 0) {
            arg0->unk44 = 0.0f;
            *(s32 *)&arg0->unk2C |= 0x40;
            if (func_80011140(arg1, arg2, *(playerMoveCamOrbitMotion_Table *)&D_80216BCC, 30) != 0) {
                func_801E4F60((&D_801BCAE0)[7]);
            }
        }
        break;
    case 0x3480010:
        if (arg3 != 0) {
            D_801BCAE0 = 0x80;
            func_80011140(arg1, arg2, *(playerMoveCamOrbitMotion_Table *)&D_80216B90, 10);
        }
        break;
    }
}
#undef POS
#undef TIMER
#undef D_801BBCD0
#undef D_801BBF74
#undef D_801BCAE0
#undef D_80216B90
#undef D_80216BCC
#undef D_80216BD8
#undef D_80216BFC
#undef D_80218248
#undef func_80011140
#undef func_800113D0
#undef func_8010843C
#undef func_8011AAF4
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801E4F60
#undef playerMoveJog_Inner
#undef playerMoveJog_Outer
#undef playerMoveJog_Sub
#undef playerMoveJumpUp_Arg0
#undef playerResumeEnd_Table

#define D_801BBBF0 D_801BBBF0__func_801EBCC4
#define D_8021AFC8 D_8021AFC8__func_801EBCC4
#define gobjSetMidProc gobjSetMidProc__func_801EBCC4
#define func_80010550 func_80010550__func_801EBCC4
#define func_80011258 func_80011258__func_801EBCC4
#define func_800112B0 func_800112B0__func_801EBCC4
#define motionClearReverse motionClearReverse__func_801EBCC4
#define func_80011380 func_80011380__func_801EBCC4
#define func_800113D0 func_800113D0__func_801EBCC4
#define func_8001EF38 func_8001EF38__func_801EBCC4
#define func_8013A28C func_8013A28C__func_801EBCC4
#define func_801BF1A0 func_801BF1A0__func_801EBCC4
#define func_801C5A1C func_801C5A1C__func_801EBCC4
#define func_801E4F60 func_801E4F60__func_801EBCC4
#define func_801E5010 func_801E5010__func_801EBCC4
#define playerMoveJog_Sub playerMoveJog_Sub__func_801EBCC4
extern u8 D_801BBBF0[];
extern int D_8021AFC8;
extern void gobjSetMidProc(void *, s32);
extern s32 func_80010550(s32, void *);
extern s32 func_80011258(s32 *, u16 *);
extern void func_800112B0(s32, u16 *);
extern s32 motionClearReverse(s32 *, u16 *);
extern void func_80011380(s32, u16 *);
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
extern void func_801E5010(void *, s32);


typedef struct func_801EBCC4_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} func_801EBCC4_StructPos;

typedef struct func_801EBCC4_StructObj {
    u8 pad[0x2C];
    func_801EBCC4_StructPos *pos;
} func_801EBCC4_StructObj;


typedef struct func_801EBCC4_StructGlobal {
    u8 pad0[0xE0];
    func_801EBCC4_StructObj *obj;
    u8 pad1[0x35A - 0xE4];
    u8 kind;
    u8 pad2[0x380 - 0x35B];
    f32 x, y, z;
    u8 pad3[0xEE4 - 0x38C];
    Vec3f vec;
    u16 flags;
    u8 pad4[3];
    u8 state;
    u8 pad5[2];
    s32 value;
    u8 pad6[2];
    u16 id;
} func_801EBCC4_StructGlobal;

typedef struct func_801EBCC4_StructAnim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 rate;
} func_801EBCC4_StructAnim;

typedef struct func_801EBCC4_StructArg2 {
    u8 pad[0x18];
    s16 unk18;
    u8 pad1[2];
    func_801EBCC4_StructAnim anim;
} func_801EBCC4_StructArg2;

typedef struct func_801EBCC4_StructArg0 {
    u8 pad[0x2C];
    s32 flags;
    u8 pad1[0x40 - 0x30];
    f32 x, y, z;
} func_801EBCC4_StructArg0;



#define HH_GLOBAL ((func_801EBCC4_StructGlobal *)D_801BBBF0)
#define HH_POS (HH_GLOBAL->obj->pos)
#define HH_ANIM (*(playerMoveJog_Sub *)anim)
#define HH_BYTE (*(u8 *)&D_8021AFC8)

#undef D_801BBBF0
#undef D_8021AFC8
#undef HH_ANIM
#undef HH_BYTE
#undef HH_GLOBAL
#undef HH_POS
#undef gobjSetMidProc
#undef func_80010550
#undef func_80011258
#undef func_800112B0
#undef motionClearReverse
#undef func_80011380
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef func_801E5010
#undef playerMoveJog_Sub
#define D_801BBBF0 D_801BBBF0__func_801EBCC4_f9cb7d10
#define D_8021AFC8 D_8021AFC8__func_801EBCC4_f9cb7d10
#define gobjSetMidProc gobjSetMidProc__func_801EBCC4_f9cb7d10
#define func_80010550 func_80010550__func_801EBCC4_f9cb7d10
#define func_80011258 func_80011258__func_801EBCC4_f9cb7d10
#define func_800112B0 func_800112B0__func_801EBCC4_f9cb7d10
#define motionClearReverse motionClearReverse__func_801EBCC4_f9cb7d10
#define func_80011380 func_80011380__func_801EBCC4_f9cb7d10
#define func_800113D0 func_800113D0__func_801EBCC4_f9cb7d10
#define func_8001EF38 func_8001EF38__func_801EBCC4_f9cb7d10
#define func_8013A28C func_8013A28C__func_801EBCC4_f9cb7d10
#define func_801BF1A0 func_801BF1A0__func_801EBCC4_f9cb7d10
#define func_801C5A1C func_801C5A1C__func_801EBCC4_f9cb7d10
#define func_801E4F60 func_801E4F60__func_801EBCC4_f9cb7d10
#define func_801E5010 func_801E5010__func_801EBCC4_f9cb7d10
#define playerMoveJog_Sub playerMoveJog_Sub__func_801EBCC4_f9cb7d10
#define func_801EBCC4_StructAnim func_801EBCC4_StructAnim__func_801EBCC4_f9cb7d10
#define func_801EBCC4_StructArg0 func_801EBCC4_StructArg0__func_801EBCC4_f9cb7d10
#define func_801EBCC4_StructArg2 func_801EBCC4_StructArg2__func_801EBCC4_f9cb7d10
#define func_801EBCC4_StructGlobal func_801EBCC4_StructGlobal__func_801EBCC4_f9cb7d10
#define func_801EBCC4_StructObj func_801EBCC4_StructObj__func_801EBCC4_f9cb7d10
#define func_801EBCC4_StructPos func_801EBCC4_StructPos__func_801EBCC4_f9cb7d10
extern u8 D_801BBBF0[];
extern int D_8021AFC8;
extern void gobjSetMidProc(void *, s32);
extern s32 func_80010550(s32, void *);
extern void func_80011258(s32, s32, u16);
extern void func_800112B0(s32, u16 *);
extern s32 motionClearReverse(s32 *, u16 *);
extern void func_80011380(s32, u16 *);
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
extern void func_801E5010(void *, s32);


typedef struct func_801EBCC4_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} func_801EBCC4_StructPos;

typedef struct func_801EBCC4_StructObj {
    u8 pad[0x2C];
    func_801EBCC4_StructPos *pos;
} func_801EBCC4_StructObj;


typedef struct func_801EBCC4_StructGlobal {
    u8 pad0[0xE0];
    func_801EBCC4_StructObj *obj;
    u8 pad1[0x35A - 0xE4];
    u8 kind;
    u8 pad2[0x380 - 0x35B];
    f32 x, y, z;
    u8 pad3[0xEE4 - 0x38C];
    Vec3f vec;
    u16 flags;
    u8 pad4[3];
    u8 state;
    u8 pad5[2];
    s32 value;
    u8 pad6[2];
    u16 id;
} func_801EBCC4_StructGlobal;

typedef struct func_801EBCC4_StructAnim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 rate;
} func_801EBCC4_StructAnim;

typedef struct func_801EBCC4_StructArg2 {
    u8 pad[0x18];
    s16 unk18;
    u8 pad1[2];
    func_801EBCC4_StructAnim anim;
} func_801EBCC4_StructArg2;

typedef struct func_801EBCC4_StructArg0 {
    u8 pad[0x2C];
    s32 flags;
    u8 pad1[0x40 - 0x30];
    f32 x, y, z;
} func_801EBCC4_StructArg0;



#define HH_GLOBAL ((func_801EBCC4_StructGlobal *)D_801BBBF0)
#define HH_POS (HH_GLOBAL->obj->pos)
#define HH_ANIM (*(playerMoveJog_Sub *)anim)
#define HH_BYTE (*(u8 *)&D_8021AFC8)

void func_801EBCC4(arg0, arg1, charData, arg3)
func_801EBCC4_StructArg0 *arg0;
s32 arg1;
func_801EBCC4_StructArg2 *charData;
s32 arg3;
{
    u8 mode;
    Vec3f saved;
    f32 y;
    s32 result;
    func_801EBCC4_StructPos *pos;
    func_801EBCC4_StructAnim *anim;
    f32 vec[3];
    f32 dx, dz;
    s16 saveAngle;
    f32 oldX, oldZ;

    anim = (func_801EBCC4_StructAnim *)((s32)charData + 0x1C);
    pos = HH_POS;
    saved.x = pos->x;
    saved.y = pos->y;
    saved.z = pos->z;
    result = func_80010550(arg1, charData);
    mode = *((u8 *)&arg3 + 3);
    HH_POS->x = saved.x;
    HH_POS->y = saved.y;
    HH_POS->z = saved.z;
    pos = HH_POS;
    oldX = pos->x;
    oldZ = pos->z;
    saveAngle = pos->angle;
    switch (anim->id) {
    case 0x0168001E:
        HH_BYTE = 0;
        if (result != 0) {
            if ((anim->flags & 2) != 2) {
                anim->id = 0x0168001F;
                anim->frame = 0;
                anim->flags = 1;
                anim->rate = 1.0f;
                func_8013A28C(arg1, HH_ANIM);
            } else {
                func_801BF1A0(13);
                charData->unk18 = 0;
                HH_GLOBAL->flags &= ~0x40;
                arg0->x = 0.0f;
                arg0->z = 0.0f;
                arg0->flags |= 0x80;
                anim->id = 0x01680041;
                anim->frame = 0;
                anim->flags = 0;
                anim->rate = 1.0f;
                func_8013A28C(arg1, HH_ANIM);
                arg0->flags |= 0x40;
                func_801E4F60(HH_GLOBAL->id);
                HH_GLOBAL->state = 0;
                HH_GLOBAL->value = 0;
                return;
            }
        }
        break;
    case 0x0168002F:
        HH_BYTE = 0;
        if (result != 0) {
            if (anim->flags & 0x10) {
                anim->flags = 0x11;
            } else {
                anim->flags = 1;
            }
            anim->id = 0x0168001F;
            anim->frame = 0;
            anim->rate = 1.0f;
            func_8013A28C(arg1, HH_ANIM);
        }
        break;
    case 0x01680020:
        if (result != 0) {
            if (anim->flags & 2) {
                anim->id = 0x0168001F;
                anim->frame = 0;
                anim->flags = 1;
                anim->rate = 1.0f;
                func_8013A28C(arg1, HH_ANIM);
            } else {
                func_801BF1A0(13);
                charData->unk18 = 0;
                HH_GLOBAL->flags &= ~0x40;
                arg0->x = 0.0f;
                arg0->z = 0.0f;
                arg0->flags |= 0x80;
                anim->id = 0x01680041;
                anim->frame = 0;
                anim->flags = 0;
                anim->rate = 1.0f;
                func_8013A28C(arg1, HH_ANIM);
                arg0->flags |= 0x40;
                func_801E4F60(HH_GLOBAL->id);
                HH_GLOBAL->state = 0;
                HH_GLOBAL->value = 0;
            }
        }
        break;
    case 0x0168001F:
        HH_BYTE = mode;
        switch (mode) {
        case 1:
            func_800113D0(arg1, &anim->flags);
            func_800111E0(arg1, &anim->flags);
            motionClearReverse(arg1, &anim->flags);
            break;
        case 2:
            func_800113D0(arg1, &anim->flags);
            func_800112B0(arg1, &anim->flags);
            func_800111E0(arg1, &anim->flags);
            break;
        case 3:
            func_801C5A1C((pos = HH_POS)->x, y = pos->y + 16.5, pos->z, func_8001EAD0(HH_POS->angle) * 10.0 + pos->x, y, func_8001EB64(HH_POS->angle) * 10.0 + pos->z);
            if (anim->flags & 0x10) {
                anim->flags = 0x10;
            } else {
                anim->flags = 0;
            }
            if (HH_GLOBAL->kind == 10) {
                anim->id = 0x0168001E;
                anim->frame = 0x1D;
                anim->flags |= 2;
            } else {
                anim->id = 0x01680020;
                anim->frame = 0;
            }
            func_8013A28C(arg1, HH_ANIM);
            break;
        default:
            func_80011258(arg1, (s32)&anim->flags, mode);
            func_80011380(arg1, &anim->flags);
            break;
        }
        break;
    default:
        HH_BYTE = 0;
        if (func_801C5A1C((pos = HH_POS)->x, y = pos->y + 16.5, pos->z, func_8001EAD0(HH_POS->angle) * 10.0 + pos->x, y, func_8001EB64(HH_POS->angle) * 10.0 + pos->z) != 0) {
            vec[0] = HH_GLOBAL->vec.x;
            vec[1] = HH_GLOBAL->vec.y;
            vec[2] = HH_GLOBAL->vec.z;
            switch (HH_GLOBAL->kind) {
            case 27:
                HH_POS->angle = (s16)(func_8001EF38(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = func_8001EAD0(HH_POS->angle + 0x1000) * 3.0 + HH_GLOBAL->x;
                HH_POS->z = func_8001EB64(HH_POS->angle + 0x1000) * 3.0 + HH_GLOBAL->z;
                func_801E4F60(0);
                anim->id = 0x01680020;
                anim->frame = 0x1D;
                anim->flags = 2;
                func_801BF1A0(3);
                break;
            case 23:
                HH_POS->angle = (s16)(func_8001EF38(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = func_8001EAD0(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->x;
                HH_POS->z = func_8001EB64(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->z;
                dx = -func_8001EAD0(HH_POS->angle + 0x1000) * 5.0;
                dz = -func_8001EB64(HH_POS->angle + 0x1000) * 5.0;
                HH_POS->angle = (s16)(func_8001EF38(-vec[2], vec[0]) + 0x1000) & 0x1FFF;
                if (func_801C5A1C((pos = HH_POS)->x + dx, pos->y + 16.5, pos->z + dz, func_8001EAD0(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, func_8001EB64(HH_POS->angle) * 10.0 + (pos->z + dz)) != 0) {
                    if (HH_GLOBAL->kind != 3) {
                        func_801C5A1C(-(2.0 * func_8001EAD0(HH_POS->angle)) + ((pos = HH_POS)->x + dx), pos->y + 16.5, (pos->z + dz) - 2.0 * func_8001EB64(HH_POS->angle), func_8001EAD0(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, func_8001EB64(HH_POS->angle) * 10.0 + (pos->z + dz));
                    }
                } else {
                    HH_POS->x = oldX;
                    HH_POS->z = oldZ;
                    HH_POS->angle = saveAngle;
                    anim->id = 0x01680007;
                    anim->frame = 0;
                    anim->flags = 0;
                    func_8013A28C(arg1, HH_ANIM);
                    arg0->flags |= 0x80;
                    HH_GLOBAL->state = 0;
                    HH_GLOBAL->value = 0;
                    HH_GLOBAL->flags &= ~0x40;
                    arg0->x = 0.0f;
                    arg0->y = 0.0f;
                    arg0->z = 0.0f;
                    func_801E4F60(HH_GLOBAL->id);
                    break;
                }
                HH_POS->x = func_8001EAD0(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->x - dx;
                HH_POS->z = func_8001EB64(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->z - dz;
                func_801E4F60(0);
                anim->id = 0x0168002F;
                anim->frame = 0x1D;
                anim->flags = 2;
                func_801BF1A0(3);
                break;
            case 28:
                HH_POS->angle = (s16)(func_8001EF38(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = func_8001EAD0(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->x;
                HH_POS->z = func_8001EB64(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->z;
                dx = -func_8001EAD0(HH_POS->angle + 0x1000) * 5.0;
                dz = -func_8001EB64(HH_POS->angle + 0x1000) * 5.0;
                HH_POS->angle = func_8001EF38(-vec[2], vec[0]) & 0x1FFF;
                if (func_801C5A1C((pos = HH_POS)->x + dx, pos->y + 16.5, pos->z + dz, func_8001EAD0(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, func_8001EB64(HH_POS->angle) * 10.0 + (pos->z + dz)) != 0) {
                    if (HH_GLOBAL->kind != 3) {
                        func_801C5A1C(-(2.0 * func_8001EAD0(HH_POS->angle)) + ((pos = HH_POS)->x + dx), pos->y + 16.5, (pos->z + dz) - 2.0 * func_8001EB64(HH_POS->angle), func_8001EAD0(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, func_8001EB64(HH_POS->angle) * 10.0 + (pos->z + dz));
                    }
                } else {
                    HH_POS->x = oldX;
                    HH_POS->z = oldZ;
                    HH_POS->angle = saveAngle;
                    anim->id = 0x01680007;
                    anim->frame = 0;
                    anim->flags = 0;
                    func_8013A28C(arg1, HH_ANIM);
                    arg0->flags |= 0x80;
                    HH_GLOBAL->state = 0;
                    HH_GLOBAL->value = 0;
                    HH_GLOBAL->flags &= ~0x40;
                    arg0->x = 0.0f;
                    arg0->y = 0.0f;
                    arg0->z = 0.0f;
                    func_801E4F60(HH_GLOBAL->id);
                    break;
                }
                HH_POS->x = func_8001EAD0(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->x - dx;
                HH_POS->z = func_8001EB64(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->z - dz;
                func_801E4F60(0);
                anim->id = 0x0168002F;
                anim->frame = 0x1D;
                anim->flags = 0x12;
                func_801BF1A0(3);
                break;
            case 10:
                HH_POS->angle = (s16)(func_8001EF38(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = func_8001EAD0(HH_POS->angle + 0x1000) * 5.0 + HH_GLOBAL->x;
                HH_POS->z = func_8001EB64(HH_POS->angle + 0x1000) * 5.0 + HH_GLOBAL->z;
                anim->id = 0x0168001E;
                anim->frame = 0;
                anim->flags = 0;
                break;
            default:
                HH_POS->x = oldX;
                HH_POS->z = oldZ;
                HH_POS->angle = saveAngle;
                anim->id = 0x01680007;
                anim->frame = 0;
                anim->flags = 0;
                func_8013A28C(arg1, HH_ANIM);
                arg0->flags |= 0x80;
                HH_GLOBAL->state = 0;
                HH_GLOBAL->value = 0;
                HH_GLOBAL->flags &= ~0x40;
                arg0->x = 0.0f;
                arg0->y = 0.0f;
                arg0->z = 0.0f;
                func_801E4F60(HH_GLOBAL->id);
                break;
            }
            func_8013A28C(arg1, HH_ANIM);
            arg0->flags &= ~0x40;
            arg0->flags |= 0x80;
            arg0->x = 0.0f;
            arg0->y = 0.0f;
            arg0->z = 0.0f;
            func_80010550(arg1, charData);
        } else {
            HH_POS->x = oldX;
            HH_POS->z = oldZ;
            HH_POS->angle = saveAngle;
            anim->id = 0x01680007;
            anim->frame = 0;
            anim->flags = 0;
            func_8013A28C(arg1, HH_ANIM);
            arg0->flags |= 0x80;
            HH_GLOBAL->state = 0;
            HH_GLOBAL->value = 0;
            HH_GLOBAL->flags &= ~0x40;
            arg0->x = 0.0f;
            arg0->y = 0.0f;
            arg0->z = 0.0f;
            func_801E4F60(HH_GLOBAL->id);
        }
        break;
    }
    if (!(HH_GLOBAL->flags & 0x40)) {
        gobjSetMidProc(arg0, func_801E5010);
    }
}
#undef HH_GLOBAL
#undef HH_POS
#undef HH_ANIM
#undef HH_BYTE
#undef D_801BBBF0
#undef D_8021AFC8
#undef gobjSetMidProc
#undef func_80010550
#undef func_80011258
#undef func_800112B0
#undef motionClearReverse
#undef func_80011380
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef func_801E5010
#undef playerMoveJog_Sub
#undef func_801EBCC4_StructAnim
#undef func_801EBCC4_StructArg0
#undef func_801EBCC4_StructArg2
#undef func_801EBCC4_StructGlobal
#undef func_801EBCC4_StructObj
#undef func_801EBCC4_StructPos
#define D_801BBBF0 D_801BBBF0__func_801EBCC4
#define D_8021AFC8 D_8021AFC8__func_801EBCC4
#define HH_ANIM (*(playerMoveJog_Sub *)anim)
#define HH_BYTE (*(u8 *)&D_8021AFC8)
#define HH_GLOBAL ((func_801EBCC4_StructGlobal *)D_801BBBF0)
#define HH_POS (HH_GLOBAL->obj->pos)
#define gobjSetMidProc gobjSetMidProc__func_801EBCC4
#define func_80010550 func_80010550__func_801EBCC4
#define func_80011258 func_80011258__func_801EBCC4
#define func_800112B0 func_800112B0__func_801EBCC4
#define motionClearReverse motionClearReverse__func_801EBCC4
#define func_80011380 func_80011380__func_801EBCC4
#define func_800113D0 func_800113D0__func_801EBCC4
#define func_8001EF38 func_8001EF38__func_801EBCC4
#define func_8013A28C func_8013A28C__func_801EBCC4
#define func_801BF1A0 func_801BF1A0__func_801EBCC4
#define func_801C5A1C func_801C5A1C__func_801EBCC4
#define func_801E4F60 func_801E4F60__func_801EBCC4
#define func_801E5010 func_801E5010__func_801EBCC4
#define playerMoveJog_Sub playerMoveJog_Sub__func_801EBCC4
#undef HH_GLOBAL
#undef HH_POS
#undef HH_ANIM
#undef HH_BYTE
#undef D_801BBBF0
#undef D_8021AFC8
#undef gobjSetMidProc
#undef func_80010550
#undef func_80011258
#undef func_800112B0
#undef motionClearReverse
#undef func_80011380
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef func_801E5010
#undef playerMoveJog_Sub

extern playerResumeEnd_Table D_80216B90;

extern u8 D_80216C0C;

#define D_80216B90 D_80216B90__playerMoveClimbExit
#define func_80011140 func_80011140__playerMoveClimbExit
#define func_8013A28C func_8013A28C__playerMoveClimbExit
#define playerMoveJog_Arg0 playerMoveJog_Arg0__playerMoveClimbExit
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveClimbExit
#define playerMoveTurnAround_Arg2 playerMoveTurnAround_Arg2__playerMoveClimbExit
#define playerMoveTurnAround_Sub playerMoveTurnAround_Sub__playerMoveClimbExit
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveClimbExit
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveTurnAround_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveTurnAround_Sub;
typedef struct playerMoveTurnAround_Arg2 {
    u8 pad[0x1C];
    playerMoveTurnAround_Sub unk1C;
} playerMoveTurnAround_Arg2;


void playerMoveClimbExit(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveTurnAround_Arg2 *arg2, u16 arg3, u8 arg4) {
    playerMoveTurnAround_Sub *s;
    playerMoveTurnAround_Arg2 *data = arg2;
    s32 a3 = arg3;
    s32 id;

    id = data->unk1C.unk0;
    if (id == 0x1680007) goto l7;
    if (id != 0x1680021) {
        s = &data->unk1C;
        goto lelse;
    }
    goto l21;
l7:
    if (arg4 != 0) {
        D_80216C0C = 1;
    }
    if (a3 != 0) {
        s = &data->unk1C;
        if (D_80216C0C != 0) {
            s->unk0 = 0x1680022;
        } else {
            s->unk0 = 0x1680021;
        }
        s->unk4 = 0;
        s->unk6 = 0;
        func_8013A28C(arg1, *(playerMoveJog_Sub *)s);
        D_80216C0C = 0;
    }
    return;
l21:
    if (a3 != 0) {
        func_80011140(arg1, data, *(playerResumeEnd_Table *)&D_80216B90, 0xA);
        arg0->unk2C |= 0x80;
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
    } else {
        D_80216C0C = 0;
    }
    return;
lelse:
    s->unk0 = 0x1680007;
    s->unk4 = 0;
    s->unk6 = 0;
    func_8013A28C(arg1, *(playerMoveJog_Sub *)s);
    arg0->unk40 = 0.0f;
    arg0->unk2C |= 0x80;
    arg0->unk48 = 0.0f;
    D_80216C0C = 0;
}
#undef D_80216B90
#undef func_80011140
#undef func_8013A28C
#undef playerMoveJog_Arg0
#undef playerMoveJog_Sub
#undef playerMoveTurnAround_Arg2
#undef playerMoveTurnAround_Sub
#undef playerResumeEnd_Table

#define D_801BBBF0 D_801BBBF0__playerMoveTurnAround
#define func_80010550 func_80010550__playerMoveTurnAround
#define func_8013A28C func_8013A28C__playerMoveTurnAround
#define playerMoveJog_Arg0 playerMoveJog_Arg0__playerMoveTurnAround
#define playerMoveJog_Inner playerMoveJog_Inner__playerMoveTurnAround
#define playerMoveJog_Outer playerMoveJog_Outer__playerMoveTurnAround
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveTurnAround
#define playerTestFlag20Or880_Struct playerTestFlag20Or880_Struct__playerMoveTurnAround
#define playerTestFlag20Or880_Struct_Inner playerTestFlag20Or880_Struct_Inner__playerMoveTurnAround
#define playerTestFlag20Or880_Struct_Inner2 playerTestFlag20Or880_Struct_Inner2__playerMoveTurnAround
typedef struct playerTestFlag20Or880_Struct_Inner2 {
    u8 pad0[0x4];
    u16 unk4;
} playerTestFlag20Or880_Struct_Inner2;
typedef struct playerTestFlag20Or880_Struct_Inner {
    u8 pad0[0x68];
    playerTestFlag20Or880_Struct_Inner2 *unk68;
} playerTestFlag20Or880_Struct_Inner;
typedef struct playerTestFlag20Or880_Struct {
    u8 pad0[0xDC];
    playerTestFlag20Or880_Struct_Inner *unkDC;
    u8 pad1[0xEF0 - 0xE0];
    u16 unkEF0;
} playerTestFlag20Or880_Struct;
extern playerTestFlag20Or880_Struct D_801BBBF0;
extern s32 func_80010550(s32, void *);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;

typedef struct playerMoveTurnAround_StructGlobal {
    u8 pad[0xE0];
    playerMoveJog_Outer *unkE0;
} playerMoveTurnAround_StructGlobal;

typedef struct playerMoveTurnAround_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveTurnAround_Sub;

typedef struct playerMoveTurnAround_Arg2 {
    u8 pad[0x1C];
    playerMoveTurnAround_Sub unk1C;
} playerMoveTurnAround_Arg2;

extern void func_8013A28C();
void playerMoveTurnAround(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveTurnAround_Arg2 *arg2, u16 arg3)
{
    playerMoveTurnAround_Sub *temp;
    playerMoveJog_Inner *inner;

    temp = &arg2->unk1C;
    if (arg2->unk1C.unk0 == 0x01680022) {
        if (arg3 == 0) {
            return;
        }
        {
            temp->unk0 = 0x0168003E;
            temp->unk4 = 0;
            temp->unk6 = 0;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)temp);
            inner = ((playerMoveTurnAround_StructGlobal *)&D_801BBBF0)->unkE0->unk2C;
            inner->unk12 = inner->unk12 + 0x1000;
            inner = ((playerMoveTurnAround_StructGlobal *)&D_801BBBF0)->unkE0->unk2C;
            inner->unk12 = inner->unk12 & 0x1FFF;
            func_80010550(arg1, arg2);
        }
    } else {
        temp->unk0 = 0x01680022;
        temp->unk4 = 0;
        temp->unk6 = 0;
        func_8013A28C(arg1, *(playerMoveJog_Sub *)temp);
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        arg0->unk2C |= 0x80;
    }
}
#undef D_801BBBF0
#undef func_80010550
#undef func_8013A28C
#undef playerMoveJog_Arg0
#undef playerMoveJog_Inner
#undef playerMoveJog_Outer
#undef playerMoveJog_Sub
#undef playerTestFlag20Or880_Struct
#undef playerTestFlag20Or880_Struct_Inner
#undef playerTestFlag20Or880_Struct_Inner2


typedef struct playerMoveIdleKeepPos_StructPos {
    u8 pad[4];
    f32 x, y, z;
} playerMoveIdleKeepPos_StructPos;
typedef struct playerMoveIdleKeepPos_StructObj {
    u8 pad[0x2C];
    playerMoveIdleKeepPos_StructPos *pos;
} playerMoveIdleKeepPos_StructObj;
typedef struct playerMoveIdleKeepPos_StructGlobal {
    u8 pad[0xE0];
    playerMoveIdleKeepPos_StructObj *obj;
    u8 pad2[0x230 - 0xE4];
    u8 flag;
} playerMoveIdleKeepPos_StructGlobal;
extern s32 func_80010550(s32, void *);
extern void playerMoveIdle(s32, s32, void *, u16);

extern u8 D_801BBBF0__playerMoveIdleKeepPos[];

#define FUNC_801ED1F4_G ((playerMoveIdleKeepPos_StructGlobal *)D_801BBBF0__playerMoveIdleKeepPos)

#undef FUNC_801ED1F4_G
#define D_801BBBF0 D_801BBBF0__playerMoveIdleKeepPos
#define func_8013A28C func_8013A28C__playerMoveIdleKeepPos
#define playerMoveIdle playerMoveIdle__playerMoveIdleKeepPos
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveIdleKeepPos
#define playerMoveIdleKeepPos_StructGlobal playerMoveIdleKeepPos_StructGlobal__playerMoveIdleKeepPos
#define playerMoveIdleKeepPos_StructObj playerMoveIdleKeepPos_StructObj__playerMoveIdleKeepPos
#define playerMoveIdleKeepPos_StructPos playerMoveIdleKeepPos_StructPos__playerMoveIdleKeepPos
extern u8 D_801BBBF0[];
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void playerMoveIdle(s32, s32, void *, u16);


typedef struct playerMoveIdleKeepPos_StructPos {
    u8 pad[4];
    f32 x, y, z;
} playerMoveIdleKeepPos_StructPos;
typedef struct playerMoveIdleKeepPos_StructObj {
    u8 pad[0x2C];
    playerMoveIdleKeepPos_StructPos *pos;
} playerMoveIdleKeepPos_StructObj;
typedef struct playerMoveIdleKeepPos_StructGlobal {
    u8 pad[0xE0];
    playerMoveIdleKeepPos_StructObj *obj;
    u8 pad2[0x230 - 0xE4];
    u8 flag;
} playerMoveIdleKeepPos_StructGlobal;

#define FUNC_801ED1F4_G ((playerMoveIdleKeepPos_StructGlobal *)&D_801BBBF0)

void playerMoveIdleKeepPos(s32 arg0, s32 arg1, u8 *arg2) {
    Vec3f saved;
    playerMoveIdleKeepPos_StructPos *cur;
    u8 *state;
    playerMoveJog_Sub *anim;
    u16 result;

    cur = FUNC_801ED1F4_G->obj->pos;
    saved.x = cur->x;
    saved.y = cur->y;
    saved.z = cur->z;
    result = func_80010550(arg1, arg2);
    FUNC_801ED1F4_G->obj->pos->x = saved.x;
    FUNC_801ED1F4_G->obj->pos->y = saved.y;
    FUNC_801ED1F4_G->obj->pos->z = saved.z;
    FUNC_801ED1F4_G->flag = 1;
    state = *(u8 **)&arg2;
    *(s16 *)(state + 0x22) = 0;
    state += 0x1C;
    anim = (playerMoveJog_Sub *)state;
    func_8013A28C(arg1, *anim);
    playerMoveIdle(arg0, arg1, arg2, result);
}

#undef FUNC_801ED1F4_G
#undef D_801BBBF0
#undef func_8013A28C
#undef playerMoveIdle
#undef playerMoveJog_Sub
#undef playerMoveIdleKeepPos_StructGlobal
#undef playerMoveIdleKeepPos_StructObj
#undef playerMoveIdleKeepPos_StructPos
#define FUNC_801ED1F4_G ((playerMoveIdleKeepPos_StructGlobal *)D_801BBBF0__playerMoveIdleKeepPos)

#undef FUNC_801ED1F4_G

#define D_801BBBF0 D_801BBBF0__func_801ED2D4
#define gobjSetMidProc gobjSetMidProc__func_801ED2D4
#define func_800113D0 func_800113D0__func_801ED2D4
#define func_8001EF38 func_8001EF38__func_801ED2D4
#define func_8013A28C func_8013A28C__func_801ED2D4
#define func_801E4F60 func_801E4F60__func_801ED2D4
#define func_801E5010 func_801E5010__func_801ED2D4
#define playerMoveJog_Sub playerMoveJog_Sub__func_801ED2D4
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, s32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
void func_801E4F60(u16 arg0);
extern void func_801E5010(void *, s32);


typedef struct func_801ED2D4_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[2];
    s16 angle;
} func_801ED2D4_StructPos;
typedef struct func_801ED2D4_StructOuter {
    u8 pad[0x2C];
    func_801ED2D4_StructPos *pos;
} func_801ED2D4_StructOuter;
typedef struct func_801ED2D4_StructGlobal {
    u8 pad0[0xE0];
    func_801ED2D4_StructOuter *obj;
    u8 pad1[0xEE4-0xE4];
    f32 x, y, z;
    u16 flags;
    u8 pad2[3];
    u8 mode;
    u8 pad3[2];
    s32 unkEF8;
    u8 pad4[2];
    u16 unkEFE;
} func_801ED2D4_StructGlobal;
typedef struct func_801ED2D4_StructObj {
    u8 pad0[0x2C];
    s32 flags;
    u8 pad1[0x10];
    f32 x, y, z;
} func_801ED2D4_StructObj;
typedef union func_801ED2D4_StructAnim {
    struct func_801ED2D4_StructAnimFields {
        s32 unk0;
        s16 unk4;
        u16 unk6;
        f32 unk8;
    } f;
    playerMoveJog_Sub all;
} func_801ED2D4_StructAnim;
typedef struct func_801ED2D4_StructArg {
    u8 pad[0x18];
    s16 unk18;
    u8 pad1[2];
    func_801ED2D4_StructAnim anim;
} func_801ED2D4_StructArg;
typedef union func_801ED2D4_StructAddress {
    u32 address;
    func_801ED2D4_StructAnim *anim;
} func_801ED2D4_StructAddress;
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
#define G ((func_801ED2D4_StructGlobal *)&D_801BBBF0)
#define FLAGS(p) (*(u16 *)&(p)->f.unk4 + 0)
#define FP(p) (&(p)->f.unk6)

#undef D_801BBBF0
#undef FP
#undef G
#undef gobjSetMidProc
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801E4F60
#undef func_801E5010
#undef playerMoveJog_Sub
#define D_801BBBF0 D_801BBBF0__func_801ED2D4_d976d1f8
#define gobjSetMidProc gobjSetMidProc__func_801ED2D4_d976d1f8
#define func_800113D0 func_800113D0__func_801ED2D4_d976d1f8
#define func_8001EF38 func_8001EF38__func_801ED2D4_d976d1f8
#define func_8013A28C func_8013A28C__func_801ED2D4_d976d1f8
#define func_801E4F60 func_801E4F60__func_801ED2D4_d976d1f8
#define func_801E5010 func_801E5010__func_801ED2D4_d976d1f8
#define func_801E5010_Anim func_801E5010_Anim__func_801ED2D4_d976d1f8
#define func_801E5010_Arg0 func_801E5010_Arg0__func_801ED2D4_d976d1f8
#define func_801E5010_Data func_801E5010_Data__func_801ED2D4_d976d1f8
#define func_801E5010_Stick func_801E5010_Stick__func_801ED2D4_d976d1f8
#define playerMoveJog_Sub playerMoveJog_Sub__func_801ED2D4_d976d1f8
#define func_801ED2D4_StructAnim func_801ED2D4_StructAnim__func_801ED2D4_d976d1f8
#define func_801ED2D4_StructArg func_801ED2D4_StructArg__func_801ED2D4_d976d1f8
#define func_801ED2D4_StructGlobal func_801ED2D4_StructGlobal__func_801ED2D4_d976d1f8
#define func_801ED2D4_StructObj func_801ED2D4_StructObj__func_801ED2D4_d976d1f8
#define func_801ED2D4_StructOuter func_801ED2D4_StructOuter__func_801ED2D4_d976d1f8
#define func_801ED2D4_StructPos func_801ED2D4_StructPos__func_801ED2D4_d976d1f8
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, s32);
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
void func_801E4F60(u16 arg0);
typedef struct func_801E5010_Anim {
    u32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} func_801E5010_Anim;
typedef struct func_801E5010_Data {
    u8 pad[0x1C];
    func_801E5010_Anim anim;
} func_801E5010_Data;
typedef struct func_801E5010_Stick {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} func_801E5010_Stick;
typedef struct func_801E5010_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x5C - 0x4C];
    func_801E5010_Data *unk5C;
    u8 pad60[0x68 - 0x60];
    func_801E5010_Stick *unk68;
} func_801E5010_Arg0;
void func_801E5010(func_801E5010_Arg0 *arg0, s32 arg1);

#undef G

typedef struct func_801ED2D4_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[2];
    s16 angle;
} func_801ED2D4_StructPos;
typedef struct func_801ED2D4_StructOuter {
    u8 pad[0x2C];
    func_801ED2D4_StructPos *pos;
} func_801ED2D4_StructOuter;
typedef struct func_801ED2D4_StructGlobal {
    u8 pad0[0xE0];
    func_801ED2D4_StructOuter *obj;
    u8 pad1[0xEE4-0xE4];
    f32 x, y, z;
    u16 flags;
    u8 pad2[3];
    u8 mode;
    u8 pad3[2];
    s32 unkEF8;
    u8 pad4[2];
    u16 unkEFE;
} func_801ED2D4_StructGlobal;
typedef struct func_801ED2D4_StructObj {
    u8 pad0[0x2C];
    s32 flags;
    u8 pad1[0x10];
    f32 x, y, z;
} func_801ED2D4_StructObj;
typedef union func_801ED2D4_StructAnim {
    struct {
        s32 unk0;
        s16 unk4;
        u16 unk6;
        f32 unk8;
    } f;
    playerMoveJog_Sub all;
} func_801ED2D4_StructAnim;
typedef struct func_801ED2D4_StructArg {
    u8 pad[0x18];
    s16 unk18;
    u8 pad1[2];
    func_801ED2D4_StructAnim anim;
} func_801ED2D4_StructArg;
#define G ((func_801ED2D4_StructGlobal *)&D_801BBBF0)
#define FP(p) (&(p)->f.unk6)

void func_801ED2D4(func_801ED2D4_StructObj *input, s32 arg1, s32 arg2, u8 arg3)
{
    f32 saved[4];
    func_801ED2D4_StructAnim *p;
    func_801ED2D4_StructPos *pos;
    f32 sinAngle;
    f32 cosAngle;
    f32 vec[3];
    s32 result;
    s32 flags;

    pos = G->obj->pos;
    saved[0] = pos->x;
    saved[1] = pos->y;
    saved[2] = pos->z;
    result = func_80010550(arg1, (void *)arg2);
    p = (func_801ED2D4_StructAnim *)(((u32)arg2 + 28) & 0xFFFFFFFF);
    flags = arg3;
    G->obj->pos->x = saved[0];
    G->obj->pos->y = saved[1];
    G->obj->pos->z = saved[2];
    switch (p->all.unk0) {
    case 0x1680018:
    case 0x168001B:
        if (result) {
            if (G->mode == 0x2A) p->f.unk0 = 0x1680019;
            else p->f.unk0 = 0x1680030;
            p->f.unk4 = 0;
            func_8013A28C(arg1, p->all);
        }
        break;
    case 0x168001A:
    case 0x168001D:
        if (result) {
            ((func_801ED2D4_StructArg *)arg2)->unk18 = 0;
            G->flags &= ~0x40;
            input->x = 0.0f;
            input->y = 0.0f;
            input->flags |= 0x80;
            input->z = 0.0f;
            p->f.unk0 = 0x1680041;
            p->f.unk4 = 0;
            *FP(p) = 0;
            p->f.unk8 = 1.0f;
            func_8013A28C(arg1, p->all);
            input->flags |= 0x40;
            func_801E4F60(G->unkEFE);
            G->mode = 0;
            G->unkEF8 = 0;
        }
        break;
    case 0x1680019:
    case 0x168001C:
    case 0x1680030:
        if (result || (*FP(p) & 1)) {
            if (flags == 3) {
                if (G->mode == 0x2A) p->f.unk0 = 0x168001A;
                else p->f.unk0 = 0x168001D;
                flags = *FP(p);
                p->f.unk4 = 0;
                if (flags & 0x10) *FP(p) = flags & ~0x10;
                else *FP(p) = flags | 0x10;
                func_8013A28C(arg1, p->all);
            } else {
                p->f.unk4 = 0;
                func_800113D0(arg1, FP(p));
                flags = *FP(p);
                if (flags & 0x10) *FP(p) = flags & ~0x10;
                else *FP(p) = flags | 0x10;
                func_8013A28C(arg1, p->all);
            }
        } else if (flags == 3) {
            D_80011258(arg1, FP(p));
        }
        break;
    default: {
        if (G->mode == 0x2A) p->f.unk0 = 0x1680018;
        else p->f.unk0 = 0x168001B;
        p->f.unk4 = 0;
        *FP(p) = 0x10;
        p->f.unk8 = (0.4f);
        func_8013A28C(arg1, p->all);
        if (G->mode != 0x2A) {
            sinAngle = func_8001EAD0(G->obj->pos->angle);
            G->obj->pos->x = G->obj->pos->x + sinAngle * 5.0;
            cosAngle = func_8001EB64(G->obj->pos->angle);
            G->obj->pos->z = G->obj->pos->z + cosAngle * 5.0;
        }
        input->flags &= ~0x40;
        input->flags |= 0x80;
        input->x = 0.0f;
        input->y = 0.0f;
        input->z = 0.0f;
        vec[0] = G->x;
        vec[1] = G->y;
        vec[2] = G->z;
        G->obj->pos->angle = (s16)(func_8001EF38(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
        func_80010550(arg1, (void *)arg2);
        break;
    }
    }
    if (!(G->flags & 0x40)) gobjSetMidProc(input, func_801E5010);
}
#undef FP
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801E4F60
#undef func_801E5010
#undef func_801E5010_Anim
#undef func_801E5010_Arg0
#undef func_801E5010_Data
#undef func_801E5010_Stick
#undef playerMoveJog_Sub
#undef func_801ED2D4_StructAnim
#undef func_801ED2D4_StructArg
#undef func_801ED2D4_StructGlobal
#undef func_801ED2D4_StructObj
#undef func_801ED2D4_StructOuter
#undef func_801ED2D4_StructPos
#define D_801BBBF0 D_801BBBF0__func_801ED2D4
#define FP(p) (&(p)->f.unk6)
#define G ((func_801ED2D4_StructGlobal *)&D_801BBBF0)
#define gobjSetMidProc gobjSetMidProc__func_801ED2D4
#define func_800113D0 func_800113D0__func_801ED2D4
#define func_8001EF38 func_8001EF38__func_801ED2D4
#define func_8013A28C func_8013A28C__func_801ED2D4
#define func_801E4F60 func_801E4F60__func_801ED2D4
#define func_801E5010 func_801E5010__func_801ED2D4
#define playerMoveJog_Sub playerMoveJog_Sub__func_801ED2D4
#undef G
#undef FLAGS
#undef FP
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_800113D0
#undef func_8001EF38
#undef func_8013A28C
#undef func_801E4F60
#undef func_801E5010
#undef playerMoveJog_Sub

#define D_801BBBF0 D_801BBBF0__func_801ED72C
#define D_80216B90 D_80216B90__func_801ED72C
#define D_8021AFB4 D_8021AFB4__func_801ED72C
#define D_8021AFB8 D_8021AFB8__func_801ED72C
#define D_8021AFBC D_8021AFBC__func_801ED72C
#define D_8021AFC0 D_8021AFC0__func_801ED72C
#define func_80011140 func_80011140__func_801ED72C
#define func_8001EF38 func_8001EF38__func_801ED72C
#define func_8013A28C func_8013A28C__func_801ED72C
#define func_801BF1A0 func_801BF1A0__func_801ED72C
#define func_801C5A1C func_801C5A1C__func_801ED72C
#define func_801E4F60 func_801E4F60__func_801ED72C
#define playerMoveJog_Sub playerMoveJog_Sub__func_801ED72C
#define playerMoveJumpForward_G playerMoveJumpForward_G__func_801ED72C
#define playerMoveJumpUp_G playerMoveJumpUp_G__func_801ED72C
#define playerMoveJumpUp_In playerMoveJumpUp_In__func_801ED72C
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__func_801ED72C
#define playerResumeEnd_Table playerResumeEnd_Table__func_801ED72C
#define playerEaseToPointStep playerEaseToPointStep__func_801ED72C
#define playerFireShot_In playerFireShot_In__func_801ED72C
#define playerFireShot_Obj playerFireShot_Obj__func_801ED72C
#define playerFireShot_Struct playerFireShot_Struct__func_801ED72C
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define p (G->unkE0->unk2C)
#define FLAGS(p) (*(u16 *)&(p)->f.unk4 + 0)
#define P G.obj->pos
#define SUBV (*(playerMoveJog_Sub *)sub)
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern f32 D_8021AFB4;
extern f32 D_8021AFB8;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
#define SUBV (*(playerMoveJog_Sub *)sub)
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern s32 func_8001EF38(f32, f32);
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;

#undef g
#undef P
#undef G
#undef SUBV
typedef struct func_801ED72C_StructA {
    u8 pad[0x2C]; u32 flags; u8 pad2[0x10];
    f32 x, y, z; u8 pad3[8]; s32 unk54;
} func_801ED72C_StructA;
typedef union func_801ED72C_StructSub {
    struct { u32 id; s16 frame; u16 flags; f32 speed; } fields;
    playerMoveJog_Sub value;
} func_801ED72C_StructSub;
typedef struct func_801ED72C_StructB {
    u8 pad[0x1C]; func_801ED72C_StructSub anim;
} func_801ED72C_StructB;
#define g ((playerMoveJumpUp_G *)D_801BBBF0)
#define P (g->unkE0->unk2C)
#define SUBV(v) ((v)->value)
#define FLAGS g->unkEF0
#define LAST (*(u16 *)(D_801BBBF0 + 0xEFE))
extern void playerEaseToPointStep(f32, f32, f32, f32, s16);

s32 func_801ED72C(func_801ED72C_StructA *arg0, s32 arg1, func_801ED72C_StructB *arg2, u16 arg3) {
    func_801ED72C_StructSub *sub;
    f32 sp48[3];
    f32 c, x;
    f32 sp3C;
    f32 z;
    s32 st;
    f32 sp30;
extern void func_801C4A5C();

    sub = &arg2->anim;
    switch (arg2->anim.fields.id) {
    case 0x1680023:
        arg0->flags |= 0x80;
        if (arg3 != 0) {
            func_80011140(arg1, arg2, *(playerResumeEnd_Table *)&D_80216B90, 10);
            arg0->flags |= 0x60;
            func_801E4F60(LAST);
            FLAGS &= 0xFFF9;
        }
        break;
    case 0x1680026:
        arg0->flags |= 0x80;
        if (arg3 != 0) {
            sub->fields.id = 0x168003E;
            sub->fields.frame = 0x1D;
            sub->fields.flags = 0;
            sub->fields.speed = 1.0f;
            func_8013A28C(arg1, SUBV(sub));
            arg0->flags |= 0x60;
            func_801E4F60(LAST);
            FLAGS &= 0xFFF9;
        }
        break;
    case 0x1680031:
        arg0->flags |= 0x80;
        if (arg3 != 0) {
            if (sub->fields.flags & 2) {
                arg0->flags |= 0x60;
                arg0->flags &= ~0x80;
                arg0->z = 0.0f;
                arg0->y = 0.0f;
                arg0->x = 0.0f;
                sub->fields.id = 0x1680053;
                sub->fields.frame = 0;
                sub->fields.flags = 0;
                sub->fields.speed = 1.0f;
                func_8013A28C(arg1, SUBV(sub));
                FLAGS &= 0xFAFF;
                func_801E4F60(g->unkEFC | 4 | 8);
            } else {
                sub->fields.id = 0x1680017;
                sub->fields.frame = 0;
                sub->fields.flags = 0;
                sub->fields.speed = 1.0f;
                func_8013A28C(arg1, SUBV(sub));
                arg0->unk54 = 0xF181;
                func_801C4A5C(arg0, 0);
                arg0->flags |= 0x40;
                FLAGS &= 0xFFF9;
                arg0->x = 0.0f;
                arg0->z = 0.0f;
                arg0->y = 0.0f;
            }
        }
        break;
    case 0x1680024:
    case 0x1680025:
        arg0->flags |= 0x80;
        if (arg3 != 0) {
            arg0->flags |= 0x20;
            sp3C = func_8001EAD0(P->unk12);
            c = func_8001EB64(P->unk12);
            x = P->unk4;
            z = P->unkC;
            func_801C5A1C(x, P->unk8 + 1.0, z, sp3C * 5.0 + x, P->unk8 + 1.0, c * 5.0 + z);
            st = g->unk35A;
            if (st != 15 && st != 16 && st == 34) {
                func_801BF1A0(6);
                FLAGS |= 0x100;
                sub->fields.id = 0x1680031;
                sub->fields.frame = 0;
                sub->fields.flags = 0;
                func_8013A28C(arg1, SUBV(sub));
            } else {
                P->unk8 -= 0.4;
                sub->fields.id = 0x1680026;
                sub->fields.frame = 0;
                sub->fields.flags = 0;
                func_8013A28C(arg1, SUBV(sub));
            }
        } else {
            playerEaseToPointStep(D_8021AFB4, D_8021AFB8, D_8021AFBC, 1.0f, D_8021AFC0);
        }
        break;
    default:
        sp3C = func_8001EAD0(P->unk12);
        c = func_8001EB64(P->unk12);
        x = P->unk4;
        z = P->unkC;
        if (func_801C5A1C(x, P->unk8 + 28.0, z, sp3C * 8.0 + x, P->unk8 + 28.0, c * 8.0 + z) == 0) {
            sp30 = func_8001EAD0(P->unk12);
            c = func_8001EB64(P->unk12);
            x = P->unk4;
            z = P->unkC;
            if (func_801C5A1C(x, P->unk8 + 1.0, z, sp30 * 5.0 + x, P->unk8 + 1.0, c * 5.0 + z) != 0) {
                st = g->unk35A;
                if (st == 14 || st == 15 || st == 16 || st == 34) {
                    sp48[2] = g->unk364;
                    sp48[0] = g->unk35C;
                    sp48[1] = g->unk360;
                    D_8021AFC0 = (s16)(func_8001EF38(-sp48[2], sp48[0]) + 0x1800) & 0x1FFF;
                    arg0->x = 0.0f;
                    arg0->y = 0.0f;
                    arg0->z = 0.0f;
                    st = g->unk35A;
                    if (st == 14) goto c14;
                    if (st == 15) goto c15;
                    if (st == 16) goto c16;
                    if (st == 34) goto c16;
                    sub = &arg2->anim;
                    goto done;
                c14:
                    sub->fields.id = 0x1680023;
                    sub = &arg2->anim;
                    func_801E4F60(14);
                    P->unk4 = g->unk380 - func_8001EAD0(P->unk12) * 3.0f;
                    P->unkC = g->unk388 - func_8001EB64(P->unk12) * 3.0f;
                    goto done;
                c15:
                    sub->fields.id = 0x1680024;
                    sub = &arg2->anim;
                    func_801E4F60(12);
                    D_8021AFB4 = g->unk380;
                    D_8021AFBC = g->unk388;
                    goto done;
                c16:
                    sub->fields.id = 0x1680025;
                    sub = &arg2->anim;
                    if (g->unk35A == 16) func_801E4F60(12);
                    else func_801E4F60(0);
                    D_8021AFB4 = g->unk380;
                    D_8021AFBC = g->unk388;
                done:
                    sub->fields.frame = 0;
                    sub->fields.flags = 0;
                    func_8013A28C(arg1, SUBV(sub));
                    arg0->flags &= ~0x40;
                    arg0->flags &= ~0x20;
                    arg0->z = 0.0f;
                    arg0->y = 0.0f;
                    arg0->x = 0.0f;
                    break;
                }
                return 0;
            }
        }
        return 0;
    }
    return 1;
}
#undef p
#undef FLAGS
#undef LAST
#undef D_801BBBF0
#undef D_80216B90
#undef D_8021AFB4
#undef D_8021AFB8
#undef D_8021AFBC
#undef D_8021AFC0
#undef func_80011140
#undef func_8001EF38
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef playerResumeEnd_Table
#undef playerEaseToPointStep
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct

#define D_801BBBF0 D_801BBBF0__playerMoveFall
#define D_801E4011 D_801E4011__playerMoveFall
#define D_80216B90 D_80216B90__playerMoveFall
#define D_80216BC0 D_80216BC0__playerMoveFall
#define D_80216BF0 D_80216BF0__playerMoveFall
#define D_80216C00 D_80216C00__playerMoveFall
#define D_8021AFB4 D_8021AFB4__playerMoveFall
#define D_8021AFBC D_8021AFBC__playerMoveFall
#define D_8021AFC0 D_8021AFC0__playerMoveFall
#define gobjSetMidProc gobjSetMidProc__playerMoveFall
#define func_80011140 func_80011140__playerMoveFall
#define func_8001EF38 func_8001EF38__playerMoveFall
#define cam_operation1_selfview_main cam_operation1_selfview_main__playerMoveFall
#define camOperation2Start camOperation2Start__playerMoveFall
#define camOperation3Start camOperation3Start__playerMoveFall
#define camGetMode camGetMode__playerMoveFall
#define camGetEventId camGetEventId__playerMoveFall
#define func_8013A28C func_8013A28C__playerMoveFall
#define func_801518D4 func_801518D4__playerMoveFall
#define func_801BF1A0 func_801BF1A0__playerMoveFall
#define func_801C5A1C func_801C5A1C__playerMoveFall
#define func_801C7B18 func_801C7B18__playerMoveFall
#define func_801E4F60 func_801E4F60__playerMoveFall
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveFall
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveFall
#define playerMoveJumpUp_G playerMoveJumpUp_G__playerMoveFall
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveFall
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveFall
#define func_801E95D4 func_801E95D4__playerMoveFall
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveFall
#define playerMoveAim playerMoveAim__playerMoveFall
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__playerMoveFall
#define playerMoveAim_StructData playerMoveAim_StructData__playerMoveFall
#define playerMoveAim_StructObj playerMoveAim_StructObj__playerMoveFall
#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
#define SUBV (*(playerMoveJog_Sub *)sub)
extern u8 D_801BBBF0[];
extern s8 D_801E4011;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;
#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
#define SUBV (*(playerMoveJog_Sub *)sub)
extern void gobjSetMidProc(void *, s32);
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern s32 func_8001EF38(f32, f32);
extern s32 func_801518D4(u8, u8, s32);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1);


typedef struct playerMoveFall_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveFall_Sub;
typedef struct playerMoveFall_Stick {
    u16 unk0;
    u16 unk2;
} playerMoveFall_Stick;
typedef struct playerMoveFall_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x68 - 0x4C];
    playerMoveFall_Stick *unk68;
} playerMoveFall_Arg0;
typedef struct playerMoveFall_Arg2 {
    u8 pad[0x1C];
    playerMoveFall_Sub unk1C;
} playerMoveFall_Arg2;
extern playerResumeEnd_Table D_80216BC0;
extern s32 camGetMode();
extern s32 camGetEventId();
extern s32 func_801C7B18();
extern void func_801E95D4(void *, s32, void *, u16, s32);
extern void cam_operation1_selfview_main();
extern void camOperation2Start();
extern void camOperation3Start();
#undef g
#undef P
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
#define SUBV (*(playerMoveJog_Sub *)sub)

#undef D_801BBBF0
#undef D_801E4011
#undef D_80216B90
#undef D_80216BC0
#undef D_80216BF0
#undef D_80216C00
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef P
#undef SUBV
#undef gobjSetMidProc
#undef func_80011140
#undef func_8001EF38
#undef cam_operation1_selfview_main
#undef camOperation2Start
#undef camOperation3Start
#undef camGetMode
#undef camGetEventId
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef func_801E95D4
#undef playerResumeEnd_Table
#undef playerMoveAim
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructData
#undef playerMoveAim_StructObj
#undef g
#define D_801BBBF0 D_801BBBF0__playerMoveFall_7941f05e
#define D_801E4011 D_801E4011__playerMoveFall_7941f05e
#define D_80216B90 D_80216B90__playerMoveFall_7941f05e
#define D_80216BC0 D_80216BC0__playerMoveFall_7941f05e
#define D_80216BF0 D_80216BF0__playerMoveFall_7941f05e
#define D_80216C00 D_80216C00__playerMoveFall_7941f05e
#define D_8021AFB4 D_8021AFB4__playerMoveFall_7941f05e
#define D_8021AFBC D_8021AFBC__playerMoveFall_7941f05e
#define D_8021AFC0 D_8021AFC0__playerMoveFall_7941f05e
#define gobjSetMidProc gobjSetMidProc__playerMoveFall_7941f05e
#define func_80011140 func_80011140__playerMoveFall_7941f05e
#define func_8001EF38 func_8001EF38__playerMoveFall_7941f05e
#define cam_operation1_selfview_main cam_operation1_selfview_main__playerMoveFall_7941f05e
#define camOperation2Start camOperation2Start__playerMoveFall_7941f05e
#define camOperation3Start camOperation3Start__playerMoveFall_7941f05e
#define camGetMode camGetMode__playerMoveFall_7941f05e
#define camGetEventId camGetEventId__playerMoveFall_7941f05e
#define func_8013A28C func_8013A28C__playerMoveFall_7941f05e
#define func_801518D4 func_801518D4__playerMoveFall_7941f05e
#define func_801BF1A0 func_801BF1A0__playerMoveFall_7941f05e
#define func_801C5A1C func_801C5A1C__playerMoveFall_7941f05e
#define func_801C7B18 func_801C7B18__playerMoveFall_7941f05e
#define func_801E4F60 func_801E4F60__playerMoveFall_7941f05e
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveFall_7941f05e
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveFall_7941f05e
#define playerMoveJumpUp_G playerMoveJumpUp_G__playerMoveFall_7941f05e
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveFall_7941f05e
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveFall_7941f05e
#define func_801E95D4 func_801E95D4__playerMoveFall_7941f05e
#define playerMoveFall_Arg0 playerMoveFall_Arg0__playerMoveFall_7941f05e
#define playerMoveFall_Arg2 playerMoveFall_Arg2__playerMoveFall_7941f05e
#define playerMoveFall_Stick playerMoveFall_Stick__playerMoveFall_7941f05e
#define playerMoveFall_Sub playerMoveFall_Sub__playerMoveFall_7941f05e
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveFall_7941f05e
#define playerMoveAim playerMoveAim__playerMoveFall_7941f05e
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__playerMoveFall_7941f05e
#define playerMoveAim_StructData playerMoveAim_StructData__playerMoveFall_7941f05e
#define playerMoveAim_StructObj playerMoveAim_StructObj__playerMoveFall_7941f05e
#define playerFireShot_In playerFireShot_In__playerMoveFall_7941f05e
#define playerFireShot_Obj playerFireShot_Obj__playerMoveFall_7941f05e
#define playerFireShot_Struct playerFireShot_Struct__playerMoveFall_7941f05e
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define P G.obj->pos
#define SUBV (*(playerMoveJog_Sub *)sub)
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
extern u8 D_801BBBF0[];
extern s8 D_801E4011;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;
#define g ((playerMoveJumpUp_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
#define SUBV (*(playerMoveJog_Sub *)sub)
extern void gobjSetMidProc(void *, s32);
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern s32 func_8001EF38(f32, f32);
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern s32 func_801518D4(u8, u8, s32);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1);


typedef struct playerMoveFall_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveFall_Sub;
typedef struct playerMoveFall_Stick {
    u16 unk0;
    u16 unk2;
} playerMoveFall_Stick;
typedef struct playerMoveFall_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x68 - 0x4C];
    playerMoveFall_Stick *unk68;
} playerMoveFall_Arg0;
typedef struct playerMoveFall_Arg2 {
    u8 pad[0x1C];
    playerMoveFall_Sub unk1C;
} playerMoveFall_Arg2;
extern playerResumeEnd_Table D_80216BC0;
extern s32 camGetMode();
extern s32 camGetEventId();
extern s32 func_801C7B18();
extern void func_801E95D4(void *, s32, void *, u16, s32);
extern void cam_operation1_selfview_main();
extern void camOperation2Start();
extern void camOperation3Start();
#undef g
#undef P
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
#define SUBV (*(playerMoveJog_Sub *)sub)

void playerMoveFall(playerMoveFall_Arg0 *arg0, s32 arg1, playerMoveFall_Arg2 *arg2, u16 arg3, f64 k) {
    playerMoveFall_Sub *sub;
    f32 sp68;
    f32 sp5C[3];
    u8 kind;
    playerMoveFall_Stick *stick;

    sub = &arg2->unk1C;
    stick = arg0->unk68;
    switch (sub->unk0) {
    case 0x168002A:
        if (arg3 != 0) {
            func_80011140(arg1, arg2, D_80216BC0, 5);
        }
    case 0x1680053:
        if (arg0->unk30 & 4) {
            if (g->unkEF6 == 0x18) {
                func_801E4F60(1);
                arg0->unk3E = 0xAF;
                D_80216C00 = P->unk12;
                func_801518D4(0, 3, 5);
                sub->unk0 = 0x168002B;
                sub->unk4 = 2;
                sub->unk6 = 0;
                sub->unk8 = 1.0f;
                func_8013A28C(arg1, SUBV);
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
                return;
            }
            if (D_80216BF0 < 0x14) {
                if (D_8021AFB0 > 14.0) {
                    sub->unk0 = 0x1680040;
                    sub->unk4 = 8;
                    g->unkEF0 &= 0xFFF7;
                } else if (D_8021AFB0 > 6.0) {
                    sub->unk0 = 0x168003F;
                    sub->unk4 = 8;
                    g->unkEF0 &= 0xFFF7;
                } else if (D_8021AFB0 > 1.0) {
                    sub->unk0 = 0x168003E;
                    sub->unk4 = 9;
                    g->unkEF0 &= 0xFFF7;
                } else {
                    sub->unk0 = 0x1680051;
                    arg0->unk40 = 0.0f;
                    arg0->unk44 = 0.0f;
                    arg0->unk48 = 0.0f;
                    sub->unk4 = 1;
                    sub->unk8 = 1.0f;
                }
            } else {
                if (sub->unk8 > 1.0) {
                    func_801518D4(0, 7, 8);
                } else {
                    func_801518D4(0, 3, 6);
                }
                sub->unk0 = 0x1680052;
                sub->unk4 = 1;
                if (sub->unk8 < 2.0) {
                    sub->unk8 = 3.0f;
                } else {
                    sub->unk8 = 6.0f;
                }
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
            }
            sub->unk6 = 0;
            func_8013A28C(arg1, SUBV);
            func_80010550(arg1, arg2);
            func_801E4F60((u16)g->unkEFC);
            arg0->unk2C |= 0x80;
            return;
        }
        D_80216BF0 += 1;
        if ((g->unkEF0 & 8) && func_801C5A1C(func_8001EAD0(P->unk12) * 6.0 + P->unk4, P->unk8 + 22.0, func_8001EB64(P->unk12) * 6.0 + P->unkC, func_8001EAD0(P->unk12) * 6.0 + P->unk4, P->unk8 + 16.0, func_8001EB64(P->unk12) * 6.0 + P->unkC) != 0 && (g->unk35A == 8 || g->unk35A == 9 || g->unk35A == 0x11)) {
            kind = g->unk35A;
            sp68 = g->unk384;
            if (func_801C5A1C(P->unk4, P->unk8 + (16.5), P->unkC, func_8001EAD0(P->unk12) * 10.0 + P->unk4, P->unk8 + (16.5), func_8001EB64(P->unk12) * 10.0 + P->unkC) == 0 || (g->unk35A != 0x10 && g->unk35A != 0x22)) {
                if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, func_8001EAD0(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, func_8001EB64(P->unk12) * 7.0 + P->unkC) == 0) {
                    sub->unk0 = 0x168000D;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    sub->unk8 = 1.0f;
                    func_8013A28C(arg1, SUBV);
                    arg0->unk2C &= ~0x40;
                    arg0->unk2C &= ~0x80;
                    func_801E4F60(0);
                    arg0->unk40 = 0.0f;
                    arg0->unk44 = 0.0f;
                    arg0->unk48 = 0.0f;
                    if (kind == 8 || kind == 0x11) {
                        P->unk8 = sp68 - (19.8);
                        g->unkEF0 |= 6;
                        func_801BF1A0(9);
                        D_801E4011 = 0;
                    }
                    if (kind == 9) {
                        func_801BF1A0(0xA);
                        D_801E4011 = 0;
                        P->unk8 = sp68 - 21.0;
                        g->unkEF0 |= 4;
                    }
                    if (func_801C5A1C(P->unk4, P->unk8 + 10.0, P->unkC, func_8001EAD0(P->unk12) * 10.0 + P->unk4, P->unk8 + 10.0, func_8001EB64(P->unk12) * 10.0 + P->unkC) != 0) {
                        sp5C[2] = g->unk364;
                        sp5C[0] = g->unk35C;
                        sp5C[1] = g->unk360;
                        D_8021AFC0 = (s16)(func_8001EF38(-sp5C[2], sp5C[0]) + 0x1800) & 0x1FFF;
                        D_8021AFB4 = g->unk380;
                        D_8021AFBC = g->unk388;
                        return;
                    }
                    func_801BF1A0(1);
                    sub->unk0 = 0x1680053;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    arg0->unk2C |= 0x40;
                    func_8013A28C(arg1, SUBV);
                    func_801E4F60((g->unkEFC | 4 | 8) & 0xFFFF);
                    g->unkEF0 &= 0xFEF1;
                    g->unkEF0 |= 0x200;
                    return;
                }
            }
            return;
        }
        if (arg0->unk30 & 8) {
            k = (0.9);
            arg0->unk40 *= k;
            arg0->unk48 *= k;
        }
        return;
    case 0x1680051:
        g->unkEF0 &= 0xFDF7;
        if (stick->unk2 & 0x10) {
            gobjSetMidProc(arg0, playerMoveAim);
            return;
        }
        if ((stick->unk2 & 4) && (camGetEventId() == 0 || camGetMode() == 2)) {
            gobjSetMidProc(arg0, cam_operation1_selfview_main);
            return;
        }
        if ((stick->unk2 & 2) && camGetEventId() == 0 && camGetMode() == 2) {
            gobjSetMidProc(arg0, camOperation3Start);
            return;
        }
        if ((stick->unk2 & 1) && camGetEventId() == 0 && camGetMode() == 2) {
            gobjSetMidProc(arg0, camOperation2Start);
            return;
        }
        if ((stick->unk2 & 0x2000) && func_801C5A1C(P->unk4, P->unk8 + 1.0, P->unkC, P->unk4, P->unk8 - 3.0, P->unkC) != 0 && g->unk35A != 0x11 && g->unk35A != 0x28 && func_801C7B18() != 0) {
            func_801E95D4(arg0, arg1, arg2, arg3, 0);
            return;
        }
        if (D_8021AFB0 > 14.0) {
            sub->unk0 = 0x1680040;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            func_8013A28C(arg1, SUBV);
            return;
        }
        if (D_8021AFB0 > 6.0) {
            sub->unk0 = 0x168003F;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            func_8013A28C(arg1, SUBV);
            return;
        }
        if (D_8021AFB0 > 1.0) {
            sub->unk0 = 0x168003E;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            func_8013A28C(arg1, SUBV);
            return;
        }
    case 0x1680052:
        g->unkEF0 &= 0xFFF7;
        if (arg3 != 0) {
            func_80011140(arg1, arg2, *(playerResumeEnd_Table *)&D_80216B90, 0xA);
            arg0->unk2C |= 0x80;
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
        }
        return;
    default:
        sub->unk0 = 0x1680053;
        sub->unk4 = 0;
        sub->unk6 = 0;
        sub->unk8 = 1.0f;
        func_801E4F60((g->unkEFC | 4 | 8) & 0xFFFF);
        func_8013A28C(arg1, SUBV);
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        return;
    }
}
#undef G
#undef SUBV
#undef D_801BBBF0
#undef D_801E4011
#undef D_80216B90
#undef D_80216BC0
#undef D_80216BF0
#undef D_80216C00
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef gobjSetMidProc
#undef func_80011140
#undef func_8001EF38
#undef cam_operation1_selfview_main
#undef camOperation2Start
#undef camOperation3Start
#undef camGetMode
#undef camGetEventId
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef func_801E95D4
#undef playerMoveFall_Arg0
#undef playerMoveFall_Arg2
#undef playerMoveFall_Stick
#undef playerMoveFall_Sub
#undef playerResumeEnd_Table
#undef playerMoveAim
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructData
#undef playerMoveAim_StructObj
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#define D_801BBBF0 D_801BBBF0__playerMoveFall
#define D_801E4011 D_801E4011__playerMoveFall
#define D_80216B90 D_80216B90__playerMoveFall
#define D_80216BC0 D_80216BC0__playerMoveFall
#define D_80216BF0 D_80216BF0__playerMoveFall
#define D_80216C00 D_80216C00__playerMoveFall
#define D_8021AFB4 D_8021AFB4__playerMoveFall
#define D_8021AFBC D_8021AFBC__playerMoveFall
#define D_8021AFC0 D_8021AFC0__playerMoveFall
#define P (g->unkE0->unk2C)
#define SUBV (*(playerMoveJog_Sub *)sub)
#define gobjSetMidProc gobjSetMidProc__playerMoveFall
#define func_80011140 func_80011140__playerMoveFall
#define func_8001EF38 func_8001EF38__playerMoveFall
#define cam_operation1_selfview_main cam_operation1_selfview_main__playerMoveFall
#define camOperation2Start camOperation2Start__playerMoveFall
#define camOperation3Start camOperation3Start__playerMoveFall
#define camGetMode camGetMode__playerMoveFall
#define camGetEventId camGetEventId__playerMoveFall
#define func_8013A28C func_8013A28C__playerMoveFall
#define func_801518D4 func_801518D4__playerMoveFall
#define func_801BF1A0 func_801BF1A0__playerMoveFall
#define func_801C5A1C func_801C5A1C__playerMoveFall
#define func_801C7B18 func_801C7B18__playerMoveFall
#define func_801E4F60 func_801E4F60__playerMoveFall
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveFall
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveFall
#define playerMoveJumpUp_G playerMoveJumpUp_G__playerMoveFall
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveFall
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveFall
#define func_801E95D4 func_801E95D4__playerMoveFall
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveFall
#define playerMoveAim playerMoveAim__playerMoveFall
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__playerMoveFall
#define playerMoveAim_StructData playerMoveAim_StructData__playerMoveFall
#define playerMoveAim_StructObj playerMoveAim_StructObj__playerMoveFall
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#undef SUBV
#undef D_801BBBF0
#undef D_801E4011
#undef D_80216B90
#undef D_80216BC0
#undef D_80216BF0
#undef D_80216C00
#undef D_8021AFB4
#undef D_8021AFBC
#undef D_8021AFC0
#undef gobjSetMidProc
#undef func_80011140
#undef func_8001EF38
#undef cam_operation1_selfview_main
#undef camOperation2Start
#undef camOperation3Start
#undef camGetMode
#undef camGetEventId
#undef func_8013A28C
#undef func_801518D4
#undef func_801BF1A0
#undef func_801C5A1C
#undef func_801C7B18
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef func_801E95D4
#undef playerResumeEnd_Table
#undef playerMoveAim
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructData
#undef playerMoveAim_StructObj

#undef P
#undef g
#define D_801BBBF0 D_801BBBF0__playerMoveSlide
#define D_80216BF0 D_80216BF0__playerMoveSlide
#define D_80216C00 D_80216C00__playerMoveSlide
#define func_80011380 func_80011380__playerMoveSlide
#define func_800113D0 func_800113D0__playerMoveSlide
#define func_8001EF38 func_8001EF38__playerMoveSlide
#define mathVecNormalize mathVecNormalize__playerMoveSlide
#define mathEulerOnNormal mathEulerOnNormal__playerMoveSlide
#define func_8013A28C func_8013A28C__playerMoveSlide
#define func_801518D4 func_801518D4__playerMoveSlide
#define func_801C5A1C func_801C5A1C__playerMoveSlide
#define func_801E4F60 func_801E4F60__playerMoveSlide
#define playerMoveJog_Arg2 playerMoveJog_Arg2__playerMoveSlide
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveSlide
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveSlide
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveSlide
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveSlide
#define playerDeflectOffWall playerDeflectOffWall__playerMoveSlide
#define playerDeflectOffWall_StructA playerDeflectOffWall_StructA__playerMoveSlide
#define playerFireShot_In playerFireShot_In__playerMoveSlide
#define playerFireShot_Obj playerFireShot_Obj__playerMoveSlide
#define playerFireShot_Struct playerFireShot_Struct__playerMoveSlide
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern u8 D_801BBBF0[];
extern u16 D_80216BF0;
extern s16 D_80216C00;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern s32 func_801518D4(u8, u8, s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;
typedef struct playerDeflectOffWall_StructA {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDeflectOffWall_StructA;
void playerDeflectOffWall(playerDeflectOffWall_StructA *arg0);


#undef G
#undef P

typedef struct playerMoveSlide_StructPos {
    u8 pad[4];
    f32 x, y, z;
    s16 rx, ry, rz;
} playerMoveSlide_StructPos;
typedef struct playerMoveSlide_StructObj {
    u8 pad[0x2C];
    playerMoveSlide_StructPos *pos;
} playerMoveSlide_StructObj;
typedef struct playerMoveSlide_StructGlobal {
    u8 pad[0xE0];
    playerMoveSlide_StructObj *obj;
    u8 pad2[0x35C - 0xE4];
    f32 x, y, z;
    u8 pad3[0xEF0 - 0x368];
    u16 flags;
    u8 pad4[0xEFE - 0xEF2];
    u16 state;
} playerMoveSlide_StructGlobal;
typedef struct playerMoveSlide_StructArg {
    u8 pad[0x30];
    s32 flags;
    u8 pad2[0x3E - 0x34];
    u8 state;
    u8 pad3[1];
    f32 x, y, z;
} playerMoveSlide_StructArg;
#define G (*(playerMoveSlide_StructGlobal *)&D_801BBBF0)
#define P G.obj->pos
extern void func_80011380(s32, void *);
extern s32 mathVecNormalize(f32 *);
extern void mathEulerOnNormal(u16 *, f32 *, s32, u16, s32);

#undef D_801BBBF0
#undef D_80216BF0
#undef D_80216C00
#undef G
#undef P
#undef func_80011380
#undef func_800113D0
#undef func_8001EF38
#undef mathVecNormalize
#undef mathEulerOnNormal
#undef func_8013A28C
#undef func_801518D4
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef playerDeflectOffWall
#undef playerDeflectOffWall_StructA
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#undef g
#define D_801BBBF0 D_801BBBF0__playerMoveSlide_5ea0bedb
#define D_80216BF0 D_80216BF0__playerMoveSlide_5ea0bedb
#define D_80216C00 D_80216C00__playerMoveSlide_5ea0bedb
#define func_80011380 func_80011380__playerMoveSlide_5ea0bedb
#define func_800113D0 func_800113D0__playerMoveSlide_5ea0bedb
#define func_8001EF38 func_8001EF38__playerMoveSlide_5ea0bedb
#define mathVecNormalize mathVecNormalize__playerMoveSlide_5ea0bedb
#define mathEulerOnNormal mathEulerOnNormal__playerMoveSlide_5ea0bedb
#define func_8013A28C func_8013A28C__playerMoveSlide_5ea0bedb
#define func_801518D4 func_801518D4__playerMoveSlide_5ea0bedb
#define func_801C5A1C func_801C5A1C__playerMoveSlide_5ea0bedb
#define func_801E4F60 func_801E4F60__playerMoveSlide_5ea0bedb
#define playerMoveJog_Arg2 playerMoveJog_Arg2__playerMoveSlide_5ea0bedb
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveSlide_5ea0bedb
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveSlide_5ea0bedb
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveSlide_5ea0bedb
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveSlide_5ea0bedb
#define playerMoveSlide_StructArg playerMoveSlide_StructArg__playerMoveSlide_5ea0bedb
#define playerMoveSlide_StructGlobal playerMoveSlide_StructGlobal__playerMoveSlide_5ea0bedb
#define playerMoveSlide_StructObj playerMoveSlide_StructObj__playerMoveSlide_5ea0bedb
#define playerMoveSlide_StructPos playerMoveSlide_StructPos__playerMoveSlide_5ea0bedb
#define playerDeflectOffWall playerDeflectOffWall__playerMoveSlide_5ea0bedb
#define playerDeflectOffWall_StructA playerDeflectOffWall_StructA__playerMoveSlide_5ea0bedb
#define playerFireShot_In playerFireShot_In__playerMoveSlide_5ea0bedb
#define playerFireShot_Obj playerFireShot_Obj__playerMoveSlide_5ea0bedb
#define playerFireShot_Struct playerFireShot_Struct__playerMoveSlide_5ea0bedb
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern u8 D_801BBBF0[];
extern u16 D_80216BF0;
extern s16 D_80216C00;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#define P (g->unkE0->unk2C)
extern void func_80011380(s32, u16 *);
extern s32 func_800113D0(s32 *, u16 *);
extern s32 func_8001EF38(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern s32 func_801518D4(u8, u8, s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;
typedef struct playerDeflectOffWall_StructA {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDeflectOffWall_StructA;
void playerDeflectOffWall(playerDeflectOffWall_StructA *arg0);


#undef G
#undef P

typedef struct playerMoveSlide_StructPos {
    u8 pad[4];
    f32 x, y, z;
    s16 rx, ry, rz;
} playerMoveSlide_StructPos;

typedef struct playerMoveSlide_StructObj {
    u8 pad[0x2C];
    playerMoveSlide_StructPos *pos;
} playerMoveSlide_StructObj;

typedef struct playerMoveSlide_StructGlobal {
    u8 pad[0xE0];
    playerMoveSlide_StructObj *obj;
    u8 pad2[0x35C - 0xE4];
    f32 x, y, z;
    u8 pad3[0xEF0 - 0x368];
    u16 flags;
    u8 pad4[0xEFE - 0xEF2];
    u16 state;
} playerMoveSlide_StructGlobal;

typedef struct playerMoveSlide_StructArg {
    u8 pad[0x30];
    s32 flags;
    u8 pad2[0x3E - 0x34];
    u8 state;
    u8 pad3[1];
    f32 x, y, z;
} playerMoveSlide_StructArg;

typedef struct playerMoveSlide_StructAngles {
    s16 pitch;
    s16 yaw;
} playerMoveSlide_StructAngles;

#define G (*(playerMoveSlide_StructGlobal *)&D_801BBBF0)
#define P G.obj->pos
extern s32 mathVecNormalize(f32 *);
extern void mathEulerOnNormal(u16 *, f32 *, s32, u16, s32);

void playerMoveSlide(playerMoveSlide_StructArg *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, u16 arg3) {
    playerMoveSlide_StructAngles angles;
    u8 i;
    u16 rot[3];
    struct playerMoveSlide_StructVector { f32 a, b, e; } vs;
#define V0 vs.a
#define V1 vs.b
#define V2 vs.e
#define vec ((f32 *)&vs)
    playerMoveJog_Sub *anim;
    u16 *rotp;
    s32 hit;
#define d k
    f32 k;
    f32 c;
    f32 s;

    hit = func_801C5A1C(P->x, P->y, P->z, P->x, P->y - 20.0, P->z);
    anim = &arg2->unk1C;
    if (hit || (arg0->flags & 4)) {
    switch (anim->unk0) {
    case 0x168002B:
        if (arg3 == 0) return;
        anim->unk8 = 1.0f;
        anim->unk0 = 0x168002E;
        ((s16 *)&anim->unk4)[0] = 0;
        ((s16 *)&anim->unk4)[1] = 0x100;
        func_8013A28C(arg1, *anim);
        return;
    case 0x168002E:
        hit = func_801C5A1C(P->x, P->y + 2.0, P->z, P->x, P->y - 5.0, P->z);
        if (hit) {
            V0 = G.x;
            V1 = G.y;
            V2 = G.z;
            rot[1] = 0;
            rot[0] = 0;
            rot[2] = 0;
            if (V0 != 0.0 || V2 != 0.0) {
                angles.yaw = func_8001EF38(-V2, V0);
                P->ry = (angles.yaw + 0x800) & 0x1FFF;
            } else {
                P->ry = *(u16 *)&D_80216C00;
            }
            if (P->ry >= 0x800 && P->ry < 0x810) {
                P->ry = 0x810;
            } else if (P->ry >= 0x1800 && P->ry < 0x1810) {
                P->ry = 0x1810;
            }
            D_80216C00 = P->ry;
            d = func_8002FC20(V2*V2 + V0*V0);
            hit = 0x800 - (func_8001EF38(V1, d) & 0x1FFF);
            angles.pitch = hit;
            hit = (s16)hit;
            s = func_8001EB64(hit);
            hit = angles.pitch;
            c = func_8001EAD0(hit);
            k = func_8001EAD0(P->ry);
            arg0->x = arg0->x + 0.15 * k * c * s;
            s = func_8001EB64(hit);
            c = func_8001EAD0(hit);
            k = func_8001EB64(P->ry);
            arg0->z = arg0->z + 0.15 * k * c * s;
            arg0->y = 0.0f;
            playerDeflectOffWall((playerDeflectOffWall_StructA *)arg0);
            if (V0 == 0.0 && V2 == 0.0) {
                arg0->x = arg0->x * 0.95;
                arg0->z = arg0->z * 0.95;
                func_80011380(arg1, &anim->unk6);
            } else {
                func_800113D0(arg1, &anim->unk6);
            }
            if (V0 == 0.0 && V2 == 0.0) {
                if (arg0->z*arg0->z + arg0->x*arg0->x < 0.01) {
                    anim->unk0 = 0x1680041;
                    ((s16 *)&anim->unk4)[0] = 0;
                    ((s16 *)&anim->unk4)[1] = 0;
                    anim->unk8 = 1.0f;
                    func_8013A28C(arg1, *anim);
                    arg0->state = 5;
                    arg0->x = 0.0f;
                    arg0->z = 0.0f;
                    func_801E4F60(G.state);
                    return;
                }
            }
            mathVecNormalize(vec);
            mathEulerOnNormal(rot, vec, 0, (P->ry >> 3) & 0xFFFF, 0);
            for (i = 0; ; ) {
                rotp = &rot[i++];
                *rotp = (f64)(u32)*rotp * 0.3515625;
                if (i >= 3) break;
            }
            P->rx = (s32)((f64)(u32)rot[0] / 0.0439453125);
            P->ry = (s32)((f64)(u32)rot[1] / 0.0439453125);
            P->rz = (s32)((f64)(u32)rot[2] / 0.0439453125);
            return;
        }
        return;
    default:
        func_801E4F60(1);
        arg0->state = 0xAF;
        D_80216C00 = P->ry;
        func_801518D4(0, 3, 5);
        anim->unk8 = 1.0f;
        anim->unk0 = 0x168002B;
        ((s16 *)&anim->unk4)[0] = 0;
        ((s16 *)&anim->unk4)[1] = 0;
        func_8013A28C(arg1, *anim);
        arg0->x = 0.0f;
        arg0->z = 0.0f;
        return;
    }
    } else {
    anim->unk8 = 3.0f;
    anim->unk0 = 0x1680053;
    ((s16 *)&anim->unk4)[0] = 0;
    ((s16 *)&anim->unk4)[1] = 0;
    func_8013A28C(arg1, *anim);
    arg0->state = 5;
    arg0->x = arg0->x / 2.5;
    arg0->z = arg0->z / 2.5;
    func_801E4F60(G.state);
    G.flags |= 0x200;
    G.flags &= 0xFEFF;
    P->rx = 0;
    P->rz = 0;
    D_80216BF0 = 0x14;
    }
}
#undef g
#undef V0
#undef V1
#undef V2
#undef vec
#undef d
#undef D_801BBBF0
#undef D_80216BF0
#undef D_80216C00
#undef func_80011380
#undef func_800113D0
#undef func_8001EF38
#undef mathVecNormalize
#undef mathEulerOnNormal
#undef func_8013A28C
#undef func_801518D4
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef playerMoveSlide_StructArg
#undef playerMoveSlide_StructGlobal
#undef playerMoveSlide_StructObj
#undef playerMoveSlide_StructPos
#undef playerDeflectOffWall
#undef playerDeflectOffWall_StructA
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#define D_801BBBF0 D_801BBBF0__playerMoveSlide
#define D_80216BF0 D_80216BF0__playerMoveSlide
#define D_80216C00 D_80216C00__playerMoveSlide
#define G (*(playerMoveSlide_StructGlobal *)&D_801BBBF0)
#define P G.obj->pos
#define func_80011380 func_80011380__playerMoveSlide
#define func_800113D0 func_800113D0__playerMoveSlide
#define func_8001EF38 func_8001EF38__playerMoveSlide
#define mathVecNormalize mathVecNormalize__playerMoveSlide
#define mathEulerOnNormal mathEulerOnNormal__playerMoveSlide
#define func_8013A28C func_8013A28C__playerMoveSlide
#define func_801518D4 func_801518D4__playerMoveSlide
#define func_801C5A1C func_801C5A1C__playerMoveSlide
#define func_801E4F60 func_801E4F60__playerMoveSlide
#define playerMoveJog_Arg2 playerMoveJog_Arg2__playerMoveSlide
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveSlide
#define playerMoveJumpForward_G playerMoveJumpForward_G__playerMoveSlide
#define playerMoveJumpUp_In playerMoveJumpUp_In__playerMoveSlide
#define playerMoveJumpUp_Mid playerMoveJumpUp_Mid__playerMoveSlide
#define playerDeflectOffWall playerDeflectOffWall__playerMoveSlide
#define playerDeflectOffWall_StructA playerDeflectOffWall_StructA__playerMoveSlide
#define playerFireShot_In playerFireShot_In__playerMoveSlide
#define playerFireShot_Obj playerFireShot_Obj__playerMoveSlide
#define playerFireShot_Struct playerFireShot_Struct__playerMoveSlide
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)
#undef g
#undef V0
#undef V1
#undef V2
#undef vec
#undef d
#undef D_801BBBF0
#undef D_80216BF0
#undef D_80216C00
#undef func_80011380
#undef func_800113D0
#undef func_8001EF38
#undef mathVecNormalize
#undef mathEulerOnNormal
#undef func_8013A28C
#undef func_801518D4
#undef func_801C5A1C
#undef func_801E4F60
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveJumpForward_G
#undef playerMoveJumpUp_In
#undef playerMoveJumpUp_Mid
#undef playerDeflectOffWall
#undef playerDeflectOffWall_StructA
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#define P (g->unkE0->unk2C)
#define g ((playerMoveJumpForward_G *)&D_801BBBF0)

#define D_801BBBF0 D_801BBBF0__playerDeflectOffWall
#define func_801C3B7C func_801C3B7C__playerDeflectOffWall
#define func_801C5A1C func_801C5A1C__playerDeflectOffWall
#define playerFireShot_In playerFireShot_In__playerDeflectOffWall
#define playerFireShot_Obj playerFireShot_Obj__playerDeflectOffWall
#define playerFireShot_Struct playerFireShot_Struct__playerDeflectOffWall
#define G ((playerFireShot_Struct *)&D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)


typedef struct playerDeflectOffWall_StructP {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDeflectOffWall_StructP;

typedef struct playerDeflectOffWall_StructI {
    u8 pad[0x2C];
    playerDeflectOffWall_StructP *unk2C;
} playerDeflectOffWall_StructI;

typedef struct playerDeflectOffWall_StructG {
    u8 pad0[0xE0];
    playerDeflectOffWall_StructI *unkE0;
    u8 pad1[0x35A - 0xE4];
    u8 unk35A;
    u8 pad2;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad3[0x38C - 0x368];
    s32 unk38C;
} playerDeflectOffWall_StructG;

typedef struct playerDeflectOffWall_StructA {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDeflectOffWall_StructA;
extern void func_801C3B7C(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);

#define G ((playerDeflectOffWall_StructG *)&D_801BBBF0)
#define MAG(x) func_8002FC20(x[0] * x[0] + x[1] * x[1] + x[2] * x[2])
#define DOT (v[0] * -u[0] + v[1] * -u[1] + v[2] * -u[2])

#undef DOT
#undef D_801BBBF0
#undef G
#undef MAG
#undef func_801C3B7C
#undef func_801C5A1C
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#define D_801BBBF0 D_801BBBF0__playerDeflectOffWall_799b2c69
#define func_801C3B7C func_801C3B7C__playerDeflectOffWall_799b2c69
#define func_801C5A1C func_801C5A1C__playerDeflectOffWall_799b2c69
#define playerDeflectOffWall_StructA playerDeflectOffWall_StructA__playerDeflectOffWall_799b2c69
#define playerDeflectOffWall_StructG playerDeflectOffWall_StructG__playerDeflectOffWall_799b2c69
#define playerDeflectOffWall_StructI playerDeflectOffWall_StructI__playerDeflectOffWall_799b2c69
#define playerDeflectOffWall_StructP playerDeflectOffWall_StructP__playerDeflectOffWall_799b2c69
#define playerFireShot_In playerFireShot_In__playerDeflectOffWall_799b2c69
#define playerFireShot_Obj playerFireShot_Obj__playerDeflectOffWall_799b2c69
#define playerFireShot_Struct playerFireShot_Struct__playerDeflectOffWall_799b2c69
#define G ((playerFireShot_Struct *)&D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)


typedef struct playerDeflectOffWall_StructP {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDeflectOffWall_StructP;

typedef struct playerDeflectOffWall_StructI {
    u8 pad[0x2C];
    playerDeflectOffWall_StructP *unk2C;
} playerDeflectOffWall_StructI;

typedef struct playerDeflectOffWall_StructG {
    u8 pad0[0xE0];
    playerDeflectOffWall_StructI *unkE0;
    u8 pad1[0x35A - 0xE4];
    u8 unk35A;
    u8 pad2;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad3[0x38C - 0x368];
    s32 unk38C;
} playerDeflectOffWall_StructG;

typedef struct playerDeflectOffWall_StructA {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDeflectOffWall_StructA;
extern void func_801C3B7C(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);

#define G ((playerDeflectOffWall_StructG *)&D_801BBBF0)
#define MAG(x) func_8002FC20(x[0] * x[0] + x[1] * x[1] + x[2] * x[2])
#define DOT (v[0] * -u[0] + v[1] * -u[1] + v[2] * -u[2])

void playerDeflectOffWall(playerDeflectOffWall_StructA *arg0) {
    playerDeflectOffWall_StructP *q;
    f32 v[3];
    f32 u[3];
    f32 a[3];
    f32 b[3];
    f32 sp48;
    f32 sp44;
    f32 sp40;
    u8 i;
#define p (G->unkE0->unk2C)

    q = p;
    if (func_801C5A1C(q->unk4, q->unk8 + 1.0, q->unkC,
                      arg0->unk40 * 3.0 + q->unk4,
                      q->unk8 + 1.0,
                      arg0->unk48 * 3.0 + q->unkC) != 0) {
        if (G->unk35A != 0x1A) {
            v[0] = G->unk35C;
            v[1] = G->unk360;
            v[2] = G->unk364;
            u[0] = arg0->unk40;
            u[1] = arg0->unk44;
            u[2] = arg0->unk48;
            a[0] = a[1] = a[2] = 0.0f;
            b[0] = b[1] = b[2] = 0.0f;
            sp40 = DOT / (MAG(v) * MAG(u));
            sp48 = MAG(v);
            sp44 = MAG(u) * sp40 / sp48;

            for (i = 0; i < 3; i++) {
                a[i] = v[i] * sp44 * 0.6;
            }
            for (i = 0; i < 3; i++) {
                b[i] = u[i] + a[i] * 2.0;
            }
            arg0->unk40 = b[0];
            arg0->unk44 = b[1];
            arg0->unk48 = b[2];
        } else {
            func_801C3B7C(G->unk38C);
        }
    }
}
#undef G
#undef MAG
#undef DOT
#undef p
#undef D_801BBBF0
#undef func_801C3B7C
#undef func_801C5A1C
#undef playerDeflectOffWall_StructA
#undef playerDeflectOffWall_StructG
#undef playerDeflectOffWall_StructI
#undef playerDeflectOffWall_StructP
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#define DOT (v[0] * -u[0] + v[1] * -u[1] + v[2] * -u[2])
#define D_801BBBF0 D_801BBBF0__playerDeflectOffWall
#define G ((playerDeflectOffWall_StructG *)&D_801BBBF0)
#define MAG(x) func_8002FC20(x[0] * x[0] + x[1] * x[1] + x[2] * x[2])
#define func_801C3B7C func_801C3B7C__playerDeflectOffWall
#define func_801C5A1C func_801C5A1C__playerDeflectOffWall
#define playerFireShot_In playerFireShot_In__playerDeflectOffWall
#define playerFireShot_Obj playerFireShot_Obj__playerDeflectOffWall
#define playerFireShot_Struct playerFireShot_Struct__playerDeflectOffWall
#undef G
#undef MAG
#undef DOT
#undef p
#undef D_801BBBF0
#undef func_801C3B7C
#undef func_801C5A1C
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct



#define D_801BBBF0 D_801BBBF0__playerMoveSettle
#define func_8013A28C func_8013A28C__playerMoveSettle
#define func_801BF1A0 func_801BF1A0__playerMoveSettle
#define func_801C88BC func_801C88BC__playerMoveSettle
#define func_801E4F60 func_801E4F60__playerMoveSettle
#define playerMoveJog_Arg2 playerMoveJog_Arg2__playerMoveSettle
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveSettle
#define playerMoveJumpForward playerMoveJumpForward__playerMoveSettle
#define playerMoveJumpUp playerMoveJumpUp__playerMoveSettle
#define func_801E95D4 func_801E95D4__playerMoveSettle
#define playerMoveIdleKeepPos playerMoveIdleKeepPos__playerMoveSettle
#define playerMoveFall playerMoveFall__playerMoveSettle
#define playerFireShot_In playerFireShot_In__playerMoveSettle
#define playerFireShot_Obj playerFireShot_Obj__playerMoveSettle
#define playerFireShot_Struct playerFireShot_Struct__playerMoveSettle
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
void func_801E4F60(u16 arg0);
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;
void playerMoveIdleKeepPos(s32 arg0, s32 arg1, u8 *arg2);


typedef struct playerMoveSettle_StructPos {
    u8 pad[4];
    f32 x, y, z;
} playerMoveSettle_StructPos;
typedef union playerMoveSettle_StructSavedPos {
    f32 coords[3];
    u8 padding[16];
} playerMoveSettle_StructSavedPos;
typedef union playerMoveSettle_StructSavedData {
    void *value;
    u8 padding[8];
} playerMoveSettle_StructSavedData;
typedef struct playerMoveSettle_StructSub {
    s32 id;
    s16 part;
    u16 flags;
    f32 value;
} playerMoveSettle_StructSub;
typedef union playerMoveSettle_StructSubView {
    playerMoveSettle_StructSub fields;
    playerMoveJog_Sub all;
} playerMoveSettle_StructSubView;
typedef struct playerMoveSettle_StructOuter {
    u8 pad[0x2C];
    playerMoveSettle_StructPos *pos;
} playerMoveSettle_StructOuter;
typedef struct playerMoveSettle_StructGlobal {
    u8 pad0[0xE0];
    playerMoveSettle_StructOuter *outer;
    u8 pad1[0x190-0xE4];
    u16 state;
    u8 pad2[0xEF0-0x192];
    u16 flags;
    u8 pad3[0xEFE-0xEF2];
    u16 sound;
} playerMoveSettle_StructGlobal;
typedef struct playerMoveSettle_StructArg {
    u8 pad0[0x2C];
    u32 flags;
    u8 pad1[0x40-0x30];
    f32 x;
    u8 pad2[4];
    f32 z;
    u8 pad3[0x68-0x4C];
    void *data;
} playerMoveSettle_StructArg;
extern void func_801BF1A0(s32);
extern void func_801C88BC(void);
extern void playerMoveJumpUp(void *, s32, void *, u16, void *);
extern void playerMoveJumpForward(void *, s32, void *, u16);
extern void playerMoveFall();
extern void func_801E95D4(void *, s32, void *, u16, s32);

#define G ((playerMoveSettle_StructGlobal *)&D_801BBBF0)
#define SAVE_POS() cur = G->outer->pos; pos.coords[0] = cur->x; pos.coords[1] = cur->y; pos.coords[2] = cur->z
#define RESTORE_POS() G->outer->pos->x = pos.coords[0]; G->outer->pos->y = pos.coords[1]; G->outer->pos->z = pos.coords[2]

s32 playerMoveSettle(playerMoveSettle_StructArg *arg0, s32 arg1, playerMoveJog_Arg2 *arg2)
{
    playerMoveSettle_StructSavedData data;
    playerMoveSettle_StructSavedPos pos;
    u16 result;
    playerMoveSettle_StructSubView *sub;
    playerMoveSettle_StructPos *cur;
    playerMoveJog_Arg2 **arg2_ptr = &arg2;
    s32 *arg1_ptr = &arg1;

    data.value = arg0->data;
    if (G->state == 5 || G->state == 6) {
        func_801BF1A0(1);
        func_801E4F60(G->sound);
        G->flags &= 0xF0F1;
        func_801C88BC();
        G->flags |= 0x20;
        return 1;
    }
    sub = (playerMoveSettle_StructSubView *)&(*arg2_ptr)->unk1C;
    switch ((u32)sub->fields.id) {
    case 0x168004F:
    case 0x1680050:
        G->flags |= 0x200;
        SAVE_POS();
        result = func_80010550(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveJumpUp(arg0, *arg1_ptr, *arg2_ptr, result, data.value);
        break;
    case 0x168004C:
        G->flags |= 0x200;
        SAVE_POS();
        result = func_80010550(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveJumpForward(arg0, *arg1_ptr, *arg2_ptr, result);
        break;
    case 0x168002A:
    case 0x1680051:
    case 0x1680052:
    case 0x1680053:
        G->flags |= 0x200;
        SAVE_POS();
        result = func_80010550(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveFall(arg0, *arg1_ptr, *arg2_ptr, result);
        break;
    case 0x1680015:
    case 0x1680017:
        func_801BF1A0(13);
        sub->all.unk0 = 0x1680016;
        sub->fields.part = 0;
        sub->fields.flags = 0;
        sub->fields.value = 0.5f;
        func_8013A28C(*arg1_ptr, sub->all);
        func_801E4F60(G->sound);
        SAVE_POS();
        result = func_80010550(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        func_801E95D4(arg0, *arg1_ptr, *arg2_ptr, result, 0);
        break;
    case 0x1680012:
    case 0x1680013:
    case 0x1680014:
        if (!(sub->fields.flags & 2)) {
            sub->fields.flags |= 2;
            func_8013A28C(*arg1_ptr, sub->all);
        }
        /* fall through */
    case 0x1680016:
        SAVE_POS();
        result = func_80010550(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        func_801E95D4(arg0, *arg1_ptr, *arg2_ptr, result, 0);
        break;
    case 0x1680054:
    case 0x1680055:
    case 0x1680056:
    case 0x1680057:
    case 0x1680058:
        sub->all.unk0 = 0x1680041;
        sub->fields.part = 0;
        sub->fields.flags = 0;
        sub->fields.value = 1.0f;
        func_8013A28C(*arg1_ptr, sub->all);
        break;
    default:
        playerMoveIdleKeepPos((s32)arg0, *arg1_ptr, (u8 *)*arg2_ptr);
        break;
    }
    arg0->z = 0.0f;
    arg0->x = 0.0f;
    if (sub->fields.id == 0x1680041) {
        func_801BF1A0(1);
        func_801E4F60(G->sound);
        G->flags &= 0xF0F1;
        func_801C88BC();
        arg0->flags |= 0xE0;
        if (G->state == 1) {
            func_801E4F60(0x3F);
        }
        G->flags |= 0x20;
        return 1;
    }
    G->flags &= 0xFFDF;
    return 0;
}
#undef G
#undef SAVE_POS
#undef RESTORE_POS
#undef D_801BBBF0
#undef func_8013A28C
#undef func_801BF1A0
#undef func_801C88BC
#undef func_801E4F60
#undef playerMoveJog_Arg2
#undef playerMoveJog_Sub
#undef playerMoveJumpForward
#undef playerMoveJumpUp
#undef func_801E95D4
#undef playerMoveIdleKeepPos
#undef playerMoveFall
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct


typedef struct playerResumeStart_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    s32 unk5C;
} playerResumeStart_Struct;

extern void gobjSetMidProc(void *, s32);
extern void func_80011198();
extern u8 D_801BBE1A[];
extern s16 D_80216C10;
extern void playerResumeWait();

void playerResumeStart(playerResumeStart_Struct *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    D_80216C10 = 0;
    func_80011198(arg1, temp, arg0, arg1);
    D_801BBE1A[6] = 1;
    gobjSetMidProc(arg0, playerResumeWait);
}

typedef struct playerResumeEnd_Struct {
    u8 pad[0x5C];
    void *unk5C;
} playerResumeEnd_Struct;
extern playerResumeEnd_Table D_80216BCC;
void playerResumeEnd(playerResumeEnd_Struct *arg0, s32 arg1);

extern void func_80011258(s32, s32, u16);

typedef struct playerResumeWait_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} playerResumeWait_Arg0;
void playerResumeWait(playerResumeWait_Arg0 *arg0, s32 arg1) {
    s32 sp24;
    u16 temp_a2;

    sp24 = (s32) arg0->unk5C;
    temp_a2 = (u16) func_80010550(arg1, (void *) sp24);
    if ((*(u16 *) &D_80216C10)++ >= 0x1F) {
        func_80011258(arg1, sp24 + 0x22, temp_a2);
    }
    if (temp_a2 != 0) {
        *(u16 *) &D_80216C10 = 0;
        func_80011140(arg1, (void *) sp24, D_80216BCC, 0x14);
        gobjSetMidProc(arg0, &playerResumeEnd);
    }
}

extern u16 D_801BCAE0;


typedef struct playerResumeEnd_Obj {
    u8 pad[0x1C];
    s32 unk1C;
} playerResumeEnd_Obj;


#define func_801E5010 func_801E5010__decl5379
extern void func_801E5010(void *, s32);

void playerResumeEnd(playerResumeEnd_Struct *arg0, s32 arg1) {
    playerResumeEnd_Obj *temp_a1;
    s32 temp_v1;

    temp_a1 = arg0->unk5C;
    func_80010550(arg1, temp_a1);
    temp_v1 = temp_a1->unk1C;
    if (temp_v1 == 0x01680041) {
        D_801BCAE0 = 0x80;
        gobjSetMidProc(arg0, func_801E5010);
    } else if (temp_v1 != 0x03480010) {
        func_80011140(arg1, temp_a1, D_80216BCC, 0x14);
    } else {
        if (func_80010550(arg1, temp_a1) != 0) {
            func_80011140(arg1, temp_a1, D_80216B90, 0xA);
        }
    }
}
#undef func_801E5010


void playerTurnByStick(f32 arg0) {
    f64 t = (f64) arg0;
    if (t > 1.0) {
        if (t > 3.0) {
            D_801BBCD0->unk2C->unk12 -= 0x50;
        } else if (t > 2.0) {
            D_801BBCD0->unk2C->unk12 -= 0x3C;
        } else {
            D_801BBCD0->unk2C->unk12 -= 0x28;
        }
    } else if (t < -1.0) {
        if (t < -3.0) {
            D_801BBCD0->unk2C->unk12 += 0x50;
        } else if (t < -2.0) {
            D_801BBCD0->unk2C->unk12 += 0x3C;
        } else {
            D_801BBCD0->unk2C->unk12 += 0x28;
        }
    }
    D_801BBCD0->unk2C->unk12 &= 0x1FFF;
}

#define B_80011140 B_80011140__playerMoveAim
#define D_80011198 D_80011198__playerMoveAim
#define D_801BBBF0 D_801BBBF0__playerMoveAim
#define D_80216B90 D_80216B90__playerMoveAim
#define D_80216BA8 D_80216BA8__playerMoveAim
#define D_80216BF8 D_80216BF8__playerMoveAim
#define D_80216C14 D_80216C14__playerMoveAim
#define D_80216C20 D_80216C20__playerMoveAim
#define D_80216C2C D_80216C2C__playerMoveAim
#define D_80216C38 D_80216C38__playerMoveAim
#define D_80216C44 D_80216C44__playerMoveAim
#define D_8021AFC9 D_8021AFC9__playerMoveAim
#define func_800113D0 func_800113D0__playerMoveAim
#define sndPlay sndPlay__playerMoveAim
#define func_8013A28C func_8013A28C__playerMoveAim
#define humanoidSetHandModels humanoidSetHandModels__playerMoveAim
#define func_801C5A1C func_801C5A1C__playerMoveAim
#define func_801DC9C4 func_801DC9C4__playerMoveAim
#define func_801E4F60 func_801E4F60__playerMoveAim
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveAim
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveAim
#define playerTurnByStick playerTurnByStick__playerMoveAim
#define playerFireShot playerFireShot__playerMoveAim
#define playerDamageStart playerDamageStart__playerMoveAim
extern u8 D_801BBBF0[];
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern playerResumeEnd_Table D_80216BA8;
extern s32 func_800113D0(s32 *, u16 *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
void playerTurnByStick(f32 arg0);


typedef struct playerMoveAim_StructInput { u16 unk0, unk2, unk4; s16 unk6, unk8; } playerMoveAim_StructInput;
typedef struct playerMoveAim_StructDC { u8 pad[0x68]; playerMoveAim_StructInput *unk68; } playerMoveAim_StructDC;
typedef struct playerMoveAim_StructPos { f32 unk0, x, y, z; } playerMoveAim_StructPos;
typedef struct playerMoveAim_StructE0 { u8 pad[0x2C]; playerMoveAim_StructPos *unk2C; } playerMoveAim_StructE0;
typedef struct playerMoveAim_StructGlobal {
 u8 pad0[0x19]; s8 unk19; u8 pad1[0xDC-0x1A];
 playerMoveAim_StructDC *unkDC; playerMoveAim_StructE0 *unkE0;
 u8 pad2[0x18E-0xE4]; u16 unk18E; u8 pad3[0xEF0-0x190];
 u16 unkEF0; u8 pad4[0xEFC-0xEF2]; s32 unkEFC;
} playerMoveAim_StructGlobal;
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
extern s16 D_80216BF8;
extern u8 D_8021AFC9;
extern playerResumeEnd_Table D_80216C14;
extern playerResumeEnd_Table D_80216C20;
extern playerResumeEnd_Table D_80216C2C;
extern playerResumeEnd_Table D_80216C38;
extern playerResumeEnd_Table D_80216C44;
extern void playerDamageStart(void);
extern void humanoidSetHandModels(void *, s32, s32);
extern void sndPlay(s32);
extern s32 B_80011140(s32, void *, playerResumeEnd_Table, s32);
extern void D_80011198(void *, void *);
extern void playerFireShot(s32);
extern void func_801DC9C4(Vec3f, s32, f32);
#define G (*(playerMoveAim_StructGlobal *)&D_801BBBF0)
#undef B_80011140
#undef D_80011198
#undef D_801BBBF0
#undef D_80216B90
#undef D_80216BA8
#undef D_80216BF8
#undef D_80216C14
#undef D_80216C20
#undef D_80216C2C
#undef D_80216C38
#undef D_80216C44
#undef D_8021AFC9
#undef G
#undef func_800113D0
#undef sndPlay
#undef func_8013A28C
#undef humanoidSetHandModels
#undef func_801C5A1C
#undef func_801DC9C4
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table
#undef playerTurnByStick
#undef playerFireShot
#undef playerDamageStart
#define B_80011140 B_80011140__playerMoveAim_7c066be6
#define D_80011198 D_80011198__playerMoveAim_7c066be6
#define D_801BBBF0 D_801BBBF0__playerMoveAim_7c066be6
#define D_80216B90 D_80216B90__playerMoveAim_7c066be6
#define D_80216BA8 D_80216BA8__playerMoveAim_7c066be6
#define D_80216BF8 D_80216BF8__playerMoveAim_7c066be6
#define D_80216C14 D_80216C14__playerMoveAim_7c066be6
#define D_80216C20 D_80216C20__playerMoveAim_7c066be6
#define D_80216C2C D_80216C2C__playerMoveAim_7c066be6
#define D_80216C38 D_80216C38__playerMoveAim_7c066be6
#define D_80216C44 D_80216C44__playerMoveAim_7c066be6
#define D_8021AFC9 D_8021AFC9__playerMoveAim_7c066be6
#define func_800113D0 func_800113D0__playerMoveAim_7c066be6
#define sndPlay sndPlay__playerMoveAim_7c066be6
#define func_8013A28C func_8013A28C__playerMoveAim_7c066be6
#define humanoidSetHandModels humanoidSetHandModels__playerMoveAim_7c066be6
#define func_801C5A1C func_801C5A1C__playerMoveAim_7c066be6
#define func_801DC9C4 func_801DC9C4__playerMoveAim_7c066be6
#define func_801E4F60 func_801E4F60__playerMoveAim_7c066be6
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveAim_7c066be6
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveAim_7c066be6
#define playerTurnByStick playerTurnByStick__playerMoveAim_7c066be6
#define playerMoveAim_StructAnim playerMoveAim_StructAnim__playerMoveAim_7c066be6
#define playerMoveAim_StructDC playerMoveAim_StructDC__playerMoveAim_7c066be6
#define playerMoveAim_StructData playerMoveAim_StructData__playerMoveAim_7c066be6
#define playerMoveAim_StructE0 playerMoveAim_StructE0__playerMoveAim_7c066be6
#define playerMoveAim_StructGlobal playerMoveAim_StructGlobal__playerMoveAim_7c066be6
#define playerMoveAim_StructInput playerMoveAim_StructInput__playerMoveAim_7c066be6
#define playerMoveAim_StructObj playerMoveAim_StructObj__playerMoveAim_7c066be6
#define playerMoveAim_StructPos playerMoveAim_StructPos__playerMoveAim_7c066be6
#define playerFireShot playerFireShot__playerMoveAim_7c066be6
#define playerDamageStart playerDamageStart__playerMoveAim_7c066be6
extern u8 D_801BBBF0[];
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B90;
extern playerResumeEnd_Table D_80216BA8;
extern s32 func_800113D0(s32 *, u16 *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void func_8013A28C(s32, playerMoveJog_Sub);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void func_801E4F60(u16 arg0);
void playerTurnByStick(f32 arg0);


typedef struct playerMoveAim_StructInput { u16 unk0, unk2, unk4; s16 unk6, unk8; } playerMoveAim_StructInput;
typedef struct playerMoveAim_StructDC { u8 pad[0x68]; playerMoveAim_StructInput *unk68; } playerMoveAim_StructDC;
typedef struct playerMoveAim_StructPos { f32 unk0, x, y, z; } playerMoveAim_StructPos;
typedef struct playerMoveAim_StructE0 { u8 pad[0x2C]; playerMoveAim_StructPos *unk2C; } playerMoveAim_StructE0;
typedef struct playerMoveAim_StructGlobal {
 u8 pad0[0x19]; s8 unk19; u8 pad1[0xDC-0x1A];
 playerMoveAim_StructDC *unkDC; playerMoveAim_StructE0 *unkE0;
 u8 pad2[0x18E-0xE4]; u16 unk18E; u8 pad3[0xEF0-0x190];
 u16 unkEF0; u8 pad4[0xEFC-0xEF2]; s32 unkEFC;
} playerMoveAim_StructGlobal;
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
extern s16 D_80216BF8;
extern u8 D_8021AFC9;
extern playerResumeEnd_Table D_80216C14;
extern playerResumeEnd_Table D_80216C20;
extern playerResumeEnd_Table D_80216C2C;
extern playerResumeEnd_Table D_80216C38;
extern playerResumeEnd_Table D_80216C44;
extern void playerDamageStart();
extern void humanoidSetHandModels(void *, s32, s32);
extern void sndPlay(s32);
extern s32 B_80011140(s32, void *, playerResumeEnd_Table, s32);
extern void D_80011198(void *, void *);
extern s32 playerFireShot();
extern void func_801DC9C4(Vec3f, s32, f32);
#define G (*(playerMoveAim_StructGlobal *)&D_801BBBF0)
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1) {
    playerMoveAim_StructData *data;
    playerMoveAim_StructAnim *anim;
    s32 pad;
    playerMoveAim_StructInput *input;
    f32 x, y;
    Vec3f pos;
    playerMoveAim_StructPos *p;
    data=arg0->unk5C;
    anim=&data->anim;
    input=G.unkDC->unk68;
    y=G.unk19*(x=input->unk6/20.0, input->unk8/20.0);
    if (G.unkEF0 & 0x1000) {
        humanoidSetHandModels(arg0,arg1,0);
        D_80011198(arg1,data);
        gobjSetMidProc(arg0,playerDamageStart);
        return;
    }
    if (G.unk18E) {
        humanoidSetHandModels(arg0,arg1,0);
        D_80011198(arg1,data);
        gobjSetMidProc(arg0,func_801E5010);
        return;
    }
    if (G.unkEF0 & 0x2000) {
        D_80216BF8--;
        if (D_80216BF8 <= 0) {
            G.unkEF0 &= 0xDFFF;
            D_80216BF8=0;
        }
    } else {
        D_80216BF8=0;
    }
    p=G.unkE0->unk2C;
    if (!func_801C5A1C(p->x,p->y,p->z,p->x,p->y-5.0,p->z) && !(arg0->unk30 & 4)) {
        arg0->unk2C |= 0x60;
        anim->id=0x1680053;
        anim->frame=0;
        anim->flags=1;
        func_8013A28C(arg1, *(playerMoveJog_Sub *)anim);
        arg0->unk40=0.0f;
        arg0->unk48=0.0f;
        func_801E4F60((G.unkEFC | 4 | 8)&0xFFFF);
        G.unkEF0 |= 0x208;
        humanoidSetHandModels(arg0,arg1,0);
        gobjSetMidProc(arg0,func_801E5010);
        return;
    }
    G.unkEF0 |= 0x80;
    switch (anim->id) {
        case 0x1680048:
            if (!(input->unk2 & 0x10)) {
            anim->flags |= 2;
            func_8013A28C(arg1, *(playerMoveJog_Sub *)anim);
        }
        if (anim->frame==3) {
            if (anim->flags & 2) {
                humanoidSetHandModels(arg0,arg1,0);
                sndPlay(0x6C1);
            } else {
                humanoidSetHandModels(arg0,arg1,2);
            }
        }
        if (func_80010550(arg1,data)) {
            if (anim->flags & 2) {
                func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216B90);
                func_80010550(arg1,data);
                func_80010550(arg1,data);
                gobjSetMidProc(arg0,func_801E5010);
                return;
            }
            D_8021AFC9=0;
            if (y>3.0) {
                B_80011140(arg1, data, D_80216C38, 4);
                return;
            }
            if (y< -3.0) {
                B_80011140(arg1, data, D_80216C44, 4);
                return;
            }
            B_80011140(arg1, data, D_80216C2C, 4);
            return;
        }
        return;
        case 0x1680049:
            pad = D_8021AFC9;
            if (!pad) {
            if (anim->flags & 1) {
                if (!(input->unk2 & 0x10)) {
                    if (x*x+y*y > 10.0) {
                        humanoidSetHandModels(arg0,arg1,0);
                        func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216BA8);
                        func_80010550(arg1,data);
                        func_80010550(arg1,data);
                        gobjSetMidProc(arg0,func_801E5010);
                        return;
                    }
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=4;
                    B_80011140(arg1, data, D_80216C20, 3);
                    return;
                }
                playerTurnByStick(x);
                if (y>3.0) {
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=2;
                    B_80011140(arg1, data, D_80216C38, 4);
                    return;
                }
                if (y< -3.0) {
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=3;
                    B_80011140(arg1, data, D_80216C44, 4);
                    return;
                }
            }
            if (input->unk4 & 0xA000) {
                func_800113D0(arg1,&anim->flags);
            }
            if (func_80010550(arg1,data)) {
                func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216C2C);
                return;
            }
            if (anim->frame == 2) {
                playerFireShot(0);
                return;
            }
        } else {
            switch (pad) {
                case 2:
                    if (B_80011140(arg1, data, D_80216C38, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 3:
                    if (B_80011140(arg1, data, D_80216C44, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 4:
                    if (B_80011140(arg1, data, D_80216C20, 3)) {
                        D_8021AFC9=0;
                    }
                break;
            }
        }
        break;
        case 0x168004A:
            pad = D_8021AFC9;
            if (!pad) {
            if (anim->flags & 1) {
                if (!(input->unk2 & 0x10)) {
                    if (x*x+y*y > 10.0) {
                        humanoidSetHandModels(arg0,arg1,0);
                        func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216BA8);
                        func_80010550(arg1,data);
                        func_80010550(arg1,data);
                        gobjSetMidProc(arg0,func_801E5010);
                        return;
                    }
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=4;
                    B_80011140(arg1, data, D_80216C20, 3);
                    return;
                }
                playerTurnByStick(x);
                if (!(y>3.0)) {
                    if (y< -3.0) {
                        func_800113D0(arg1,&anim->flags);
                        D_8021AFC9=3;
                        B_80011140(arg1, data, D_80216C44, 4);
                        return;
                    }
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=1;
                    B_80011140(arg1, data, D_80216C2C, 4);
                    return;
                }
            }
            if (input->unk4 & 0xA000) {
                func_800113D0(arg1,&anim->flags);
            }
            if (func_80010550(arg1,data)) {
                func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216C38);
                return;
            }
            if (anim->frame == 2) {
                playerFireShot(1);
                return;
            }
        } else {
            switch (pad) {
                case 1:
                    if (B_80011140(arg1, data, D_80216C2C, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 3:
                    if (B_80011140(arg1, data, D_80216C44, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 4:
                    if (B_80011140(arg1, data, D_80216C20, 3)) {
                        D_8021AFC9=0;
                    }
                break;
            }
        }
        break;
        case 0x168004B:
            pad = D_8021AFC9;
            if (!pad) {
            if (anim->flags & 1) {
                if (!(input->unk2 & 0x10)) {
                    if (x*x+y*y > 10.0) {
                        humanoidSetHandModels(arg0,arg1,0);
                        func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216BA8);
                        func_80010550(arg1,data);
                        func_80010550(arg1,data);
                        gobjSetMidProc(arg0,func_801E5010);
                        return;
                    }
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=4;
                    B_80011140(arg1, data, D_80216C20, 3);
                    return;
                }
                playerTurnByStick(x);
                if (y>3.0) {
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=2;
                    B_80011140(arg1, data, D_80216C38, 4);
                    return;
                }
                if (!(y< -3.0)) {
                    func_800113D0(arg1,&anim->flags);
                    D_8021AFC9=1;
                    B_80011140(arg1, data, D_80216C2C, 4);
                    return;
                }
            }
            if (input->unk4 & 0xA000) {
                func_800113D0(arg1,&anim->flags);
            }
            if (func_80010550(arg1,data)) {
                func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216C44);
                return;
            }
            if (anim->frame == 2) {
                playerFireShot(2);
                return;
            }
        } else {
            switch (pad) {
                case 1:
                    if (B_80011140(arg1, data, D_80216C2C, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 2:
                    if (B_80011140(arg1, data, D_80216C38, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 4:
                    if (B_80011140(arg1, data, D_80216C20, 3)) {
                        D_8021AFC9=0;
                    }
                break;
            }
        }
        break;
        default: arg0->unk2C |= 0x60;
        arg0->unk2C &= ~0x80;
        arg0->unk48=0.0f;
        arg0->unk44=0.0f;
        arg0->unk40=0.0f;
        pos.x=G.unkE0->unk2C->x;
        pos.y=G.unkE0->unk2C->y;
        pos.z=G.unkE0->unk2C->z;
        if (anim->id==0x1680041) {
            func_8013A28C(arg1, *(playerMoveJog_Sub *)&D_80216C14);
            func_801DC9C4(pos,0x505,(1.2f));
            return;
        }
        if (B_80011140(arg1, data, D_80216C14, 5)) {
            func_801DC9C4(pos,0x505,(1.2f));
        }
        break;
    }
}
#undef G
#undef B_80011140
#undef D_80011198
#undef D_801BBBF0
#undef D_80216B90
#undef D_80216BA8
#undef D_80216BF8
#undef D_80216C14
#undef D_80216C20
#undef D_80216C2C
#undef D_80216C38
#undef D_80216C44
#undef D_8021AFC9
#undef func_800113D0
#undef sndPlay
#undef func_8013A28C
#undef humanoidSetHandModels
#undef func_801C5A1C
#undef func_801DC9C4
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table
#undef playerTurnByStick
#undef playerMoveAim_StructAnim
#undef playerMoveAim_StructDC
#undef playerMoveAim_StructData
#undef playerMoveAim_StructE0
#undef playerMoveAim_StructGlobal
#undef playerMoveAim_StructInput
#undef playerMoveAim_StructObj
#undef playerMoveAim_StructPos
#undef playerFireShot
#undef playerDamageStart
#define B_80011140 B_80011140__playerMoveAim
#define D_80011198 D_80011198__playerMoveAim
#define D_801BBBF0 D_801BBBF0__playerMoveAim
#define D_80216B90 D_80216B90__playerMoveAim
#define D_80216BA8 D_80216BA8__playerMoveAim
#define D_80216BF8 D_80216BF8__playerMoveAim
#define D_80216C14 D_80216C14__playerMoveAim
#define D_80216C20 D_80216C20__playerMoveAim
#define D_80216C2C D_80216C2C__playerMoveAim
#define D_80216C38 D_80216C38__playerMoveAim
#define D_80216C44 D_80216C44__playerMoveAim
#define D_8021AFC9 D_8021AFC9__playerMoveAim
#define G (*(playerMoveAim_StructGlobal *)&D_801BBBF0)
#define func_800113D0 func_800113D0__playerMoveAim
#define sndPlay sndPlay__playerMoveAim
#define func_8013A28C func_8013A28C__playerMoveAim
#define humanoidSetHandModels humanoidSetHandModels__playerMoveAim
#define func_801C5A1C func_801C5A1C__playerMoveAim
#define func_801DC9C4 func_801DC9C4__playerMoveAim
#define func_801E4F60 func_801E4F60__playerMoveAim
#define playerMoveJog_Sub playerMoveJog_Sub__playerMoveAim
#define playerResumeEnd_Table playerResumeEnd_Table__playerMoveAim
#define playerTurnByStick playerTurnByStick__playerMoveAim
#define playerFireShot playerFireShot__playerMoveAim
#define playerDamageStart playerDamageStart__playerMoveAim
#undef G
#undef B_80011140
#undef D_80011198
#undef D_801BBBF0
#undef D_80216B90
#undef D_80216BA8
#undef D_80216BF8
#undef D_80216C14
#undef D_80216C20
#undef D_80216C2C
#undef D_80216C38
#undef D_80216C44
#undef D_8021AFC9
#undef func_800113D0
#undef sndPlay
#undef func_8013A28C
#undef humanoidSetHandModels
#undef func_801C5A1C
#undef func_801DC9C4
#undef func_801E4F60
#undef playerMoveJog_Sub
#undef playerResumeEnd_Table
#undef playerTurnByStick
#undef playerFireShot
#undef playerDamageStart


typedef struct playerTestFlag20Or880_Struct_Inner2 {
    u8 pad0[0x4];
    u16 unk4;
} playerTestFlag20Or880_Struct_Inner2;

typedef struct playerTestFlag20Or880_Struct_Inner {
    u8 pad0[0x68];
    playerTestFlag20Or880_Struct_Inner2 *unk68;
} playerTestFlag20Or880_Struct_Inner;

typedef struct playerTestFlag20Or880_Struct {
    u8 pad0[0xDC];
    playerTestFlag20Or880_Struct_Inner *unkDC;
    u8 pad1[0xEF0 - 0xE0];
    u16 unkEF0;
} playerTestFlag20Or880_Struct;

extern playerTestFlag20Or880_Struct D_801BBBF0;

s32 playerTestFlag20Or880(void) {
    s32 var_a0;
    playerTestFlag20Or880_Struct_Inner2 *p;
    s32 flags;

    p = D_801BBBF0.unkDC->unk68;
    flags = D_801BBBF0.unkEF0;
    if (flags & 0x20) {
        return 1;
    }
    var_a0 = (p->unk4 & 0x4000) != 0;
    if (var_a0 != 0) {
        var_a0 = (flags & 0x880) != 0;
    }
    return var_a0 & 0xFF;
}


u8 playerGetFloorType(void) {
    return ((u8 *)&D_801BCAE0)[6];
}


u8 playerGetGwEF7(void) {
    return ((u8 *)&D_801BCAE0)[7];
}



s32 playerCountBusyFlags(void) {
    s32 var_v1;

    var_v1 = 0;
    if (D_801BCAE0 & 0x10) {
        var_v1 = 1;
    }
    if (D_801BCAE0 & 2) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (D_801BCAE0 & 4) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (D_801BCAE0 & 8) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (D_801BCAE0 & 0x40) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (D_801BCAE0 & 0x200) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (D_801BCAE0 & 0x400) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (D_801BCAE0 & 0x1000) {
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    return var_v1;
}

#define D_801BBBF0 D_801BBBF0__func_801F11C0
extern u8 D_801BBBF0[];


typedef struct func_801F11C0_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801F11C0_Inner;
typedef struct func_801F11C0_Mid {
    u8 pad[0x2C];
    func_801F11C0_Inner *unk2C;
} func_801F11C0_Mid;
typedef struct func_801F11C0_Struct {
    u8 pad[0xE0];
    func_801F11C0_Mid *unkE0;
} func_801F11C0_Struct;

#define PP (((func_801F11C0_Struct *)&D_801BBBF0)->unkE0->unk2C)

#undef D_801BBBF0
#undef PP
#define D_801BBBF0 D_801BBBF0__func_801F11C0_950d735d
#define func_801F11C0_Inner func_801F11C0_Inner__func_801F11C0_950d735d
#define func_801F11C0_Mid func_801F11C0_Mid__func_801F11C0_950d735d
#define func_801F11C0_Struct func_801F11C0_Struct__func_801F11C0_950d735d
extern u8 D_801BBBF0[];


typedef struct func_801F11C0_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801F11C0_Inner;
typedef struct func_801F11C0_Mid {
    u8 pad[0x2C];
    func_801F11C0_Inner *unk2C;
} func_801F11C0_Mid;
typedef struct func_801F11C0_Struct {
    u8 pad[0xE0];
    func_801F11C0_Mid *unkE0;
} func_801F11C0_Struct;

#define PP (((func_801F11C0_Struct *)&D_801BBBF0)->unkE0->unk2C)
s32 func_801F11C0(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4) {
    f32 sp34;
    func_801F11C0_Inner *p;
    f32 fv1;
    s32 d;
    s16 v;
    s16 e;

    sp34 = arg0 - func_8001EAD0(arg4) * arg3;
    fv1 = arg2 - func_8001EB64(arg4) * arg3;
    p = PP;
    p->unk4 = p->unk4 + (sp34 - p->unk4) * 0.25;
    p = PP;
    p->unkC = p->unkC + (fv1 - p->unkC) * 0.25;
    p = PP;
    sp34 = func_8002FC20((sp34 - p->unk4) * (sp34 - p->unk4) + (fv1 - p->unkC) * (fv1 - p->unkC));
    p = PP;
    v = arg4 - p->unk12;
    if (v & 0x1000) {
        d = ((v & 0x1FFF) - 0x2000);
    } else {
        d = v & 0x1FFF;
    }
    p->unk12 = p->unk12 + d * 0.25;
    p = PP;
    v = arg4 - p->unk12;
    if (v & 0x1000) {
        e = ((v & 0x1FFF) - 0x2000);
    } else {
        e = v & 0x1FFF;
    }
    if (e < 0) {
        d = -e;
    } else {
        d = e;
    }
    if (d < 0x51 && sp34 <= (0.05)) {
        p->unk12 = arg4;
        return 1;
    }
    return 0;
}
#undef PP
#undef D_801BBBF0
#undef func_801F11C0_Inner
#undef func_801F11C0_Mid
#undef func_801F11C0_Struct
#define D_801BBBF0 D_801BBBF0__func_801F11C0
#define PP (((func_801F11C0_Struct *)&D_801BBBF0)->unkE0->unk2C)
#undef PP
#undef D_801BBBF0

#define D_801BBBF0 D_801BBBF0__playerEaseToPointStep
extern u8 D_801BBBF0[];


typedef struct playerEaseToPointStep_Struct_B {
    u8 pad[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} playerEaseToPointStep_Struct_B;
typedef struct playerEaseToPointStep_Struct_C {
    u8 pad[0x2C];
    playerEaseToPointStep_Struct_B *unk2C;
} playerEaseToPointStep_Struct_C;
typedef struct playerEaseToPointStep_Struct_Global {
    u8 pad[0xE0];
    playerEaseToPointStep_Struct_C *unkE0;
} playerEaseToPointStep_Struct_Global;
#define OBJ (((playerEaseToPointStep_Struct_Global *)&D_801BBBF0)->unkE0->unk2C)

void playerEaseToPointStep(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4) {
    f32 x;
    f32 z;
    f32 sn;
    f32 cs;
    s32 r;
    s16 v;
    s16 h;

    sn = func_8001EAD0(arg4);
    x = arg0 - sn * arg3;
    cs = func_8001EB64(arg4);
    z = arg2 - cs * arg3;
    OBJ->unk4 = OBJ->unk4 + (x - OBJ->unk4) * 0.25;
    OBJ->unkC = OBJ->unkC + (z - OBJ->unkC) * 0.25;
    func_8002FC20((x - OBJ->unk4) * (x - OBJ->unk4) + (z - OBJ->unkC) * (z - OBJ->unkC));
    h = OBJ->unk12;
    v = arg4 - h;
    if (v & 0x1000) {
        r = (v & 0x1FFF) - 0x2000;
    } else {
        r = v & 0x1FFF;
    }
    OBJ->unk12 = h + r * 0.25;
    v = arg4 - OBJ->unk12;
    r = (v & 0x1000) ? (v & 0x1FFF) - 0x2000 : v & 0x1FFF;
}
#undef OBJ
#undef D_801BBBF0

#define D_801BBBF0 D_801BBBF0__playerFireShot
#define D_80216C50 D_80216C50__playerFireShot
#define D_80216C80 D_80216C80__playerFireShot
#define func_801518D4 func_801518D4__playerFireShot
#define playerTestFlag20Or880_Struct playerTestFlag20Or880_Struct__playerFireShot
#define playerTestFlag20Or880_Struct_Inner playerTestFlag20Or880_Struct_Inner__playerFireShot
#define playerTestFlag20Or880_Struct_Inner2 playerTestFlag20Or880_Struct_Inner2__playerFireShot
#define playerShotSpawn playerShotSpawn__playerFireShot
#define G (*(playerMoveAim_StructGlobal *)&D_801BBBF0)
typedef struct playerTestFlag20Or880_Struct_Inner2 {
    u8 pad0[0x4];
    u16 unk4;
} playerTestFlag20Or880_Struct_Inner2;
typedef struct playerTestFlag20Or880_Struct_Inner {
    u8 pad0[0x68];
    playerTestFlag20Or880_Struct_Inner2 *unk68;
} playerTestFlag20Or880_Struct_Inner;
typedef struct playerTestFlag20Or880_Struct {
    u8 pad0[0xDC];
    playerTestFlag20Or880_Struct_Inner *unkDC;
    u8 pad1[0xEF0 - 0xE0];
    u16 unkEF0;
} playerTestFlag20Or880_Struct;
extern playerTestFlag20Or880_Struct D_801BBBF0;


typedef struct playerFireShot_Tab { f32 f[4][3]; } playerFireShot_Tab;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
extern playerFireShot_Tab D_80216C50;
extern playerFireShot_Tab D_80216C80;
extern s32 func_801518D4(u8, u8, s32);
extern void *playerShotSpawn(f32, f32, f32, f32, f32, f32);
void playerFireShot(s32);

#define G ((playerFireShot_Struct *)&D_801BBBF0)

#undef D_801BBBF0
#undef D_80216C50
#undef D_80216C80
#undef G
#undef func_801518D4
#undef playerTestFlag20Or880_Struct
#undef playerTestFlag20Or880_Struct_Inner
#undef playerTestFlag20Or880_Struct_Inner2
#undef playerShotSpawn
#define D_801BBBF0 D_801BBBF0__playerFireShot_956cc63a
#define D_80216C50 D_80216C50__playerFireShot_956cc63a
#define D_80216C80 D_80216C80__playerFireShot_956cc63a
#define func_801518D4 func_801518D4__playerFireShot_956cc63a
#define playerTestFlag20Or880_Struct playerTestFlag20Or880_Struct__playerFireShot_956cc63a
#define playerTestFlag20Or880_Struct_Inner playerTestFlag20Or880_Struct_Inner__playerFireShot_956cc63a
#define playerTestFlag20Or880_Struct_Inner2 playerTestFlag20Or880_Struct_Inner2__playerFireShot_956cc63a
#define playerFireShot_In playerFireShot_In__playerFireShot_956cc63a
#define playerFireShot_Obj playerFireShot_Obj__playerFireShot_956cc63a
#define playerFireShot_Struct playerFireShot_Struct__playerFireShot_956cc63a
#define playerFireShot_Tab playerFireShot_Tab__playerFireShot_956cc63a
#define playerShotSpawn playerShotSpawn__playerFireShot_956cc63a
#define G (*(playerMoveAim_StructGlobal *)&D_801BBBF0)
typedef struct playerTestFlag20Or880_Struct_Inner2 {
    u8 pad0[0x4];
    u16 unk4;
} playerTestFlag20Or880_Struct_Inner2;
typedef struct playerTestFlag20Or880_Struct_Inner {
    u8 pad0[0x68];
    playerTestFlag20Or880_Struct_Inner2 *unk68;
} playerTestFlag20Or880_Struct_Inner;
typedef struct playerTestFlag20Or880_Struct {
    u8 pad0[0xDC];
    playerTestFlag20Or880_Struct_Inner *unkDC;
    u8 pad1[0xEF0 - 0xE0];
    u16 unkEF0;
} playerTestFlag20Or880_Struct;
extern playerTestFlag20Or880_Struct D_801BBBF0;


typedef struct playerFireShot_Tab { f32 f[4][3]; } playerFireShot_Tab;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
extern playerFireShot_Tab D_80216C50;
extern playerFireShot_Tab D_80216C80;
extern s32 func_801518D4(u8, u8, s32);
extern void *playerShotSpawn(f32, f32, f32, f32, f32, f32);

#define G ((playerFireShot_Struct *)&D_801BBBF0)

void playerFireShot(arg0)
u8 arg0;
{
    f32 spCC, spC8, spC4, k, spBC, c, spB4, spB0, spAC, spA8, spA4;
    s16 spA2;
    playerFireShot_Tab t1;
    playerFireShot_Tab t0;

    t1 = D_80216C50;
    t0 = D_80216C80;
    if (G->unkF7 >= 4) {
        G->unkF7 = 0;
    }
    if (arg0 == 0) goto c0;
    if (arg0 == 1) goto c1;
    if (arg0 == 2) goto c2;
    k = spA4;
    goto end;
c0:
    k = (6.8f);
    spA2 = 0;
    if (1) goto end;
c1:
    k = 5.0f;
    spA2 = 0x2AA;
    if (1) goto end;
c2:
    k = 7.5f;
    spA2 = -0x1C7;
end:
    if (G->unkE0->unk22 != 0) {
        if (G->unkF4 != 0) {
            spB4 = func_8001EAD0(G->unkE0->unk2C->unk12 - 0xB0) * k;
            c = func_8001EB64(G->unkE0->unk2C->unk12 - 0xB0);
        } else {
            spB4 = func_8001EAD0(G->unkE0->unk2C->unk12 - 0x70) * k;
            c = func_8001EB64(G->unkE0->unk2C->unk12 - 0x70);
        }
    } else {
        spB4 = func_8001EAD0(G->unkE0->unk2C->unk12 + 0x18) * k;
        c = func_8001EB64(G->unkE0->unk2C->unk12 + 0x18);
    }
    if (G->unkE0->unk22 != 0) {
        spCC = G->unkE0->unk2C->unk4 + spB4;
        spC8 = t1.f[G->unkF7][arg0] + G->unkE0->unk2C->unk8;
        spC4 = G->unkE0->unk2C->unkC + c * k;
    } else {
        spCC = G->unkE0->unk2C->unk4 + spB4;
        spC8 = t0.f[G->unkF7][arg0] + G->unkE0->unk2C->unk8;
        spC4 = G->unkE0->unk2C->unkC + c * k;
    }
    if (G->unkE0->unk22 != 0) {
        spAC = func_8001EAD0(G->unkE0->unk2C->unk12) * k;
        spA8 = func_8001EB64(G->unkE0->unk2C->unk12) * k;
    } else {
        spAC = func_8001EAD0(G->unkE0->unk2C->unk12 + 0x40) * k;
        spA8 = func_8001EB64(G->unkE0->unk2C->unk12 + 0x40) * k;
    }
    spBC = func_8001EAD0(spA2) * k;
    func_801518D4(0, 7, 3);
    playerShotSpawn(spCC, spC8, spC4, spAC, spBC, spA8);
}
#undef G
#undef D_801BBBF0
#undef D_80216C50
#undef D_80216C80
#undef func_801518D4
#undef playerTestFlag20Or880_Struct
#undef playerTestFlag20Or880_Struct_Inner
#undef playerTestFlag20Or880_Struct_Inner2
#undef playerFireShot_In
#undef playerFireShot_Obj
#undef playerFireShot_Struct
#undef playerFireShot_Tab
#undef playerShotSpawn
#define D_801BBBF0 D_801BBBF0__playerFireShot
#define D_80216C50 D_80216C50__playerFireShot
#define D_80216C80 D_80216C80__playerFireShot
#define G ((playerFireShot_Struct *)&D_801BBBF0)
#define func_801518D4 func_801518D4__playerFireShot
#define playerTestFlag20Or880_Struct playerTestFlag20Or880_Struct__playerFireShot
#define playerTestFlag20Or880_Struct_Inner playerTestFlag20Or880_Struct_Inner__playerFireShot
#define playerTestFlag20Or880_Struct_Inner2 playerTestFlag20Or880_Struct_Inner2__playerFireShot
#define playerShotSpawn playerShotSpawn__playerFireShot
#undef G
#undef D_801BBBF0
#undef D_80216C50
#undef D_80216C80
#undef func_801518D4
#undef playerTestFlag20Or880_Struct
#undef playerTestFlag20Or880_Struct_Inner
#undef playerTestFlag20Or880_Struct_Inner2
#undef playerShotSpawn

#define func_801C5A1C func_801C5A1C__playerRideFloorObject
#define obj099GetFloorMove obj099GetFloorMove__playerRideFloorObject

typedef struct playerRideFloorObject_Vec { u8 pad[4]; f32 x; f32 y; f32 z; } playerRideFloorObject_Vec;
typedef struct playerRideFloorObject_Obj { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerRideFloorObject_Obj;
typedef struct playerRideFloorObject_Buf { u8 pad[0xC]; s16 unkC; s16 unkE; f32 unk10; } playerRideFloorObject_Buf;
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern void obj099GetFloorMove(s32, void *);

#define V (*(playerRideFloorObject_Vec **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE0) + 0x2C))
s32 playerRideFloorObject(void) {
    f64 k;
    playerRideFloorObject_Buf sp3C;
    playerRideFloorObject_Obj *o;

    o = (playerRideFloorObject_Obj *)D_801BBBF0.unkDC;
    if (func_801C5A1C(V->x, V->y + 2.0, V->z, V->x, V->y - 2.0, V->z) != 0 && ((u8 *)&D_801BBBF0)[0x35A] == 0x25) {
        obj099GetFloorMove(*(s32 *)((u8 *)&D_801BBBF0 + 0x38C), &sp3C);
        o->unk40 = -func_8001EAD0(sp3C.unkC) * sp3C.unk10;
        o->unk44 = 0.0f;
        o->unk48 = -func_8001EB64(sp3C.unkC) * sp3C.unk10;
        return 1;
    }
    k = (0.95);
    o->unk40 = o->unk40 * k;
    o->unk48 = o->unk48 * k;
    return 0;
}
#undef V
#undef func_801C5A1C
#undef obj099GetFloorMove






























































/* hh-owned-pool playerMoveJumpForward 80218560 80218578 */
/* hh-owned-pool playerMoveJumpUp 80218578 80218598 */
/* hh-owned-pool func_801E95D4 80218598 802185B0 */
/* hh-owned-pool playerMoveLedgeHang 802185B0 802185C8 */
/* hh-owned-pool playerMoveFall 802186B8 802186D0 */
/* hh-owned-pool playerMoveSlide 802186D0 80218700 */
/* hh-owned-pool playerDeflectOffWall 80218700 80218708 */
/* hh-owned-pool playerMoveSettle 80218708 802187A0 */
/* hh-owned-pool playerMoveAim 802187A0 802187A8 */
/* hh-owned-pool func_801F11C0 802187A8 802187B0 */
/* hh-owned-pool playerFireShot 802187B0 802187B4 */
/* hh-owned-pool playerRideFloorObject 802187B8 802187C0 */





/* hh-placed-function func_801E5010 */
/* hh-placed-function playerMoveIdle */
/* hh-placed-function func_801EBCC4 */
/* hh-placed-function func_801ED2D4 */
/* hh-placed-function func_801ED72C */
