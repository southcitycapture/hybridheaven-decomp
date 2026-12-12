#include "common.h"

#define B_80164DF0 B_80164DF0__camPushEyeSides
#define gCamDebugEyePush gCamDebugEyePush__camPushEyeSides
#define D_80164DF0 D_80164DF0__camPushEyeSides
#define gGameWork gGameWork__camPushEyeSides
#define mathSinTbl13 mathSinTbl13__camPushEyeSides
#define mathCosTbl13 mathCosTbl13__camPushEyeSides
#define mathAtan2Tbl13 mathAtan2Tbl13__camPushEyeSides
#define func_8002FC20 func_8002FC20__camPushEyeSides
#define colLineTest colLineTest__camPushEyeSides
#define camGetViewAngles camGetViewAngles__camPushEyeSides


typedef struct camPushEyeSides_Node {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} camPushEyeSides_Node;

typedef struct camPushEyeSides_Ent {
    u8 pad0[0x2C];
    camPushEyeSides_Node *unk2C;
} camPushEyeSides_Ent;

typedef struct camPushEyeSides_Struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u8 pad1[0xE8 - 0xA2];
    camPushEyeSides_Ent *unkE8;
    u8 pad2[0x35A - 0xEC];
    u8 unk35A;
    u8 pad3[0x368 - 0x35B];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad4[0x380 - 0x374];
    f32 unk380;
    u8 pad5[4];
    f32 unk388;
} camPushEyeSides_Struct;

extern camPushEyeSides_Struct gGameWork;
extern s32 gCamDebugEyePush;
extern f32 D_80164DF0;
extern f32 B_80164DF0;

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
s16 mathAtan2Tbl13(f32, f32);
f32 func_8002FC20(f32);
s32 colLineTest(f32, f32, f32, f32, f32, f32);
void camGetViewAngles(s16 *, s16 *);

#define P gGameWork
#define N (P.unkE8->unk2C)

#undef B_80164DF0
#undef gCamDebugEyePush
#undef D_80164DF0
#undef gGameWork
#undef N
#undef P
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTest
#undef camGetViewAngles
#define B_80164DF0 B_80164DF0__camPushEyeSides_78ed9c00
#define gCamDebugEyePush gCamDebugEyePush__camPushEyeSides_78ed9c00
#define D_80164DF0 D_80164DF0__camPushEyeSides_78ed9c00
#define gGameWork gGameWork__camPushEyeSides_78ed9c00
#define mathSinTbl13 mathSinTbl13__camPushEyeSides_78ed9c00
#define mathCosTbl13 mathCosTbl13__camPushEyeSides_78ed9c00
#define mathAtan2Tbl13 mathAtan2Tbl13__camPushEyeSides_78ed9c00
#define func_8002FC20 func_8002FC20__camPushEyeSides_78ed9c00
#define colLineTest colLineTest__camPushEyeSides_78ed9c00
#define camGetViewAngles camGetViewAngles__camPushEyeSides_78ed9c00
#define camPushEyeSides_Ent camPushEyeSides_Ent__camPushEyeSides_78ed9c00
#define camPushEyeSides_Node camPushEyeSides_Node__camPushEyeSides_78ed9c00
#define camPushEyeSides_Struct camPushEyeSides_Struct__camPushEyeSides_78ed9c00



typedef struct camPushEyeSides_Node {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} camPushEyeSides_Node;

typedef struct camPushEyeSides_Ent {
    u8 pad0[0x2C];
    camPushEyeSides_Node *unk2C;
} camPushEyeSides_Ent;

typedef struct camPushEyeSides_Struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u8 pad1[0xE8 - 0xA2];
    camPushEyeSides_Ent *unkE8;
    u8 pad2[0x35A - 0xEC];
    u8 unk35A;
    u8 pad3[0x368 - 0x35B];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad4[0x380 - 0x374];
    f32 unk380;
    u8 pad5[4];
    f32 unk388;
} camPushEyeSides_Struct;

extern camPushEyeSides_Struct gGameWork;
extern s32 gCamDebugEyePush;
extern f32 D_80164DF0;
extern f32 B_80164DF0;

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
s16 mathAtan2Tbl13(f32, f32);
f32 func_8002FC20(f32);
s32 colLineTest(f32, f32, f32, f32, f32, f32);
void camGetViewAngles(s16 *, s16 *);

#define P gGameWork
#define N (P.unkE8->unk2C)

