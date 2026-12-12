#include "common.h"

/* Readonly diagnostics, formerly D_8018A6B0.s. */
const u8 D_8018A6B0[0x538] =
    "\n\000\000\000"
    "H, V  = %s%x, %s%x\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "S:at  = %f, %f, %f\n\000"
    "E:eye = %f, %f, %f\n\000"
    "c_Hnrad, c_Vnrad(1) = %s%x, %s%x\n\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\273\353\305\300\260\314\303\326\244\316\305\366\244\277\244\352\310\275\304\352\241\365\312\344\300\265 gw.Hit_Kind = %d\n\000\000\000\000"
    "Cross = %f, %f, %f\n\000"
    "c_Hnrad, c_Vnrad(2) = %s%x, %s%x\n\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "U1 CHG(1) = %f, %f, %f : %f\n\000\000\000\000"
    "U1 CHG(2) = %f, %f, %f : %f\n\000\000\000\000"
    "D1 CHG = %f, %f, %f : %f\n\000\000\000"
    "stat_U1, stat_D1 = %d, %d\n\000\000"
    "\270\345\302\246 H, V  = %s%x, %s%x\n\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\270\345\302\246 eye   = %f, %f, %f\n\000\000\000\000"
    "B1 CHG = %f, %f, %f : %f\n\000\000\000"
    "B1 RES = %f, %f, %f : %f\n\000\000\000"
    "B1 AT  = %f, %f, %f : %f\n\000\000\000"
    "L1 CHG(1) = %f, %f, %f : %f\n\000\000\000\000"
    "L1 CHG(2) = %f, %f, %f : %f\n\000\000\000\000"
    "            %s%x, %s%x\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "            %s%x, %s%x\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "at_L1 \242\252 eye_L1 \305\366\244\277\244\352 : %f (%f/%f)\n\000\000\000\000"
    "L1 CHG(3) = %f, %f, %f : %f\n\000\000\000\000"
    "            %s%x, %s%x\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "            %s%x, %s%x\n\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\272\307\304\343\263\316\312\335\265\367\316\245\245\301\245\247\245\303\245\257 %f\n\000\000\000\000"
    "at_L1 \242\252 eye_L1 \305\366\244\277\244\351\244\272\n\000\000\000"
    "at \242\252 at_L1 \305\366\244\277\244\352 : %f (%f/%f)\n\000\000\000\000"
    "at \242\252 at_L1 \305\366\244\277\244\351\244\272\n\000\000\000"
    "R1 CHG(1) = %f, %f, %f : %f\n\000\000\000\000"
    "R1 CHG(2) = %f, %f, %f : %f\n\000\000\000\000"
    "at_R1 \242\252 eye_R1 \305\366\244\277\244\352 : %f (%f/%f)\n\000\000\000\000"
    "R1 CHG(3) = %f, %f, %f : %f\n\000\000\000\000"
    "\272\307\304\343\263\316\312\335\265\367\316\245\245\301\245\247\245\303\245\257 %f\n\000\000\000\000"
    "at_R1 \242\252 eye_R1 \305\366\244\277\244\351\244\272\n\000\000\000"
    "at \242\252 at_R1 \305\366\244\277\244\352 : %f (%f/%f)\n\000\000\000\000"
    "at \242\252 at_R1 \305\366\244\277\244\351\244\272\n\000\000\000"
    "stat_L1, stat_B1, stat_R1 = %d, %d, %d\n\000"
    "S:at  = %f, %f, %f\n\000"
    "E:eye = %f, %f, %f : %f\n\000\000\000\000"
    "c_Hnrad, c_Vnrad(L) = %s%x, %s%x\n\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\000\000\000";

#define gCamDebugEyePush gCamDebugEyePush__camFitEyeAt
#define gGameWork gGameWork__camFitEyeAt
#define mathSinTbl13 mathSinTbl13__camFitEyeAt
#define mathCosTbl13 mathCosTbl13__camFitEyeAt
#define mathAtan2Tbl13 mathAtan2Tbl13__camFitEyeAt
#define func_8002FC20 func_8002FC20__camFitEyeAt
#define colLineTestCamera colLineTestCamera__camFitEyeAt
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern s32 gCamDebugEyePush;

