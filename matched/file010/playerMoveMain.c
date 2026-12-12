#include "common.h"
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216B9C;
extern u16 D_80216BF0;
extern s16 gPlayerRecoverTimer;
extern f32 D_8021AFB0;
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay(s32, void *);
extern u16 motionBlendToAll(s32, s32, playerResumeEnd_Table, s32);
extern s32 motionClearHold(s32 *, u16 *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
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
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801C7B18();
void playerSetFlags(u16 arg0);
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
extern void playerMoveCrawl(void *, s32, void *, u16, s32);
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


typedef struct playerMoveMain_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveMain_In;

typedef struct playerMoveMain_Mid {
    u8 pad[0x2C];
    playerMoveMain_In *unk2C;
} playerMoveMain_Mid;

typedef struct playerMoveMain_Cam {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} playerMoveMain_Cam;

typedef struct playerMoveMain_CamMid {
    u8 pad[0x2C];
    playerMoveMain_Cam *unk2C;
} playerMoveMain_CamMid;

typedef struct playerMoveMain_G {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xE0 - 6];
    playerMoveMain_Mid *unkE0;
    u8 padE4[4];
    playerMoveMain_CamMid *unkE8;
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
} playerMoveMain_G;

typedef struct playerMoveMain_Anim {
    u32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveMain_Anim;

typedef struct playerMoveMain_Data {
    u8 pad[0x1C];
    playerMoveMain_Anim anim;
} playerMoveMain_Data;

typedef struct playerMoveMain_Stick {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} playerMoveMain_Stick;

typedef struct playerMoveMain_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x5C - 0x4C];
    playerMoveMain_Data *unk5C;
    u8 pad60[0x68 - 0x60];
    playerMoveMain_Stick *unk68;
} playerMoveMain_Arg0;

extern playerMoveMain_G gGameWork__g;
#define GG (&gGameWork__g)
#define PP5 (GG->unkE0->unk2C)
extern s32 contPakRumbleStop(u8);
extern void *gobjCreateChild(void *, s32 *);
extern void gobjPauseOn(void);
extern void func_801CC9B0();
extern void func_801C89D8(void);
extern s32 playerMoveSettle(void *, s32, void *);
extern void playerMoveCamOrbitMotion(void *, s32, void *, u16);
extern s32 playerMoveClimbStep(void *, s32, void *, u16);
extern void D_801EDF0C();
extern s32 D_801F1888(void);
extern s32 playerCheckNearItem();
extern s32 camera_changeEX(void *file, s32 line, void *owner, s32 mode, s32 operation, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, s32 a15, s32 a16);
extern u8 gPauseMenuDesc[];
extern const char D_80218120[];
extern u8 gPlayerDemoCamMode;
extern s16 D_80216BF4;
extern void playerDamageDeathStart();
extern void playerDemoCamLine21C();
extern void playerDemoSurfaceMain();
extern void func_801C1970();
extern void playerItemStart();

/* debug print, compiled out in the release build */
#define DPRINTF(args)

