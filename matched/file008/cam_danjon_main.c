#include "common.h"
extern u8 gCamDanjonSlowRise;
extern u8 gCamDanjonEyeYPending;
extern u8 gCamDanjonAtYPending;
extern u8 gCamDanjonWaitLand;
extern u8 gCamDanjonAtYHold;
extern f32 gCamDanjonPrevDist;
extern u8 D_801BBAE8[];
extern u8 D_801BBAEA[];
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
void camDanjonSmoothSwitch(void *arg0, s32 arg1);
extern void camSetSlotInstant();
extern void camChangeFinishInstant();
extern void camMoveSmoothOrFinish();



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