void camPushEyeSides(f32 arg0, f32 arg1, f32 arg2, s16 arg3, s16 arg4, s32 arg5, s32 arg6) {
    s16 spDE;
    s32 t;
    f32 spD4;
    s16 spD2;
    s16 spD0;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    s16 sp4A;
    s16 sp48;
    s16 ang;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    if (P.unkA0 & 0x100) {
        B_80164DF0 = D_80164DF0 + 0.5;
    }
    if (P.unkA0 & 0x200) {
        D_80164DF0 = B_80164DF0 - 0.5;
    }
    camGetViewAngles(&sp4A, &sp48);
    dx = N->unk30 - arg0;
    dy = N->unk34 - arg1;
    dz = N->unk38 - arg2;
    func_8002FC20(dx * dx + dy * dy + dz * dz);
    mathAtan2Tbl13(N->unk38 - arg2, N->unk30 - arg0);
    t = (s16)(arg4 + 0x800);
    sp40 = sp3C = sp38 = 0.0f;
    if (t & 0x1000) {
        spD2 = (t & 0x1FFF) - 0x2000;
    } else {
        spD2 = t & 0x1FFF;
    }
    dx = N->unk30 - arg0;
    dz = N->unk38 - arg2;
    spD4 = func_8002FC20(dx * dx + dz * dz);
    if (mathAtan2Tbl13(N->unk34 - arg1, spD4) & 0x1000) {
        dx = N->unk30 - arg0;
        dz = N->unk38 - arg2;
        spD4 = func_8002FC20(dx * dx + dz * dz);
        spDE = (mathAtan2Tbl13(N->unk34 - arg1, spD4) & 0x1FFF) - 0x2000;
    } else {
        dx = N->unk30 - arg0;
        dz = N->unk38 - arg2;
        spD4 = func_8002FC20(dx * dx + dz * dz);
        spDE = mathAtan2Tbl13(N->unk34 - arg1, spD4) & 0x1FFF;
    }
    sp2C = mathCosTbl13(arg3);
    sp30 = mathCosTbl13(spD2);
    mathCosTbl13(spDE);
    mathCosTbl13(arg3);
    sp84 = (f64)((sp84 = arg0) + D_80164DF0 * sp30 * sp2C);
    sp34 = mathSinTbl13(spD2);
    mathSinTbl13(spDE);
    sp80 = (f64)((sp80 = arg1) + D_80164DF0 * sp34);
    sp2C = mathSinTbl13(arg3);
    sp30 = mathCosTbl13(spD2);
    mathCosTbl13(spDE);
    mathSinTbl13(arg3);
    sp7C = (f64)((sp7C = arg2) + D_80164DF0 * sp30 * sp2C);
    sp34 = mathCosTbl13(spD2);
    spC0 = mathCosTbl13(arg3) * (D_80164DF0 * sp34) + N->unk30;
    spBC = mathSinTbl13(spD2) * D_80164DF0 + N->unk34;
    sp34 = mathCosTbl13(spD2);
    spB8 = mathSinTbl13(arg3) * (D_80164DF0 * sp34) + N->unk38;
    if (colLineTest(sp84, sp80, sp7C, spC0, spBC, spB8) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    } else if (colLineTest(arg0, arg1, arg2, spC0, spBC, spB8) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    }
    t = (s16)(arg4 - 0x800);
    if (t & 0x1000) {
        spD0 = (t & 0x1FFF) - 0x2000;
    } else {
        spD0 = t & 0x1FFF;
    }
    dx = N->unk30 - arg0;
    dz = N->unk38 - arg2;
    spD4 = func_8002FC20(dx * dx + dz * dz);
    if (mathAtan2Tbl13(N->unk34 - arg1, spD4) & 0x1000) {
        dx = N->unk30 - arg0;
        dz = N->unk38 - arg2;
        spD4 = func_8002FC20(dx * dx + dz * dz);
        spDE = (mathAtan2Tbl13(N->unk34 - arg1, spD4) & 0x1FFF) - 0x2000;
    } else {
        dx = N->unk30 - arg0;
        dz = N->unk38 - arg2;
        spD4 = func_8002FC20(dx * dx + dz * dz);
        spDE = mathAtan2Tbl13(N->unk34 - arg1, spD4) & 0x1FFF;
    }
    sp2C = mathCosTbl13(arg3);
    sp30 = mathCosTbl13(spD0);
    mathCosTbl13(spDE);
    mathCosTbl13(arg3);
    sp78 = (f64)((sp78 = arg0) + D_80164DF0 * sp30 * sp2C);
    sp34 = mathSinTbl13(spD0);
    mathSinTbl13(spDE);
    sp74 = (f64)((sp74 = arg1) + D_80164DF0 * sp34);
    sp2C = mathSinTbl13(arg3);
    sp30 = mathCosTbl13(spD0);
    mathCosTbl13(spDE);
    mathSinTbl13(arg3);
    sp70 = (f64)((sp70 = arg2) + D_80164DF0 * sp30 * sp2C);
    sp34 = mathCosTbl13(spD0);
    spB4 = mathCosTbl13(arg3) * (D_80164DF0 * sp34) + N->unk30;
    spB0 = mathSinTbl13(spD0) * D_80164DF0 + N->unk34;
    sp34 = mathCosTbl13(spD0);
    spAC = mathSinTbl13(arg3) * (D_80164DF0 * sp34) + N->unk38;
    if (colLineTest(sp78, sp74, sp70, spB4, spB0, spAC) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    } else if (colLineTest(arg0, arg1, arg2, spB4, spB0, spAC) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    }
    spDE = mathAtan2Tbl13(N->unk38 - arg2, N->unk30 - arg0);
    ang = arg3 + 0x1000;
    ang &= 0x1FFF;
    sp34 = mathCosTbl13(ang);
    mathCosTbl13(spDE);
    sp54 = (f64)((sp54 = arg0) + D_80164DF0 * sp34);
    sp34 = mathSinTbl13(ang);
    mathSinTbl13(spDE);
    sp4C = (f64)((sp4C = arg2) + D_80164DF0 * sp34);
    sp50 = arg1;
    sp90 = mathCosTbl13(ang) * D_80164DF0 + N->unk30;
    sp8C = N->unk34;
    sp88 = mathSinTbl13(ang) * D_80164DF0 + N->unk38;
    if (colLineTest(sp54, sp50, sp4C, sp90, sp8C, sp88) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            if (gCamDebugEyePush != 0) {
                dx = sp90 - sp54;
                dz = sp88 - sp4C;
                func_8002FC20(dx * dx + dz * dz);
                dz = P.unk380 - sp54;
                dy = P.unk388 - sp4C;
                func_8002FC20(dz * dz + dy * dy);
                dz = sp90 - P.unk380;
                dy = sp88 - P.unk388;
                func_8002FC20(dz * dz + dy * dy);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    } else if (colLineTest(arg0, arg1, arg2, sp90, sp8C, sp88) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    }
    spDE = mathAtan2Tbl13(N->unk38 - arg2, N->unk30 - arg0);
    ang = arg3 - 0x800;
    ang &= 0x1FFF;
    sp34 = mathCosTbl13(ang);
    mathCosTbl13(spDE);
    sp6C = (f64)((sp6C = arg0) + D_80164DF0 * sp34);
    sp34 = mathSinTbl13(ang);
    mathSinTbl13(spDE);
    sp64 = (f64)((sp64 = arg2) + D_80164DF0 * sp34);
    sp68 = arg1;
    spA8 = mathCosTbl13(ang) * D_80164DF0 + N->unk30;
    spA4 = N->unk34;
    spA0 = mathSinTbl13(ang) * D_80164DF0 + N->unk38;
    if (colLineTest(sp6C, sp68, sp64, spA8, spA4, spA0) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    } else if (colLineTest(arg0, arg1, arg2, spA8, spA4, spA0) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    }
    spDE = mathAtan2Tbl13(N->unk38 - arg2, N->unk30 - arg0);
    ang = arg3 + 0x800;
    ang &= 0x1FFF;
    sp34 = mathCosTbl13(ang);
    mathCosTbl13(spDE);
    sp60 = (f64)((sp60 = arg0) + D_80164DF0 * sp34);
    sp34 = mathSinTbl13(ang);
    mathSinTbl13(spDE);
    sp58 = (f64)((sp58 = arg2) + D_80164DF0 * sp34);
    sp5C = arg1;
    sp9C = mathCosTbl13(ang) * D_80164DF0 + N->unk30;
    sp98 = N->unk34;
    sp94 = mathSinTbl13(ang) * D_80164DF0 + N->unk38;
    if (colLineTest(sp60, sp5C, sp58, sp9C, sp98, sp94) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    } else if (colLineTest(arg0, arg1, arg2, sp9C, sp98, sp94) == 1) {
        if ((P.unk35A != 2) && (P.unk35A != 0x12) && (P.unk35A != 0x21)) {
            if (gCamDebugEyePush != 0) {
                mathAtan2Tbl13(P.unk370, P.unk368);
            }
            N->unk30 += P.unk368;
            N->unk34 += P.unk36C;
            N->unk38 += P.unk370;
            sp40 += P.unk368;
            sp3C += P.unk36C;
            sp38 += P.unk370;
        }
    }
    if ((sp40 == 0.0f || sp3C == 0.0f || sp38 == 0.0f) && gCamDebugEyePush && sp4A && sp48) {
        t = 1;
    }
}
#undef P
#undef N
#undef B_80164DF0
#undef gCamDebugEyePush
#undef D_80164DF0
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTest
#undef camGetViewAngles
#undef camPushEyeSides_Ent
#undef camPushEyeSides_Node
#undef camPushEyeSides_Struct
#define B_80164DF0 B_80164DF0__camPushEyeSides
#define gCamDebugEyePush gCamDebugEyePush__camPushEyeSides
#define D_80164DF0 D_80164DF0__camPushEyeSides
#define gGameWork gGameWork__camPushEyeSides
#define N (P.unkE8->unk2C)
#define P gGameWork
#define mathSinTbl13 mathSinTbl13__camPushEyeSides
#define mathCosTbl13 mathCosTbl13__camPushEyeSides
#define mathAtan2Tbl13 mathAtan2Tbl13__camPushEyeSides
#define func_8002FC20 func_8002FC20__camPushEyeSides
#define colLineTest colLineTest__camPushEyeSides
#define camGetViewAngles camGetViewAngles__camPushEyeSides
#undef P
#undef N
#undef B_80164DF0
#undef gCamDebugEyePush
#undef D_80164DF0
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTest
#undef camGetViewAngles