typedef struct { u8 pad[0x380]; f32 unk380, unk384, unk388; } camFitEyeAt_Struct;
extern camFitEyeAt_Struct gGameWork;

#define A0 ((s16)(arg0+0x1000)&0x1FFF)
#define A1 ((s16)(arg0-0x800)&0x1FFF)
#define A2 ((s16)(arg0+0x800)&0x1FFF)
#define RL if (gCamDebugEyePush != 0) {}
#define SQ(x) ((x) * (x))
#define LEN(x,y,z) func_8002FC20(SQ(x) + SQ(y) + SQ(z))
#define DIST(x,y,z,a,b,c) func_8002FC20(SQ((x)-(a))+SQ((y)-(b))+SQ((z)-(c)))
#define YAW(x,z,a,c) mathAtan2Tbl13((c)-(z),(a)-(x))
#define PITCH(x,y,z,a,b,c) (p=(z)-(c), q=(x)-(a), mathAtan2Tbl13((b)-(y),func_8002FC20(p*p+q*q)))
#define WRAP(a) (((a)&0x1000) ? ((a)&0x1FFF)-0x2000 : (a)&0x1FFF)
#define DEBUG_ANGLES(x,y,z,a,b,c,R) \
    YAW(x,z,a,c); \
    if ((YAW(x,z,a,c) & 0x1FFF) < 0) { YAW(x,z,a,c); } else { YAW(x,z,a,c); } \
    if (PITCH(x,y,z,a,b,c) & 0x1000) { PITCH(x,y,z,a,b,c); } else { PITCH(x,y,z,a,b,c); } \
    if (PITCH(x,y,z,a,b,c) & 0x1000) { v = (PITCH(x,y,z,a,b,c) & 0x1FFF)-0x2000; } else { v = PITCH(x,y,z,a,b,c)&0x1FFF; } \
    if (v < 0) { \
        if (PITCH(x,y,z,a,b,c)&0x1000) { PITCH(x,y,z,a,b,c); } else { PITCH(x,y,z,a,b,c); } \
    } else { \
        if (PITCH(x,y,z,a,b,c)&0x1000) { PITCH(x,y,z,a,b,c); } else { PITCH(x,y,z,a,b,c); R } \
    }
#define VPITCH(y,h) mathAtan2Tbl13(y,func_8002FC20(h))
#define DEBUG_VECTOR(x,y,z) \
    mathAtan2Tbl13(z,x); RL \
    if ((mathAtan2Tbl13(z,x)&0x1FFF)<0) { mathAtan2Tbl13(z,x); } else { mathAtan2Tbl13(z,x); } \
    if (VPITCH(y,SQ(x)+SQ(z))&0x1000) { VPITCH(y,SQ(x)+SQ(z)); } else { VPITCH(y,SQ(x)+SQ(z)); } \
    if (VPITCH(y,SQ(x)+SQ(z))&0x1000) { v=(VPITCH(y,SQ(x)+SQ(z))&0x1FFF)-0x2000; } else { v=VPITCH(y,SQ(x)+SQ(z))&0x1FFF; } \
    if (v<0) { if (VPITCH(y,SQ(x)+SQ(z))&0x1000) { VPITCH(y,SQ(x)+SQ(z)); } else { VPITCH(y,SQ(x)+SQ(z)); } } \
    else if (VPITCH(y,SQ(x)+SQ(z))&0x1000) { VPITCH(y,SQ(x)+SQ(z)); } else { VPITCH(y,SQ(x)+SQ(z)); RL }

#undef gCamDebugEyePush
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#define gCamDebugEyePush gCamDebugEyePush__camFitEyeAt_25f77ee7
#define gGameWork gGameWork__camFitEyeAt_25f77ee7
#define mathSinTbl13 mathSinTbl13__camFitEyeAt_25f77ee7
#define mathCosTbl13 mathCosTbl13__camFitEyeAt_25f77ee7
#define mathAtan2Tbl13 mathAtan2Tbl13__camFitEyeAt_25f77ee7
#define func_8002FC20 func_8002FC20__camFitEyeAt_25f77ee7
#define colLineTestCamera colLineTestCamera__camFitEyeAt_25f77ee7
#define camFitEyeAt_Struct camFitEyeAt_Struct__camFitEyeAt_25f77ee7
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern s32 gCamDebugEyePush;

typedef struct { u8 pad[0x380]; f32 unk380, unk384, unk388; } camFitEyeAt_Struct;
extern camFitEyeAt_Struct gGameWork;

#define E480_A0 ((s16)(arg0+0x1000)&0x1FFF)
#define E480_A1 ((s16)(arg0-0x800)&0x1FFF)
#define E480_A2 ((s16)(arg0+0x800)&0x1FFF)
#define E480_DPRINT(a) ((void)(a))
#define E480_RL if (gCamDebugEyePush != 0) { E480_DPRINT((0)); }
#define E480_SQ(x) ((x) * (x))
#define E480_LEN(x,y,z) func_8002FC20(E480_SQ(x) + E480_SQ(y) + E480_SQ(z))
#define E480_DIST(x,y,z,a,b,c) func_8002FC20(E480_SQ((x)-(a))+E480_SQ((y)-(b))+E480_SQ((z)-(c)))
#define E480_YAW(x,z,a,c) mathAtan2Tbl13((c)-(z),(a)-(x))
#define E480_PITCH(x,y,z,a,b,c) (p=(z)-(c), q=(x)-(a), mathAtan2Tbl13((b)-(y),func_8002FC20(p*p+q*q)))
#define E480_WRAP(a) (((a)&0x1000) ? ((a)&0x1FFF)-0x2000 : (a)&0x1FFF)
#define E480_DEBUG_ANGLES(x,y,z,a,b,c,R) \
    E480_YAW(x,z,a,c); \
    if ((E480_YAW(x,z,a,c) & 0x1FFF) < 0) { E480_YAW(x,z,a,c); } else { E480_YAW(x,z,a,c); } \
    if (E480_PITCH(x,y,z,a,b,c) & 0x1000) { E480_PITCH(x,y,z,a,b,c); } else { E480_PITCH(x,y,z,a,b,c); } \
    if (E480_PITCH(x,y,z,a,b,c) & 0x1000) { v = (E480_PITCH(x,y,z,a,b,c) & 0x1FFF)-0x2000; } else { v = E480_PITCH(x,y,z,a,b,c)&0x1FFF; } \
    if (v < 0) { \
        if (E480_PITCH(x,y,z,a,b,c)&0x1000) { E480_PITCH(x,y,z,a,b,c); } else { E480_PITCH(x,y,z,a,b,c); } \
    } else { \
        if (E480_PITCH(x,y,z,a,b,c)&0x1000) { E480_PITCH(x,y,z,a,b,c); } else { E480_PITCH(x,y,z,a,b,c); R } \
    }
#define E480_VPITCH(y,h) mathAtan2Tbl13(y,func_8002FC20(h))
#define E480_DEBUG_VECTOR(x,y,z) \
    mathAtan2Tbl13(z,x); E480_RL \
    if ((mathAtan2Tbl13(z,x)&0x1FFF)<0) { mathAtan2Tbl13(z,x); } else { mathAtan2Tbl13(z,x); } \
    if (E480_VPITCH(y,E480_SQ(x)+E480_SQ(z))&0x1000) { E480_VPITCH(y,E480_SQ(x)+E480_SQ(z)); } else { E480_VPITCH(y,E480_SQ(x)+E480_SQ(z)); } \
    if (E480_VPITCH(y,E480_SQ(x)+E480_SQ(z))&0x1000) { v=(E480_VPITCH(y,E480_SQ(x)+E480_SQ(z))&0x1FFF)-0x2000; } else { v=E480_VPITCH(y,E480_SQ(x)+E480_SQ(z))&0x1FFF; } \
    if (v<0) { if (E480_VPITCH(y,E480_SQ(x)+E480_SQ(z))&0x1000) { E480_VPITCH(y,E480_SQ(x)+E480_SQ(z)); } else { E480_VPITCH(y,E480_SQ(x)+E480_SQ(z)); } } \
    else if (E480_VPITCH(y,E480_SQ(x)+E480_SQ(z))&0x1000) { E480_VPITCH(y,E480_SQ(x)+E480_SQ(z)); } else { E480_VPITCH(y,E480_SQ(x)+E480_SQ(z)); E480_RL }

