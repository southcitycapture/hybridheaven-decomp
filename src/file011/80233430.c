#include "common.h"

/* Readonly diagnostics, formerly D_8023FCF0.s. */
const u8 D_8023FCF0[0x778] =
    "hit_F\n\000\000"
    "hit_L1\n\000"
    "not hit_L1 \241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000"
    "*********************** not hit_L1 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "....................... not hit_L1 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "hit_L2\n\000"
    "not hit_L2 \241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000"
    "*********************** not hit_L2 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "*********************** not hit_L2 c_Hnrad_L1\314\341\244\267\n\000\000"
    "....................... not hit_L2 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "....................... not hit_L2 c_Hnrad_L1\314\341\244\267\n\000\000"
    "hit_L3\n\000"
    "not hit_L3 \241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000"
    "*********************** not hit_L3 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "*********************** not hit_L3 c_Hnrad_L1\314\341\244\267\n\000\000"
    "*********************** not hit_L3 c_Hnrad_L2\314\341\244\267\n\000\000"
    "....................... not hit_L3 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "....................... not hit_L3 c_Hnrad_L1\314\341\244\267\n\000\000"
    "....................... not hit_L3 c_Hnrad_L2\314\341\244\267\n\000\000"
    "hit_R1\n\000"
    "not hit_R1 \241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000"
    "*********************** not hit_R1 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "....................... not hit_R1 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "hit_R2\n\000"
    "not hit_R2 \241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000"
    "*********************** not hit_R2 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "*********************** not hit_R2 c_Hnrad_R1\314\341\244\267\n\000\000"
    "....................... not hit_R2 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "....................... not hit_R2 c_Hnrad_R1\314\341\244\267\n\000\000"
    "hit_R3\n\000"
    "not hit_R3 \241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000"
    "*********************** not hit_R3 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "*********************** not hit_R3 c_Hnrad_R1\314\341\244\267\n\000\000"
    "*********************** not hit_R3 c_Hnrad_R2\314\341\244\267\n\000\000"
    "....................... not hit_R3 c_Hnrad_F\314\341\244\267\n\000\000\000"
    "....................... not hit_R3 c_Hnrad_R1\314\341\244\267\n\000\000"
    "....................... not hit_R3 c_Hnrad_R2\314\341\244\267\n\000\000"
    "hit_B\n\000\000"
    "not hit_B\n\000\000"
    "*********************** not hit_B c_Hnrad_R2\314\341\244\267\n\000\000\000"
    "*********************** not hit_B c_Hnrad_L2\314\341\244\267\n\000\000\000"
    "....................... not hit_B c_Hnrad_R2\314\341\244\267\n\000\000\000"
    "....................... not hit_B c_Hnrad_L2\314\341\244\267\n\000\000\000"
    "hit_\?\?\?\?\?\?\?\n\000\000\000\000"
    "\245\253\245\341\245\351\312\375\270\376\300\332\302\330 %d \242\252 %d\n\000\000\000";

#define gCamDebugEyePush gCamDebugEyePush__camBattlePickFreeDirection
#define D_801BBCD8 D_801BBCD8__camBattlePickFreeDirection
#define D_8023E390 D_8023E390__camBattlePickFreeDirection
#define dbgPrintf dbgPrintf__camBattlePickFreeDirection
#define mathSinTbl13 mathSinTbl13__camBattlePickFreeDirection
#define mathCosTbl13 mathCosTbl13__camBattlePickFreeDirection
#define colLineAnyHit colLineAnyHit__camBattlePickFreeDirection


typedef struct camBattlePickFreeDirection_StructB {
    u8 pad[0x3C];
    f32 x, y, z;
} camBattlePickFreeDirection_StructB;
typedef struct camBattlePickFreeDirection_StructA {
    u8 pad[0x2C];
    camBattlePickFreeDirection_StructB *unk2C;
} camBattlePickFreeDirection_StructA;
extern camBattlePickFreeDirection_StructA *D_801BBCD8;
extern s32 gCamDebugEyePush;
extern u8 D_8023E390;
#define direction D_8023E390
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void *colLineAnyHit(s32, f32, f32, f32, f32, f32, f32);
extern void dbgPrintf(s32, s32, s32, char *, ...);