void playerMoveMain(playerMoveMain_Arg0 *arg0, s32 arg1) {
    playerMoveMain_Data *spC4;
    playerMoveMain_Cam *cam;
    u16 spBE;
    playerMoveMain_Stick *spB8;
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
    playerMoveMain_Anim *anim;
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
        playerSetFlags(0x1E);
        if (GG->unk4 != 0x38) {
            camera_changeEX(D_80218120, 255, arg0, 0, 1,
                          10.0f, GG->unkE8->unk2C->unk30, GG->unkE8->unk2C->unk34, GG->unkE8->unk2C->unk38, 10.0f,
                          arg0->unk40 + GG->unkE8->unk2C->unk3C, arg0->unk44 + GG->unkE8->unk2C->unk40, arg0->unk48 + GG->unkE8->unk2C->unk44,
                          0.0f, 35.0f, -1, -1);
        }
        gobjSetMidProc(arg0, playerDamageDeathStart);
        return;
    }
    if (GG->unkEF0 & 1) {
        playerSetFlags(0);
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
        motionClearHold(arg1, &spC4->anim.unk6);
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
                        gobjPauseOn();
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
                    gobjPauseOn();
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
        gPlayerRecoverTimer--;
        if (gPlayerRecoverTimer <= 0) {
            gPlayerRecoverTimer = 0;
            GG->unkEF0 = GG->unkEF0 & 0xDFFF;
        }
    } else {
        gPlayerRecoverTimer = 0;
    }
    posx = PP5->unk4;
    posy = PP5->unk8;
    posz = PP5->unkC;
    spBE = motionPlay(arg1, spC4);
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
        sp8A = (s16)(mathAtan2Tbl13(cam->unk38 - cam->unk44, -(cam->unk30 - cam->unk3C)) + 0x800) & 0x1FFF;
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
        playerMoveClimbStep(arg0, arg1, spC4, spBE);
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
        playerMoveCrawl(arg0, arg1, spC4, spBE, 0);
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
            r = mathAtan2Tbl13(sx, sy);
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
        playerMoveCrawl(arg0, arg1, spC4, spBE, mode);
        return;
    case 0x168000D:
    case 0x168000E:
    case 0x168000F:
    case 0x1680010:
    case 0x1680011:
        GG->unkEF0 = GG->unkEF0 | 0x400;
        if (spB8->unk4 & 4) {
            if (gPlayerDemoCamMode == 10) {
                func_801BF1A0(9);
            } else {
                func_801BF1A0(10);
            }
        }
        if (spB8->unk4 & 0x8000) {
            mode = 4;
        } else if (D_8021AFB0 > 1.0) {
            ang = PP5->unk12;
            PP5->unk12 = mathAtan2Tbl13(sx, sy);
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
            PP5->unk12 = mathAtan2Tbl13(sx, sy);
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
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)anim);
            }
            ang = PP5->unk12;
            PP5->unk12 = mathAtan2Tbl13(sx, sy);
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
                wall = func_801C5A1C(PP5->unk4, PP5->unk8 + 8.0, PP5->unkC, mathSinTbl13(PP5->unk12) * 10.0 + PP5->unk4, PP5->unk8 + 8.0,
                                  mathCosTbl13(PP5->unk12) * 10.0 + PP5->unkC);
                if (wall != 0) {
                    if (spB8->unk4 & 0x8000) {
                        guard = playerMoveClimbStep(arg0, arg1, spC4, 0);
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
                    motionBlendToAll(arg1, (s32)spC4, D_80216B9C, 8);
                    arg0->unk40 = mathSinTbl13(PP5->unk12) * (D_8021AFB0 - 1.0) / 40.0;
                    arg0->unk48 = mathCosTbl13(PP5->unk12) * (D_8021AFB0 - 1.0) / 40.0;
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
                        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)anim);
                        arg0->unk2C = arg0->unk2C & ~0x80;
                    }
                } else {
                    arg0->unk40 = 0.0f;
                    arg0->unk48 = 0.0f;
                    anim->unk0 = 0x1680002;
                    anim->unk4 = 0;
                    anim->unk6 = 0;
                    humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)anim);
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
            wall = func_801C5A1C(PP5->unk4, PP5->unk8 + 8.0, PP5->unkC, mathSinTbl13(PP5->unk12) * 10.0 + PP5->unk4, PP5->unk8 + 8.0,
                              mathCosTbl13(PP5->unk12) * 10.0 + PP5->unkC);
            if (wall != 0) {
                if (spB8->unk4 & 0x8000) {
                    guard = playerMoveClimbStep(arg0, arg1, spC4, 0);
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
            guard = playerMoveClimbStep(arg0, arg1, spC4, 0);
            if (guard == 0) {
                playerMoveJumpUp((void *)arg0, arg1, (void *)spC4, spBE, (void *)spB8);
            }
            return;
        }
        if (spB8->unk2 & 0x2000) {
            if (func_801C5A1C(PP5->unk4, PP5->unk8 + 1.0, PP5->unkC, PP5->unk4, PP5->unk8 - 3.0, PP5->unkC) != 0) {
                if (GG->unk35A != 0x11 && GG->unk35A != 0x28 && func_801C7B18() != 0) {
                    playerMoveCrawl(arg0, arg1, spC4, spBE, 0);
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
        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)anim);
        arg0->unk40 = arg0->unk40 * 0.5;
        arg0->unk48 = arg0->unk48 * 0.5;
        playerSetFlags(GG->unkEFC | 4 | 8);
        GG->unkEF0 = GG->unkEF0 | 0x208;
        return;
    }
    playerMoveIdle((s32)arg0, arg1, spC4, spBE);
}
#undef DPRINTF