void camFitEyeAt(s16 arg0, s32 arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7) {
    f32 x, y, z, r;
    s32 sp164, sp160, sp15C, sp158, sp154;
    f32 sp150, sp14C, sp148, sp144, sp140, sp13C;
    f32 sp138, sp134, sp130, sp12C, sp128, sp124;
    f32 sp120, sp11C, sp118, sp114, sp110, h;
    f32 sp108, sp104, sp100, spFC, spF8, spF4;
    f32 spF0, spEC, spE8, spE4, spE0, spDC;
    f32 spD8, spD4, spD0, spCC, spC8, spC4;
    f32 spC0, spBC, spB8, spB4, spB0, spAC;
    f32 spA8, spA4, spA0, sp9C, sp98, sp94;
    f32 p, sp8C;
    s16 angle0;
    f32 q, x2, y2, z2, r2, x3, y3, z3, r3;
    s32 v;

    v = gCamDebugEyePush;
    if (v != 0) { E480_DEBUG_ANGLES(*arg2,*arg3,*arg4,*arg5,*arg6,*arg7,) }
    if (colLineTestCamera(*arg5,*arg6,*arg7,*arg2,*arg3,*arg4) != 0) {
        *arg2 = gGameWork.unk380; *arg3 = gGameWork.unk384; *arg4 = gGameWork.unk388;
    }
    if (gCamDebugEyePush != 0) { E480_DEBUG_ANGLES(*arg2,*arg3,*arg4,*arg5,*arg6,*arg7,) }
    sp8C = mathCosTbl13(0x800);
    sp150 = *arg2 + 5.0 * sp8C * mathCosTbl13(arg0);
    sp14C = *arg3 + 5.0 * mathSinTbl13(0x800);
    sp8C = mathCosTbl13(0x800);
    sp148 = *arg4 + 5.0 * sp8C * mathSinTbl13(arg0);
    sp164 = 0;
    spF0 = spEC = spE8 = 0.0f;
    if (colLineTestCamera(*arg2,*arg3,*arg4,sp150,sp14C,sp148) != 0) {
        sp164 = 1;
        spF0 = gGameWork.unk380 - sp150;
        spEC = gGameWork.unk384 - sp14C;
        spE8 = gGameWork.unk388 - sp148;
        if (gCamDebugEyePush != 0) { E480_LEN(spF0,spEC,spE8); }
        sp8C = mathCosTbl13(0x800);
        sp114 = *arg5 + 5.0 * sp8C * mathCosTbl13(arg0);
        sp110 = *arg6 + 5.0 * mathSinTbl13(0x800);
        sp8C = mathCosTbl13(0x800);
        h = *arg7 + 5.0 * sp8C * mathSinTbl13(arg0);
        if (colLineTestCamera(sp114,sp110,h,sp150,sp14C,sp148) != 0) {
            spF0 = gGameWork.unk380 - sp150;
            spEC = gGameWork.unk384 - sp14C;
            spE8 = gGameWork.unk388 - sp148;
            if (gCamDebugEyePush != 0) { E480_LEN(spF0,spEC,spE8); }
        }
    }
    sp8C = mathCosTbl13(-0x800);
    sp144 = *arg2 + 1.0 * sp8C * mathCosTbl13(arg0);
    sp140 = *arg3 + 1.0 * mathSinTbl13(-0x800);
    sp8C = mathCosTbl13(-0x800);
    sp13C = *arg4 + 1.0 * sp8C * mathSinTbl13(arg0);
    sp160 = 0;
    spE4 = spE0 = spDC = 0.0f;
    if (colLineTestCamera(*arg2,*arg3,*arg4,sp144,sp140,sp13C) != 0) {
        spE4 = gGameWork.unk380-sp144;
        sp160 = 1;
        spE0 = gGameWork.unk384-sp140;
        spDC = gGameWork.unk388-sp13C;
        if (gCamDebugEyePush != 0) { E480_LEN(spE4,spE0,spDC); }
    }
    if (sp160 != 0) {
        *arg2 += spE4; *arg3 += spE0; *arg4 += spDC;
    } else if (sp164 != 0) {
        *arg2 += spF0; *arg3 += spEC; *arg4 += spE8;
    }
    angle0 = (s16)(arg0 + 0x1000);
    angle0 &= 0x1FFF;
    sp8C = mathCosTbl13(0);
    sp138 = *arg2 + 0.1 * sp8C * mathCosTbl13(angle0);
    sp134 = *arg3 + 0.1 * mathSinTbl13(0);
    sp8C = mathCosTbl13(0);
    sp130 = *arg4 + 0.1 * sp8C * mathSinTbl13(angle0);
    if (gCamDebugEyePush != 0 && angle0 != 0 && arg0 != 0) { E480_DPRINT((angle0)); }
    if (gCamDebugEyePush != 0 && angle0 != 0 && arg2 != NULL) { E480_DPRINT((angle0)); }
    spD8 = spD4 = spD0 = 0.0f;
    sp15C = 0;
    if (colLineTestCamera(*arg2,*arg3,*arg4,sp138,sp134,sp130) != 0) {
        sp15C = 1;
        spD8 = gGameWork.unk380-sp138;
        spD4 = gGameWork.unk384-sp134;
        spD0 = gGameWork.unk388-sp130;
        if (gCamDebugEyePush != 0) { E480_LEN(spD8,spD4,spD0); }
        if (gCamDebugEyePush != 0) { E480_DIST(*arg2,*arg3,*arg4,gGameWork.unk380,gGameWork.unk384,gGameWork.unk388); }
        if (gCamDebugEyePush != 0) { E480_DIST(*arg5,*arg6,*arg7,gGameWork.unk380,gGameWork.unk384,gGameWork.unk388); }
    }
    sp12C = *arg2 + 5.0 * mathCosTbl13(E480_A1);
    sp128 = *arg3;
    sp124 = *arg4 + 5.0 * mathSinTbl13(E480_A1);
    sp158 = 0;
    spCC = spC8 = spC4 = 0.0f;
    if (colLineTestCamera(*arg2,*arg3,*arg4,sp12C,sp128,sp124) != 0) {
        spCC = gGameWork.unk380-sp12C;
        spC8 = gGameWork.unk384-sp128;
        spC4 = gGameWork.unk388-sp124;
        if (gCamDebugEyePush != 0) { E480_LEN(spCC,spC8,spC4); }
        sp108 = *arg5 + 5.0 * mathCosTbl13(E480_A1);
        sp104 = *arg6;
        sp100 = *arg7 + 5.0 * mathSinTbl13(E480_A1);
        if (colLineTestCamera(*arg5,*arg6,*arg7,sp108,sp104,sp100) != 0) {
            spB4 = E480_DIST(gGameWork.unk380,gGameWork.unk384,gGameWork.unk388,*arg5,*arg6,*arg7);
            sp12C = *arg2+spB4*mathCosTbl13(E480_A1);
            sp128 = *arg3;
            sp124 = *arg4+spB4*mathSinTbl13(E480_A1);
            sp108 = *arg5+spB4*mathCosTbl13(E480_A1);
            sp104 = *arg6;
            sp100 = *arg7+spB4*mathSinTbl13(E480_A1);
        }
        if (colLineTestCamera(sp108,sp104,sp100,sp12C,sp128,sp124) != 0) {
            sp158 = 1;
            spCC = gGameWork.unk380-sp12C;
            spC8 = gGameWork.unk384-sp128;
            spC4 = gGameWork.unk388-sp124;
            spA8 = *arg2+spCC;
            spA4 = *arg3+spC8;
            spA0 = *arg4+spC4;
            if (gCamDebugEyePush != 0) { E480_LEN(spCC,spC8,spC4); }
            if (gCamDebugEyePush != 0) { E480_DEBUG_VECTOR(spCC,spC8,spC4) }
            if (gCamDebugEyePush != 0) { E480_DEBUG_ANGLES(spA8,spA4,spA0,*arg5,*arg6,*arg7,) }
            spB0 = E480_LEN(spCC,spC8,spC4);
            spAC = E480_LEN(sp12C-sp108,sp128-sp104,sp124-sp100);
            E480_RL
            if ((f64)(spAC-spB0)<3.0) {
                r = (f64)spAC-3.0;
                spCC = ((sp108-sp12C)*r)/spAC;
                spC8 = ((sp104-sp128)*r)/spAC;
                spC4 = ((sp100-sp124)*r)/spAC;
                spA8 = *arg2+spCC;
                spA4 = *arg3+spC8;
                spA0 = *arg4+spC4;
                if (gCamDebugEyePush != 0) {
                    r = (f64)spAC-3.0;
                    x=((sp108-sp12C)*r)/spAC; y=((sp104-sp128)*r)/spAC; z=((sp100-sp124)*r)/spAC;
                    E480_LEN(x,y,z);
                }
                if (gCamDebugEyePush != 0) {
                    r2 = (f64)spAC-3.0;
                    z2=((sp100-sp124)*r2)/spAC; x2=((sp108-sp12C)*r2)/spAC; y2=((sp104-sp128)*r2)/spAC;
                    E480_DEBUG_VECTOR(x2,y2,z2)
                }
                if (gCamDebugEyePush != 0) { E480_DEBUG_ANGLES(spA8,spA4,spA0,*arg5,*arg6,*arg7,E480_RL) }
                if (gCamDebugEyePush != 0) {
                    r3 = (f64)spAC-3.0;
                    x3=((sp108-sp12C)*r3)/spAC; y3=((sp104-sp128)*r3)/spAC; z3=((sp100-sp124)*r3)/spAC;
                    E480_LEN(x3,y3,z3);
                }
            }
        }
        if (colLineTestCamera(*arg5,*arg6,*arg7,sp108,sp104,sp100) != 0 && gCamDebugEyePush != 0) {
            E480_DIST(gGameWork.unk380,gGameWork.unk384,gGameWork.unk388,*arg5,*arg6,*arg7);
            E480_DIST(sp108,sp104,sp100,*arg5,*arg6,*arg7);
            E480_DIST(gGameWork.unk380,gGameWork.unk384,gGameWork.unk388,*arg5,*arg6,*arg7);
            E480_DIST(sp108,sp104,sp100,*arg5,*arg6,*arg7);
        }
    }
    sp120 = *arg2 + 5.0 * mathCosTbl13(E480_A2);
    sp11C = *arg3;
    sp118 = *arg4 + 5.0 * mathSinTbl13(E480_A2);
    sp154 = 0;
    spC0 = spBC = spB8 = 0.0f;
    if (colLineTestCamera(*arg2,*arg3,*arg4,sp120,sp11C,sp118) != 0) {
        spC0 = gGameWork.unk380-sp120;
        spBC = gGameWork.unk384-sp11C;
        spB8 = gGameWork.unk388-sp118;
        if (gCamDebugEyePush != 0) { E480_LEN(spC0,spBC,spB8); }
        spFC = *arg5 + 5.0 * mathCosTbl13(E480_A2);
        spF8 = *arg6;
        spF4 = *arg7 + 5.0 * mathSinTbl13(E480_A2);
        if (colLineTestCamera(*arg5,*arg6,*arg7,spFC,spF8,spF4) != 0) {
            sp9C = E480_DIST(gGameWork.unk380,gGameWork.unk384,gGameWork.unk388,*arg5,*arg6,*arg7);
            sp120 = *arg2+sp9C*mathCosTbl13(E480_A2);
            sp11C = *arg3;
            sp118 = *arg4+sp9C*mathSinTbl13(E480_A2);
            spFC = *arg5+sp9C*mathCosTbl13(E480_A2);
            spF8 = *arg6;
            spF4 = *arg7+sp9C*mathSinTbl13(E480_A2);
        }
        if (colLineTestCamera(spFC,spF8,spF4,sp120,sp11C,sp118) != 0) {
            sp154 = 1;
            spC0 = gGameWork.unk380-sp120;
            spBC = gGameWork.unk384-sp11C;
            spB8 = gGameWork.unk388-sp118;
            if (gCamDebugEyePush != 0) { E480_LEN(spC0,spBC,spB8); }
                        sp98 = E480_LEN(spC0,spBC,spB8);
            sp94 = E480_LEN(sp120-spFC,sp11C-spF8,sp118-spF4);
            E480_RL
            if ((f64)(sp94-sp98)<3.0) {
                r = (f64)sp94-3.0;
                spC0=((spFC-sp120)*r)/sp94; spBC=((spF8-sp11C)*r)/sp94; spB8=((spF4-sp118)*r)/sp94;
                if (gCamDebugEyePush != 0) {
                    r=(f64)sp94-3.0;
                    x=((spFC-sp120)*r)/sp94; y=((spF8-sp11C)*r)/sp94; z=((spF4-sp118)*r)/sp94;
                    E480_LEN(x,y,z);
                }
                if (gCamDebugEyePush != 0) {
                    r=(f64)sp94-3.0;
                    x=((spFC-sp120)*r)/sp94; y=((spF8-sp11C)*r)/sp94; z=((spF4-sp118)*r)/sp94;
                    E480_LEN(x,y,z);
                }
            }
        }
        if (colLineTestCamera(*arg5,*arg6,*arg7,spFC,spF8,spF4) != 0 && gCamDebugEyePush != 0) {
            E480_DIST(gGameWork.unk380,gGameWork.unk384,gGameWork.unk388,*arg5,*arg6,*arg7);
            E480_DIST(spFC,spF8,spF4,*arg5,*arg6,*arg7);
            E480_DIST(gGameWork.unk380,gGameWork.unk384,gGameWork.unk388,*arg5,*arg6,*arg7);
            E480_DIST(spFC,spF8,spF4,*arg5,*arg6,*arg7);
        }
    }
    E480_RL
    if (sp158 != 0) {
        *arg2 += spCC; *arg3 += spC8; *arg4 += spC4;
    } else if (sp154 != 0) {
        *arg2 += spC0; *arg3 += spBC; *arg4 += spB8;
    } else if (sp15C != 0) {
        *arg2 += spD8; *arg3 += spD4; *arg4 += spD0;
    }
    if (gCamDebugEyePush != 0) {
        E480_DIST(*arg2,*arg3,*arg4,*arg5,*arg6,*arg7);
    }
    if (gCamDebugEyePush != 0) { E480_DEBUG_ANGLES(*arg2,*arg3,*arg4,*arg5,*arg6,*arg7,) }
}
#undef E480_A0
#undef E480_A1
#undef E480_A2
#undef E480_DPRINT
#undef E480_RL
#undef E480_SQ
#undef E480_LEN
#undef E480_DIST
#undef E480_YAW
#undef E480_PITCH
#undef E480_WRAP
#undef E480_DEBUG_ANGLES
#undef E480_VPITCH
#undef E480_DEBUG_VECTOR
#undef gCamDebugEyePush
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera
#undef camFitEyeAt_Struct
#define gCamDebugEyePush gCamDebugEyePush__camFitEyeAt
#define gGameWork gGameWork__camFitEyeAt
#define mathSinTbl13 mathSinTbl13__camFitEyeAt
#define mathCosTbl13 mathCosTbl13__camFitEyeAt
#define mathAtan2Tbl13 mathAtan2Tbl13__camFitEyeAt
#define func_8002FC20 func_8002FC20__camFitEyeAt
#define colLineTestCamera colLineTestCamera__camFitEyeAt
#undef A0
#undef A1
#undef A2
#undef RL
#undef SQ
#undef LEN
#undef DIST
#undef YAW
#undef PITCH
#undef WRAP
#undef DEBUG_ANGLES
#undef VPITCH
#undef DEBUG_VECTOR
#undef gCamDebugEyePush
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef func_8002FC20
#undef colLineTestCamera