#define POS D_801BBCD8->unk2C
#define PROJECT(n,a) x##n = POS->x - mathCosTbl13(a)*arg1; z##n = POS->z - mathSinTbl13(a)*arg1
#define PROBE(n) p##n = colLineAnyHit(1,POS->x,POS->y,POS->z,x##n,arg2,z##n)
#define SELECT(p,a) if (p == NULL) { *arg4 = a; }
#define MARK(n) (direction == n ? "*" : " ")
#define CLEAR(a,b,c) (a == NULL && b == NULL && c == NULL)
#define DPRINT(args) ((void)(args))
#define DEBUG_ANGLE(a) if (gCamDebugEyePush != 0) { mk++; }

void camBattlePickFreeDirection(s16 arg0, f32 arg1, f32 arg2, s32 arg3, s16 *arg4) {
    f32 x0,y0,z0,x1,y1,z1,x2,y2,z2,x3,y3,z3,x4,y4,z4,x5,y5,z5,x6,y6,z6,x7,y7,z7;
    s16 a5C,a58,a54,a50,a4C,a48,a44;
    void *p0,*p1,*p2,*p3,*p4,*p5,*p6,*p7;
    s16 cur;
    u8 sel;
    u8 mk;

    PROJECT(0,arg0);
    a5C = (s16)(arg0 + 0x400) & 0x1FFF;
    PROJECT(2,a5C);
    a58 = (s16)(arg0 + 0x800) & 0x1FFF;
    PROJECT(3,a58);
    a54 = (s16)(arg0 + 0xC00) & 0x1FFF;
    PROJECT(4,a54);
    a50 = (s16)(arg0 - 0x400) & 0x1FFF;
    PROJECT(5,a50);
    a4C = (s16)(arg0 - 0x800) & 0x1FFF;
    PROJECT(6,a4C);
    a48 = (s16)(arg0 - 0xC00) & 0x1FFF;
    PROJECT(7,a48);
    a44 = (s16)(arg0 + 0x1000) & 0x1FFF;
    PROJECT(1,a44);
    PROBE(0); PROBE(1); PROBE(2); PROBE(3); PROBE(4); PROBE(5); PROBE(6); PROBE(7);

    switch (direction) {
    case 4:
        if (p0 != NULL) {
            if (gCamDebugEyePush != 0) { DPRINT((arg0)); }
            if (p5 == NULL) {
                *arg4 = a50;
            } else if (p2 == NULL) {
                *arg4 = a5C;
            } else if (p6 == NULL) {
                *arg4 = a4C;
            } else if (p3 == NULL) {
                *arg4 = a58;
            } else if (p7 == NULL) {
                *arg4 = a48;
            } else if (p4 == NULL) {
                *arg4 = a54;
            } else if (p1 == NULL) {
                *arg4 = a44;
            } else {
                *arg4 = arg0;
            }
        } else {
            *arg4 = arg0;
        }
        if (gCamDebugEyePush != 0) { DPRINT((arg0)); }
        break;
    case 3:
        if (p2 != NULL) {
            SELECT(p0,arg0) else SELECT(p3,a58) else SELECT(p5,a50) else SELECT(p4,a54) else SELECT(p6,a4C) else SELECT(p1,a44) else SELECT(p7,a48) else { *arg4 = a5C; }
        } else {
            *arg4 = a5C;
            if (CLEAR(p0,p2,p5)) { *arg4 = arg0; }
        }
        break;
    case 2:
        if (p3 != NULL) {
            SELECT(p0,arg0) else SELECT(p2,a5C) else SELECT(p4,a54) else SELECT(p1,a44) else SELECT(p5,a50) else SELECT(p7,a48) else SELECT(p6,a4C) else { *arg4 = a58; }
        } else {
            if (gCamDebugEyePush != 0) { DPRINT((a58)); }
            *arg4 = a58;
            if (p0 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            if (CLEAR(p0,p2,p5)) { *arg4 = arg0;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p2,p0,p3)) { *arg4 = a5C; }
        }
        break;
    case 1:
        if (p4 != NULL) {
            SELECT(p0,arg0) else SELECT(p3,a58) else SELECT(p1,a44) else SELECT(p2,a5C) else SELECT(p7,a48) else SELECT(p6,a4C) else SELECT(p5,a50) else { *arg4 = a54; }
        } else {
            if (gCamDebugEyePush != 0) { DPRINT((a54)); }
            *arg4 = a54;
            if (p0 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             } else if (p2 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            if (CLEAR(p0,p2,p5)) { *arg4 = arg0;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p2,p0,p3)) { *arg4 = a5C;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p3,p2,p4)) { *arg4 = a58; }
        }
        break;
    case 5:
        if (p5 != NULL) {
            SELECT(p0,arg0) else SELECT(p6,a4C) else SELECT(p2,a5C) else SELECT(p7,a48) else SELECT(p3,a58) else SELECT(p1,a44) else SELECT(p4,a54) else { *arg4 = a5C; }
        } else {
            *arg4 = a50;
            if (CLEAR(p0,p2,p5)) { *arg4 = arg0; }
        }
        break;
    case 6:
        if (p6 != NULL) {
            SELECT(p0,arg0) else SELECT(p5,a50) else SELECT(p7,a48) else SELECT(p1,a44) else SELECT(p2,a5C) else SELECT(p4,a54) else SELECT(p3,a58) else { *arg4 = a4C; }
        } else {
            if (gCamDebugEyePush != 0) { DPRINT((a4C)); }
            *arg4 = a4C;
            if (p0 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            if (CLEAR(p0,p2,p5)) { *arg4 = arg0;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p5,p0,p6)) { *arg4 = a50; }
        }
        break;
    case 7:
        if (p7 != NULL) {
            SELECT(p0,arg0) else SELECT(p6,a4C) else SELECT(p1,a44) else SELECT(p5,a50) else SELECT(p4,a54) else SELECT(p3,a58) else SELECT(p2,a5C) else { *arg4 = a48; }
        } else {
            if (gCamDebugEyePush != 0) { DPRINT((a48)); }
            *arg4 = a48;
            if (p0 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk += mk;
            }
             } else if (p5 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            if (CLEAR(p0,p2,p5)) { *arg4 = arg0;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p5,p0,p6)) { *arg4 = a50;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p6,p5,p7)) { *arg4 = a4C; }
        }
        break;
    case 0:
        if (p1 != NULL) {
            SELECT(p7,a48) else SELECT(p4,a54) else SELECT(p6,a4C) else SELECT(p3,a58) else SELECT(p5,a50) else SELECT(p2,a5C) else { *arg4 = a44; }
        } else {
            if (gCamDebugEyePush != 0) { DPRINT((a44)); }
            *arg4 = a44;
            if (p6 == NULL) {
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            if (CLEAR(p6,p5,p7)) { *arg4 = a4C;
            if (gCamDebugEyePush != 0) {
                mk++;
            }
             }
            else if (CLEAR(p3,p2,p4)) { *arg4 = a58; }
        }
        break;
    default:
        break;
    }

    cur = *arg4;
    sel = direction;
    DPRINT(((sel == 0 ? '*' : ' ')));
    if (arg0 == cur) { direction = 4; }
    else if (a5C == cur) { direction = 3; }
    else if (a58 == cur) { direction = 2; }
    else if (a54 == cur) { direction = 1; }
    else if (a50 == cur) { direction = 5; }
    else if (a4C == cur) { direction = 6; }
    else if (a48 == cur) { direction = 7; }
    else if (a44 == cur) { direction = 0; }
    DPRINT(((sel == 0 ? '*' : ' '),(sel == 1 ? '*' : ' '),(sel == 2 ? '*' : ' '),(sel == 3 ? '*' : ' '),(sel == 4 ? '*' : ' '),(sel == 5 ? '*' : ' '),(sel == 6 ? '*' : ' '),(sel == 7 ? '*' : ' '),(sel == 0 ? '*' : ' ')));
    dbgPrintf(8,0x14,0x6E,"HIT   L : %d %d %d %d %d %d %d %d %d : R",p1,p4,p3,p2,p0,p5,p6,p7,p1);
    dbgPrintf(9,0x14,0x78,"HIT   L :|%s|%s %s %s|%s|%s %s %s|%s|: R",MARK(0),MARK(1),MARK(2),MARK(3),MARK(4),MARK(5),MARK(6),MARK(7),MARK(0));
}
#undef direction
#undef POS
#undef PROJECT
#undef PROBE
#undef SELECT
#undef MARK
#undef CLEAR
#undef DPRINT
#undef DEBUG_ANGLE
#undef gCamDebugEyePush
#undef D_801BBCD8
#undef D_8023E390
#undef dbgPrintf
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineAnyHit

