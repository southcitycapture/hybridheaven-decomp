#define camRollFromUp camRollFromUp__merge_frozen
#define camApproachF32 camApproachF32__merge_frozen
#include "common.h"


extern f32 func_8002FC20(f32, f32);

s8 camApproachVec3(void *a0, void *a1, void *a2, s32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 temp_fv1;
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_fv0;

    temp_fv1 = *(f32 *)&arg3 - *(f32 *)a0;
    temp_fa1 = arg4 - *(f32 *)a1;
    temp_ft4 = arg5 - *(f32 *)a2;
    temp_fv0 = func_8002FC20((temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4), temp_fa1);
    if ((temp_fv0 * arg6) == 0.0f) {
        return 0;
    }
    if (arg6 < temp_fv0) {
        *(f32 *)a0 += (temp_fv1 / temp_fv0) * arg6;
        *(f32 *)a1 += (temp_fa1 / temp_fv0) * arg6;
        *(f32 *)a2 += (temp_ft4 / temp_fv0) * arg6;
        return 1;
    }
    *(f32 *)a0 = *(f32 *)&arg3;
    *(f32 *)a1 = arg4;
    *(f32 *)a2 = arg5;
    return 0;
}

#undef camApproachF32


#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

s8 camApproachF32(void *arg0, f32 arg1, f32 arg2) {
    f32 diff;

    diff = arg1 - *(f32 *)arg0;
    if ((diff * arg2) == 0.0f) {
        return 0;
    }
    if (ABSF(diff) > ABSF(arg2)) {
        *(f32 *)arg0 = (f32)(diff < 0.0f ? -1 : 1) * ABSF(arg2) + *(f32 *)arg0;
        return 1;
    }
    *(f32 *)arg0 = arg1;
    return 0;
}
#undef ABSF
#define camApproachF32 camApproachF32__merge_frozen


void camGetViewAngles(s16 *arg0, s16 *arg1);
extern void camRollFromUp(s16, s16, s32, s32, f32, s32);
void camUpFromRoll(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5);

s8 camApproachRoll(void *arg0, void *arg1, void *arg2, s16 arg3, s32 arg4) {
    s16 sp36;
    s16 sp34;
    s16 t;
    s16 sp30;
    s32 v;
    s32 a;
    s32 b;

    camGetViewAngles(&sp36, &sp34);
    camRollFromUp(sp36, sp34, *(s32 *)arg0, *(s32 *)arg1, *(f32 *)arg2, (s32)&sp30);
    t = arg3 - sp30;
    if (t & 0x1000) {
        v = (s16)((t & 0x1FFF) - 0x2000);
    } else {
        v = (s16)(t & 0x1FFF);
    }
    if (((s16)arg4 * v) < 0) {
        b = (v < 0) ? -v : v;
        v = (s16)((s16)(0x2000 - b) & 0x1FFF);
    }
    if ((s16)arg4 == 0) {
        return 0;
    }
    a = (v < 0) ? -v : v;
    b = ((s16)arg4 < 0) ? -(s16)arg4 : (s16)arg4;
    if (a > b) {
        sp30 = sp30 + (s16)arg4;
        camUpFromRoll(sp36, sp34, sp30, arg0, arg1, arg2);
        return 1;
    }
    sp30 = arg3 & 0x1FFF;
    camUpFromRoll(sp36, sp34, sp30, arg0, arg1, arg2);
    return 0;
}

typedef struct camGetRoll_StructB {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    f32 unk50;
} camGetRoll_StructB;
typedef struct camGetRoll_StructA {
    u8 pad0[0x2C];
    camGetRoll_StructB *unk2C;
} camGetRoll_StructA;
s16 func_8001EF38(f32, f32);                        /* extern */

typedef struct camGetViewAngles_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camGetViewAngles_Inner;

typedef struct camGetViewAngles_Outer {
    u8 pad0[0x2C];
    camGetViewAngles_Inner *unk2C;
} camGetViewAngles_Outer;

extern struct camGetRoll_StructA *D_801BBCD8;

void camGetViewAngles(s16 *arg0, s16 *arg1) {
    f32 x;
    f32 y;
    f32 z;
    f32 len;

    x = ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk3C - ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk30;
    y = ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk40 - ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk34;
    z = ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk44 - ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk38;
    len = func_8002FC20((x * x) + (z * z), x);
    *arg0 = func_8001EF38(z, x) & 0x1FFF;
    if (func_8001EF38(y, len) & 0x1000) {
        *arg1 = (func_8001EF38(y, len) & 0x1FFF) - 0x2000;
    } else {
        *arg1 = func_8001EF38(y, len) & 0x1FFF;
    }
}

#undef camRollFromUp
#define mathRot2D mathRot2D__camRollFromUp
void mathRot2D(s16, f32 *, f32 *);              /* extern */


void camRollFromUp(s16 arg0, s16 arg1, f32 arg2, f32 arg3, f32 arg4, s16 *arg5) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;

    sp1C = arg4;
    sp24 = arg2;
    sp20 = arg3;
    mathRot2D(-arg0, &sp24, &sp1C);
    mathRot2D(-arg1, &sp24, &sp20);
    *arg5 = func_8001EF38(sp1C, sp20);
}
#undef mathRot2D
#define camRollFromUp camRollFromUp__merge_frozen





void camGetRoll(s32 arg0) {
    s16 sp26;
    s16 sp24;
    camGetRoll_StructB *temp_v0;

    camGetViewAngles(&sp26, &sp24);
    temp_v0 = D_801BBCD8->unk2C;
    camRollFromUp(sp26, sp24, temp_v0->unk48, temp_v0->unk4C, temp_v0->unk50, arg0);
}


f32 func_8001EAD0(s16);                             /* extern */
f32 func_8001EB64(s16);                             /* extern */
void mathRot2D(s16, f32 *, f32 *);              /* extern */

void camUpFromRoll(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    *arg3 = 0.0f;
    *arg4 = func_8001EB64(arg2);
    *arg5 = func_8001EAD0(arg2);
    mathRot2D(arg1, arg3, arg4);
    mathRot2D(arg0, arg3, arg5);
}

#define D_8002FC20 D_8002FC20__camera_set_position
#define D_80189E80 D_80189E80__camera_set_position
#define D_801BBBF0 D_801BBBF0__camera_set_position
#define camGetViewAngles_Inner camGetViewAngles_Inner__camera_set_position
#define camGetViewAngles_Outer camGetViewAngles_Outer__camera_set_position
#define camChangeFinishInstant_Struct camChangeFinishInstant_Struct__camera_set_position
#define camChangeFinishInstant_StructInner camChangeFinishInstant_StructInner__camera_set_position
#define camChangeFinishInstant_StructOuter camChangeFinishInstant_StructOuter__camera_set_position
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;
typedef struct camGetViewAngles_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camGetViewAngles_Inner;
typedef struct camGetViewAngles_Outer {
    u8 pad0[0x2C];
    camGetViewAngles_Inner *unk2C;
} camGetViewAngles_Outer;


extern f64 D_80189E80;
extern f32 D_8002FC20(f32);

#define ROOT ((camGetViewAngles_Outer *) D_801BBBF0.unkE8)
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define DX (F(0x2E4) - F(0x2BC))
#define DY (F(0x2F0) - F(0x2C8))
#define DZ (F(0x2FC) - F(0x2D4))

#undef DX
#undef DY
#undef DZ
#undef D_8002FC20
#undef D_801BBBF0
#undef F
#undef ROOT
#undef camGetViewAngles_Inner
#undef camGetViewAngles_Outer
#undef camChangeFinishInstant_Struct
#undef camChangeFinishInstant_StructInner
#undef camChangeFinishInstant_StructOuter
#define D_8002FC20 D_8002FC20__camera_set_position_3aaa2968
#define D_801BBBF0 D_801BBBF0__camera_set_position_3aaa2968
#define camGetViewAngles_Inner camGetViewAngles_Inner__camera_set_position_3aaa2968
#define camGetViewAngles_Outer camGetViewAngles_Outer__camera_set_position_3aaa2968
#define camChangeFinishInstant_Struct camChangeFinishInstant_Struct__camera_set_position_3aaa2968
#define camChangeFinishInstant_StructInner camChangeFinishInstant_StructInner__camera_set_position_3aaa2968
#define camChangeFinishInstant_StructOuter camChangeFinishInstant_StructOuter__camera_set_position_3aaa2968
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;
typedef struct camGetViewAngles_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camGetViewAngles_Inner;
typedef struct camGetViewAngles_Outer {
    u8 pad0[0x2C];
    camGetViewAngles_Inner *unk2C;
} camGetViewAngles_Outer;
extern f32 D_8002FC20(f32);

#define ROOT ((camGetViewAngles_Outer *) D_801BBBF0.unkE8)
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define DX (F(0x2E4) - F(0x2BC))
#define DY (F(0x2F0) - F(0x2C8))
#define DZ (F(0x2FC) - F(0x2D4))

s32 camera_set_position(u8 arg0) {
    f32 d, a;

    d = D_8002FC20(DX * DX + DY * DY + DZ * DZ);
    if (d < 0.0f) {
        a = -d;
    } else {
        a = d;
    }
    if (!((f64)a < (1e-06))) {
        ROOT->unk2C->unk30 = F(0x2BC);
        ROOT->unk2C->unk34 = F(0x2C8);
        ROOT->unk2C->unk38 = F(0x2D4);
        ROOT->unk2C->unk3C = F(0x2E4);
        ROOT->unk2C->unk40 = F(0x2F0);
        ROOT->unk2C->unk44 = F(0x2FC);
        return 0;
    }
    return -1;
}
#undef ROOT
#undef F
#undef DX
#undef DY
#undef DZ
#undef D_8002FC20
#undef D_801BBBF0
#undef camGetViewAngles_Inner
#undef camGetViewAngles_Outer
#undef camChangeFinishInstant_Struct
#undef camChangeFinishInstant_StructInner
#undef camChangeFinishInstant_StructOuter
#define DX (F(0x2E4) - F(0x2BC))
#define DY (F(0x2F0) - F(0x2C8))
#define DZ (F(0x2FC) - F(0x2D4))
#define D_8002FC20 D_8002FC20__camera_set_position
#define D_801BBBF0 D_801BBBF0__camera_set_position
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define ROOT ((camGetViewAngles_Outer *) D_801BBBF0.unkE8)
#define camGetViewAngles_Inner camGetViewAngles_Inner__camera_set_position
#define camGetViewAngles_Outer camGetViewAngles_Outer__camera_set_position
#define camChangeFinishInstant_Struct camChangeFinishInstant_Struct__camera_set_position
#define camChangeFinishInstant_StructInner camChangeFinishInstant_StructInner__camera_set_position
#define camChangeFinishInstant_StructOuter camChangeFinishInstant_StructOuter__camera_set_position
#undef ROOT
#undef F
#undef DX
#undef DY
#undef DZ
#undef D_8002FC20
#undef D_80189E80
#undef D_801BBBF0
#undef camGetViewAngles_Inner
#undef camGetViewAngles_Outer
#undef camChangeFinishInstant_Struct
#undef camChangeFinishInstant_StructInner
#undef camChangeFinishInstant_StructOuter

typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;

extern f64 D_80189E88;

typedef struct camera_set_fovy_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
} camera_set_fovy_StructInner;

#define D_801BBBF0 D_801BBBF0__camera_set_fovy
#define camera_set_fovy_StructInner camera_set_fovy_StructInner__camera_set_fovy
#define camChangeFinishInstant_Struct camChangeFinishInstant_Struct__camera_set_fovy
#define camChangeFinishInstant_StructInner camChangeFinishInstant_StructInner__camera_set_fovy
#define camChangeFinishInstant_StructOuter camChangeFinishInstant_StructOuter__camera_set_fovy
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;
typedef struct camera_set_fovy_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
} camera_set_fovy_StructInner;

s32 camera_set_fovy(u8 arg0) {
    f32 temp_fv0;
    f64 temp_fv1;

    temp_fv0 = ((f32 *) &D_801BBBF0)[arg0 + 0xC3];
    temp_fv1 = (f64) temp_fv0;
    if ((temp_fv1 > 0.0) && (temp_fv1 < (1.8e+02))) {
        ((camera_set_fovy_StructInner *) D_801BBBF0.unkE8->unk2C)->unk1C = temp_fv0;
        return 0;
    }
    return -1;
}
#undef D_801BBBF0
#undef camera_set_fovy_StructInner
#undef camChangeFinishInstant_Struct
#undef camChangeFinishInstant_StructInner
#undef camChangeFinishInstant_StructOuter

s32 camSetRollSlot(u8 arg0) {
    s16 sp26;
    s16 sp24;

    if (((s16 *)((u8 *)&D_801BBBF0 + arg0 * 2))[0x31A / 2] == -1) {
        return 0;
    }
    camGetViewAngles(&sp26, &sp24);
    camUpFromRoll(sp26, sp24, ((s16 *)((u8 *)&D_801BBBF0 + arg0 * 2))[0x31A / 2], (f32 *)&D_801BBCD8->unk2C->unk48, (f32 *)&D_801BBCD8->unk2C->unk4C, (f32 *)&D_801BBCD8->unk2C->unk50);
    return 0;
}


typedef struct camMoveSmooth_Inner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} camMoveSmooth_Inner;
typedef struct camMoveSmooth_Mid {
    u8 pad0[0x2C];
    camMoveSmooth_Inner *unk2C;
} camMoveSmooth_Mid;
typedef struct camMoveSmooth_Struct {
    u8 pad0[0xE8];
    camMoveSmooth_Mid *unkE8;
    u8 pad1[0x2B8 - 0xEC];
    f32 unk2B8;
    u8 pad2[0x2C0 - 0x2BC];
    s32 unk2C0;
    u8 pad3[0x2CC - 0x2C4];
    f32 unk2CC;
    u8 pad4[0x2D8 - 0x2D0];
    f32 unk2D8;
    u8 pad5[0x2E0 - 0x2DC];
    f32 unk2E0;
    u8 pad6[0x2E8 - 0x2E4];
    s32 unk2E8;
    u8 pad7[0x2F4 - 0x2EC];
    f32 unk2F4;
    u8 pad8[0x300 - 0x2F8];
    f32 unk300;
    u8 pad9[0x308 - 0x304];
    f32 unk308;
    u8 pad10[0x310 - 0x30C];
    f32 unk310;
    u8 pad11[0x318 - 0x314];
    s16 unk318;
    u8 padx[2];
    s16 unk31C;
    u8 pad12[0x324 - 0x31E];
    f32 unk324;
} camMoveSmooth_Struct;

extern s8 camApproachF32(void *, f32, f32);
extern f32 D_80163EE0;
#define g ((camMoveSmooth_Struct *)&D_801BBBF0)

s32 camMoveSmooth(void) {
    s8 sp47;
    s8 sp46;
    s8 sp45;
    s8 sp44;
    s16 sp42;
    s16 sp40;
    s16 sp3E;

    sp44 = 0;
    g->unkE8->unk2C->unk34 = g->unkE8->unk2C->unk34 - D_80163EE0;
    g->unkE8->unk2C->unk40 = g->unkE8->unk2C->unk40 - D_80163EE0;
    camGetRoll((s32)&sp3E);
    sp47 = camApproachVec3(&g->unkE8->unk2C->unk30, &g->unkE8->unk2C->unk34, &g->unkE8->unk2C->unk38, g->unk2C0, g->unk2CC, g->unk2D8, g->unk2B8);
    sp46 = camApproachVec3(&g->unkE8->unk2C->unk3C, &g->unkE8->unk2C->unk40, &g->unkE8->unk2C->unk44, g->unk2E8, g->unk2F4, g->unk300, g->unk2E0);
    sp45 = camApproachF32(&g->unkE8->unk2C->unk1C, g->unk310, g->unk308);
    camGetViewAngles(&sp42, &sp40);
    camUpFromRoll(sp42, sp40, sp3E, &g->unkE8->unk2C->unk48, &g->unkE8->unk2C->unk4C, &g->unkE8->unk2C->unk50);
    if ((g->unk318 != -1) && (g->unk31C != -1)) {
        sp44 = camApproachRoll(&g->unkE8->unk2C->unk48, &g->unkE8->unk2C->unk4C, &g->unkE8->unk2C->unk50, g->unk31C, g->unk318);
    }
    g->unkE8->unk2C->unk34 = g->unkE8->unk2C->unk34 + g->unk324;
    g->unkE8->unk2C->unk40 = g->unkE8->unk2C->unk40 + g->unk324;
    D_80163EE0 = g->unk324;
    g->unk324 = 0.0f;
    return (s8)(sp47 | sp46 | sp45 | sp44);
}


typedef struct camMoveSmoothPending_Inner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0x10];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50;
} camMoveSmoothPending_Inner;
typedef struct camMoveSmoothPending_Mid {
    u8 pad0[0x2C];
    camMoveSmoothPending_Inner *unk2C;
} camMoveSmoothPending_Mid;
typedef struct camMoveSmoothPending_Struct {
    u8 pad0[0xE8];
    camMoveSmoothPending_Mid *unkE8;
    u8 pad1[0x2B8 - 0xEC];
    f32 unk2B8;
    u8 pad2[4];
    s32 unk2C0;
    u8 pad3[0x2CC - 0x2C4];
    f32 unk2CC;
    u8 pad4[0x2D8 - 0x2D0];
    f32 unk2D8;
    u8 pad5[0x2E0 - 0x2DC];
    f32 unk2E0;
    u8 pad6[4];
    s32 unk2E8;
    u8 pad7[0x2F4 - 0x2EC];
    f32 unk2F4;
    u8 pad8[0x300 - 0x2F8];
    f32 unk300;
    u8 pad9[4];
    f32 unk308;
    u8 padA[4];
    f32 unk310;
    u8 padB[4];
    s16 unk318;
    s16 unk31A;
    s16 unk31C;
} camMoveSmoothPending_Struct;


#define g ((camMoveSmoothPending_Struct *)&D_801BBBF0)
s8 camMoveSmoothPending(void) {
    s8 a, b, c, d;
    f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9;

    d = 0;
    f0 = g->unkE8->unk2C->unk30;
    f1 = g->unkE8->unk2C->unk34;
    f2 = g->unkE8->unk2C->unk38;
    a = camApproachVec3(&f0, &f1, &f2, g->unk2C0, g->unk2CC, g->unk2D8, g->unk2B8);
    f3 = g->unkE8->unk2C->unk3C;
    f4 = g->unkE8->unk2C->unk40;
    f5 = g->unkE8->unk2C->unk44;
    b = camApproachVec3(&f3, &f4, &f5, g->unk2E8, g->unk2F4, g->unk300, g->unk2E0);
    f6 = g->unkE8->unk2C->unk1C;
    c = camApproachF32(&f6, g->unk310, g->unk308);
    if (g->unk318 != -1 && g->unk31C != -1) {
        f7 = g->unkE8->unk2C->unk48;
        f8 = g->unkE8->unk2C->unk4C;
        f9 = g->unkE8->unk2C->unk50;
        d = camApproachRoll(&f7, &f8, &f9, g->unk31C, g->unk318);
    }
    return a | b | c | d;
}


struct camSetSlotInstant_Obj {
    u8 pad0[0x34];
    f32 unk34;
    u8 pad1[0x40 - 0x38];
    f32 unk40;
};

struct camSetSlotInstant_Mid {
    u8 pad0[0x2C];
    struct camSetSlotInstant_Obj *unk2C;
};

struct camSetSlotInstant_Struct {
    u8 pad0[0xE8];
    struct camSetSlotInstant_Mid *unkE8;
    u8 pad1[0x31A - 0xEC];
    s16 unk31A[5];
    f32 unk324;
};

#define camera_set_position camera_set_position__decl419
extern s32 camera_set_position(u8);
#define camSetRollSlot camSetRollSlot__decl369
extern s32 camSetRollSlot(u8);

void camSetSlotInstant(u8 arg0) {
    s16 sp36;
    s16 sp34;
    s16 sp32;

    camGetRoll((s32) &sp32);
    camera_set_position(arg0);
    ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk34 = ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk34 + ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk324;
    ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk40 = ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk40 + ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk324;
    ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk324 = 0.0f;
    camera_set_fovy(arg0);
    camGetViewAngles(&sp36, &sp34);
    camUpFromRoll(sp36, sp34, sp32,
                  (f32 *) ((u8 *) ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x48),
                  (f32 *) ((u8 *) ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x4C),
                  (f32 *) ((u8 *) ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x50));
    if (((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk31A[arg0] != -1) {
        camSetRollSlot(arg0);
    }
}
#undef camera_set_position
#undef camSetRollSlot






void camChangeFinishInstant(void) {
    camChangeFinishInstant_StructInner *temp_v0;

    D_801BBBF0.unk2AD = 0;
    D_801BBBF0.unk2B5 = 0;
    D_801BBBF0.unk2B0 = 0;
    if ((D_801BBBF0.unk254 == 0) && (D_801BBBF0.unk255 == 0) && (D_801BBBF0.unk256 == 0)) {
        temp_v0 = D_801BBBF0.unkE8->unk2C;
        D_801BBBF0.unk232 = func_8001EF38(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    }
}

#define func_8002FC20 func_8002FC20__camUpdateControlYaw

typedef struct camUpdateControlYaw_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    u8 pad3[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad4[0x4];
    f32 unk44;
} camUpdateControlYaw_Inner;
typedef struct camUpdateControlYaw_Obj {
    u8 pad0[0x2C];
    camUpdateControlYaw_Inner *unk2C;
} camUpdateControlYaw_Obj;
typedef struct camUpdateControlYaw_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
    s16 unkA4;
    u8 pad1[0xE0 - 0xA6];
    camUpdateControlYaw_Obj *unkE0;
    u8 padE4[4];
    camUpdateControlYaw_Obj *unkE8;
    u8 pad2[0x232 - 0xEC];
    s16 unk232;
    u8 unk234;
} camUpdateControlYaw_Struct;

extern f32 func_8002FC20(f32);
extern f64 D_80189E90;
#define s ((camUpdateControlYaw_Struct *)&D_801BBBF0)

#undef func_8002FC20
#undef s
#define func_8002FC20 func_8002FC20__camUpdateControlYaw_b3d3f5ed
#define camUpdateControlYaw_Inner camUpdateControlYaw_Inner__camUpdateControlYaw_b3d3f5ed
#define camUpdateControlYaw_Obj camUpdateControlYaw_Obj__camUpdateControlYaw_b3d3f5ed
#define camUpdateControlYaw_Struct camUpdateControlYaw_Struct__camUpdateControlYaw_b3d3f5ed

typedef struct camUpdateControlYaw_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    u8 pad3[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad4[0x4];
    f32 unk44;
} camUpdateControlYaw_Inner;
typedef struct camUpdateControlYaw_Obj {
    u8 pad0[0x2C];
    camUpdateControlYaw_Inner *unk2C;
} camUpdateControlYaw_Obj;
typedef struct camUpdateControlYaw_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
    s16 unkA4;
    u8 pad1[0xE0 - 0xA6];
    camUpdateControlYaw_Obj *unkE0;
    u8 padE4[4];
    camUpdateControlYaw_Obj *unkE8;
    u8 pad2[0x232 - 0xEC];
    s16 unk232;
    u8 unk234;
} camUpdateControlYaw_Struct;
extern f32 func_8002FC20(f32);
#define s ((camUpdateControlYaw_Struct *)&D_801BBBF0)

void camUpdateControlYaw(f32 arg0, f32 arg1)
{
  f32 sp24;
  camUpdateControlYaw_Inner *p;
  p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE8->unk2C;
  if (((f64) func_8002FC20(((p->unk30 - p->unk3C) * (p->unk30 - p->unk3C)) + ((p->unk38 - p->unk44) * (p->unk38 - p->unk44)))) < 10.0)
  {
    ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk234 = 0x1E;
  }
  if (((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk234 != 0)
  {
    p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE0->unk2C;
    sp24 = func_8002FC20(((p->unk4 - arg0) * (p->unk4 - arg0)) + ((p->unkC - arg1) * (p->unkC - arg1)));
    if ((((f64) func_8002FC20((f32) ((((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA2 * ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA2) + (((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA4 * ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA4)))) < 40.0) || (((f64) sp24) < (0.2)))
    {
      p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE8->unk2C;
      ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
      ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk234 = 0;
    }
  }
  else
  {
    p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE8->unk2C;
    ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
  }
}
#undef s
#undef func_8002FC20
#undef camUpdateControlYaw_Inner
#undef camUpdateControlYaw_Obj
#undef camUpdateControlYaw_Struct
#define func_8002FC20 func_8002FC20__camUpdateControlYaw
#define s ((camUpdateControlYaw_Struct *)&D_801BBBF0)
#undef s
#undef func_8002FC20


extern void gobjSetMidProc(s32, s32);
extern void camMoveSmoothEnd(s32, s32);

void camMoveSmoothOrFinish(s32 arg0, s32 arg1, s32 arg2) {
    if (camMoveSmooth() != 0) {
        gobjSetMidProc(arg0, arg1);
        return;
    }
    camMoveSmoothEnd(arg0, arg2);
}



/* GGA: frmMove */
void frmMove(s32 arg0, s32 arg1) {
    if (camMoveSmooth() == 0) {
        camMoveSmoothEnd(arg0, arg1);
    }
}


void camMoveSmoothEnd(s32 arg0, s32 arg1) {
    camChangeFinishInstant_StructInner *temp_v0;

    D_801BBBF0.unk2AD = 0;
    D_801BBBF0.unk2B5 = 0;
    temp_v0 = D_801BBBF0.unkE8->unk2C;
    D_801BBBF0.unk232 = func_8001EF38(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    gobjSetMidProc(arg0, arg1);
}

#define D_80163EF4 D_80163EF4__func_8011AAF4
#define D_80163EF8 D_80163EF8__func_8011AAF4
#define D_801BBBF0 D_801BBBF0__func_8011AAF4
#define camChangeFinishInstant_Struct camChangeFinishInstant_Struct__func_8011AAF4
#define camChangeFinishInstant_StructInner camChangeFinishInstant_StructInner__func_8011AAF4
#define camChangeFinishInstant_StructOuter camChangeFinishInstant_StructOuter__func_8011AAF4
#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;

typedef struct func_8011AAF4_Struct {
    u8 pad0[0x248]; s32 unk0x248; u8 pad1[8];
    u8 unk0x254, unk0x255, unk0x256; u8 pad2[0x2AD-0x257];
    u8 unk0x2AD, unk0x2AE; u8 pad3[1]; s32 unk0x2B0;
    s8 unk0x2B4; u8 unk0x2B5; u8 pad4[2]; f32 unk0x2B8;
    u8 pad5[4]; f32 unk0x2C0; u8 pad6[8]; f32 unk0x2CC;
    u8 pad7[8]; f32 unk0x2D8; u8 pad8[4]; f32 unk0x2E0;
    u8 pad9[4]; f32 unk0x2E8; u8 pad10[8]; f32 unk0x2F4;
    u8 pad11[8]; f32 unk0x300; u8 pad12[4]; f32 unk0x308;
    u8 pad13[4]; f32 unk0x310; u8 pad14[4]; s16 unk0x318;
    u8 pad15[2]; s16 unk0x31C;
} func_8011AAF4_Struct;
#define F(o) (((func_8011AAF4_Struct *)&D_801BBBF0)->unk##o)
#define A4 (*((u8 *)&arg4 + 3))
#define IN(o) (*(f32 *)((u8 *)D_801BBBF0.unkE8->unk2C + (o)))
extern f32 D_80163EF4;
extern f32 D_80163EF8;

s32 func_8011AAF4(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, s16 arg15, s16 arg16)
{
    f32 var_ft4_2, var_ft4, x, y;
    s32 sp1C;
    f32 z, var_fv0;
    extern f32 D_80163EEC;
    extern f32 D_80163EF0;
    extern f32 D_80163EE8[];
#define ARG_FROM_HOME(i) (((f32 *)&arg4)[(i)-4])
    do {
        if (D_801BBBF0.unk2B0 != 0 && arg2 != D_801BBBF0.unk2B0) return 2;
    } while (0);
    F(0x2AE) = arg3;
    sp1C = A4;
    if (sp1C == 1) F(0x2B4) = 0;
    if (F(0x2B4) == 0) F(0x2B5) = A4;
    if (F(0x2B5) == 2) {
        if ((arg5 == 4294967296.0f) && (arg9 == 4294967296.0f)) {
            F(0x2E0) = 0.0f;
            F(0x2B8) = F(0x2E0);
        } else if ((arg5 == 4294967296.0f) && (arg9 != 4294967296.0f)) {
            if (arg9 != F(0x2E0) || arg10 != F(0x2E8) || arg11 != F(0x2F4) || arg12 != F(0x300)) goto compute_first;
#define CHANGED5 (D_80163EF4 != ARG_FROM_HOME(5) || arg6 != F(0x2C0) || arg7 != F(0x2CC) || arg8 != F(0x2D8))
            if (CHANGED5) {
compute_first:
                if (!((f64)ABSF(arg9) < 1e-6)) {
                    x = IN(0x3C) - arg10;
                    y = IN(0x40) - arg11;
                    z = IN(0x44) - arg12;
                    var_ft4 = func_8002FC20(x*x + y*y + z*z, z) / arg9;
                } else var_ft4 = 0.0f;
            } else var_ft4 = D_80163EE8[2];
            if (var_ft4 != D_80163EF0 || CHANGED5) {
                if (var_ft4 < 0.0f) var_fv0 = -var_ft4; else var_fv0 = var_ft4;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x30) - arg6;
                    y = IN(0x34) - arg7;
                    z = IN(0x38) - arg8;
                    F(0x2B8) = func_8002FC20(x*x + y*y + z*z, z) / var_ft4;
                } else F(0x2B8) = 0.0f;
                D_80163EF0 = var_ft4;
            }
            F(0x2E0) = arg9;
        } else if (arg5 != 4294967296.0f && arg9 == 4294967296.0f) {
#define CHANGED9 (D_80163EF8 != ARG_FROM_HOME(9) || arg10 != F(0x2E8) || arg11 != F(0x2F4) || arg12 != F(0x300))
            if (arg5 != F(0x2B8) || arg6 != F(0x2C0) || arg7 != F(0x2CC) || arg8 != F(0x2D8) || CHANGED9) {
                if (arg5 < 0.0f) var_fv0 = -arg5; else var_fv0 = arg5;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x30) - arg6;
                    y = IN(0x34) - arg7;
                    z = IN(0x38) - arg8;
                    var_ft4_2 = func_8002FC20(x*x + y*y + z*z, z) / arg5;
                } else var_ft4_2 = 0.0f;
            } else var_ft4_2 = D_80163EE8[1];
            if (var_ft4_2 != D_80163EEC || CHANGED9) {
                if (var_ft4_2 < 0.0f) var_fv0 = -var_ft4_2; else var_fv0 = var_ft4_2;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x3C) - arg10;
                    y = IN(0x40) - arg11;
                    z = IN(0x44) - arg12;
                    F(0x2E0) = func_8002FC20(x*x + y*y + z*z, z) / var_ft4_2;
                } else F(0x2E0) = 0.0f;
                D_80163EEC = var_ft4_2;
            }
            F(0x2B8) = arg5;
        } else {
            F(0x2B8) = arg5;
            F(0x2E0) = arg9;
        }
        D_80163EF4 = arg5;
        D_80163EF8 = arg9;
    }
    F(0x2C0) = arg6;
    F(0x2CC) = arg7;
    F(0x2D8) = arg8;
    F(0x2E8) = arg10;
    F(0x2F4) = arg11;
    F(0x300) = arg12;
    F(0x308) = arg13;
    F(0x310) = arg14;
    F(0x318) = arg15;
    F(0x31C) = arg16;
    if (F(0x2B4) == 0) {
        F(0x2AD) = 1; F(0x2B5) = A4; F(0x2B0) = arg2;
        if (arg2 != F(0x248)) { F(0x254) = 0; F(0x255) = 0; F(0x256) = 0; }
        if (sp1C == 1) return 0;
        F(0x2B4) = 1; D_80163EE0 = 0.0f;
    } else if (arg2 == F(0x2B0)) {
        if (F(0x2AD) == 0) { F(0x2B4) = 0; F(0x2B0) = 0; }
    } else return 2;
    return F(0x2B4);
}
#undef ABSF
#undef F
#undef A4
#undef IN
#undef ARG_FROM_HOME
#undef CHANGED5
#undef CHANGED9
#undef D_80163EF4
#undef D_80163EF8
#undef D_801BBBF0
#undef camChangeFinishInstant_Struct
#undef camChangeFinishInstant_StructInner
#undef camChangeFinishInstant_StructOuter


extern s8 D_801BBE8A;

s8 camGetMode(void) {
    return D_801BBE8A;
}


s32 camGetEventId(void) {
    if (D_801BBBF0.unk254 == 2 && D_801BBBF0.unk255 == 8 && D_801BBBF0.unk256 == 1) {
        return 0;
    }
    return D_801BBBF0.unk256 + (D_801BBBF0.unk254 * 0x2710) + (D_801BBBF0.unk255 * 0x64);
}

typedef struct camProbeWallBeyondEntry_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } camProbeWallBeyondEntry_StructC;
typedef struct camProbeWallBeyondEntry_StructB { u8 pad0[0x2C]; camProbeWallBeyondEntry_StructC *unk2C; } camProbeWallBeyondEntry_StructB;
typedef struct camProbeWallBeyondEntry_Struct {
    u8 pad0[0xE0]; camProbeWallBeyondEntry_StructB *unkE0;
    u8 pad1[0x198-0xE4]; f32 unk198;
    u8 pad2[4]; f32 unk1A0;
    u8 pad3[0x334-0x1A4]; f32 unk334; f32 unk338; f32 unk33C;
    u8 pad4[0x380-0x340]; f32 unk380; f32 unk384; f32 unk388;
} camProbeWallBeyondEntry_Struct;
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
#define P ((camProbeWallBeyondEntry_Struct *)&D_801BBBF0)
#undef P
#define D_801BBBF0 D_801BBBF0__camProbeWallBeyondEntry
#define camChangeFinishInstant_Struct camChangeFinishInstant_Struct__camProbeWallBeyondEntry
#define camChangeFinishInstant_StructInner camChangeFinishInstant_StructInner__camProbeWallBeyondEntry
#define camChangeFinishInstant_StructOuter camChangeFinishInstant_StructOuter__camProbeWallBeyondEntry
#define camProbeWallBeyondEntry_Struct camProbeWallBeyondEntry_Struct__camProbeWallBeyondEntry
#define camProbeWallBeyondEntry_StructB camProbeWallBeyondEntry_StructB__camProbeWallBeyondEntry
#define camProbeWallBeyondEntry_StructC camProbeWallBeyondEntry_StructC__camProbeWallBeyondEntry
#define P ((camProbeWallBeyondEntry_Struct *)&D_801BBBF0)
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;

typedef struct camProbeWallBeyondEntry_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } camProbeWallBeyondEntry_StructC;
typedef struct camProbeWallBeyondEntry_StructB { u8 pad0[0x2C]; camProbeWallBeyondEntry_StructC *unk2C; } camProbeWallBeyondEntry_StructB;
typedef struct camProbeWallBeyondEntry_Struct {
    u8 pad0[0xE0]; camProbeWallBeyondEntry_StructB *unkE0;
    u8 pad1[0x198-0xE4]; f32 unk198;
    u8 pad2[4]; f32 unk1A0;
    u8 pad3[0x334-0x1A4]; f32 unk334; f32 unk338; f32 unk33C;
    u8 pad4[0x380-0x340]; f32 unk380; f32 unk384; f32 unk388;
} camProbeWallBeyondEntry_Struct;
#define P ((camProbeWallBeyondEntry_Struct *)&D_801BBBF0)
void camProbeWallBeyondEntry(void) {
    s16 a;
    f32 d;
    f32 c;
    f32 y;
    a = func_8001EF38(P->unk1A0 - P->unkE0->unk2C->unkC, P->unk198 - P->unkE0->unk2C->unk4);
    c = func_8001EB64(a);
    d = func_8001EAD0(a);
    y = P->unkE0->unk2C->unk8 + 18.0;
    func_8010843C(P->unk198, y, P->unk1A0, P->unk198 - c * 100.0, y, P->unk1A0 - d * 100.0);
    P->unk334 = P->unk380;
    P->unk338 = P->unk384;
    P->unk33C = P->unk388;
}
#undef P
#undef D_801BBBF0
#undef camChangeFinishInstant_Struct
#undef camChangeFinishInstant_StructInner
#undef camChangeFinishInstant_StructOuter
#undef camProbeWallBeyondEntry_Struct
#undef camProbeWallBeyondEntry_StructB
#undef camProbeWallBeyondEntry_StructC
#define P ((camProbeWallBeyondEntry_Struct *)&D_801BBBF0)


extern void camRotateXZ(s16, f32, f32, f32 *, f32 *);

void camSplitByYaw(s16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6) {
    f32 sp2C;
    f32 sp28;
    s16 sp26;
    s16 temp_a0;

    sp26 = arg0 - 0x800;
    camRotateXZ(sp26, arg1, arg2, &sp2C, &sp28);
    temp_a0 = -sp26;
    camRotateXZ(temp_a0, 0.0f, sp28, arg3, arg4);
    camRotateXZ(temp_a0, sp2C, 0.0f, arg5, arg6);
}



void camRotateXZ(s16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 sp1C;

    sp1C = func_8001EB64(arg0);
    *arg3 = (func_8001EAD0(arg0) * arg2) + (arg1 * sp1C);
    sp1C = func_8001EAD0(arg0);
    *arg4 = (func_8001EB64(arg0) * arg2) + (arg1 * -sp1C);
}

void func_8011B510(void) {
}

void func_8011B518(void) {
}

#define B_801BBE44 B_801BBE44__camEventMain
#define B_801BBE45 B_801BBE45__camEventMain
#define gCamEventTable gCamEventTable__camEventMain
#define D_801BBBC4 D_801BBBC4__camEventMain
#define D_801BBD7E D_801BBD7E__camEventMain
#define D_801BBE44 D_801BBE44__camEventMain
#define D_801BBE45 D_801BBE45__camEventMain
#define D_801BBE46 D_801BBE46__camEventMain
#define roomGetAreaRoomCode roomGetAreaRoomCode__camEventMain
#define camEventRun camEventRun__camEventMain
#define camEventRun_F camEventRun_F__camEventMain
#define camEventRun_K camEventRun_K__camEventMain
#define camEventRun_M camEventRun_M__camEventMain
#define camEventRun_N camEventRun_N__camEventMain
#define camEventRun_O camEventRun_O__camEventMain
#define camEventRun_P camEventRun_P__camEventMain
#define camEventPlayerInCylinder camEventPlayerInCylinder__camEventMain
typedef struct camEventRun_N { u8 pad0[0x19]; u8 unk19; } camEventRun_N;
typedef struct camEventRun_M { u8 pad0[0xC]; camEventRun_N *unkC; } camEventRun_M;
typedef struct camEventRun_K { struct camEventRun_K *unk0; camEventRun_N *unk4; u8 pad8[4]; camEventRun_N *unkC; u8 pad10[0xC]; camEventRun_M *unk1C; } camEventRun_K;
typedef struct camEventRun_P {
    u8 pad0[8]; camEventRun_K **unk8; camEventRun_K *unkC; camEventRun_K **unk10;
} camEventRun_P;
extern camEventRun_P gCamEventTable;
typedef struct camEventRun_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} camEventRun_F;
typedef struct camEventRun_O {
    u8 pad0[0x14]; camEventRun_F *unk14; u8 unk18; u8 unk19;
} camEventRun_O;
extern camEventRun_O *D_801BBBC4;
void camEventRun(s32 arg0, s32 arg1);
s32 camEventPlayerInCylinder(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);


typedef struct camEventMain_Obj {
    f32 unk0, unk4, unk8, unkC, unk10;
    u8 *unk14;
    u8 unk18;
    u8 unk19;
} camEventMain_Obj;
extern u16 D_801BBD7E;
extern u8 D_801BBE44;
extern u8 B_801BBE44;
extern u8 D_801BBE45;
extern u8 D_801BBE46;
extern u8 B_801BBE45[];
extern s32 roomGetAreaRoomCode(void);

#define TBL ((camEventMain_Obj ****)&gCamEventTable)

#undef B_801BBE44
#undef B_801BBE45
#undef gCamEventTable
#undef D_801BBBC4
#undef D_801BBD7E
#undef D_801BBE44
#undef D_801BBE45
#undef D_801BBE46
#undef TBL
#undef roomGetAreaRoomCode
#undef camEventRun
#undef camEventRun_F
#undef camEventRun_K
#undef camEventRun_M
#undef camEventRun_N
#undef camEventRun_O
#undef camEventRun_P
#undef camEventPlayerInCylinder
#define B_801BBE44 B_801BBE44__camEventMain_fbcf6aee
#define B_801BBE45 B_801BBE45__camEventMain_fbcf6aee
#define gCamEventTable gCamEventTable__camEventMain_fbcf6aee
#define D_801BBBC4 D_801BBBC4__camEventMain_fbcf6aee
#define D_801BBD7E D_801BBD7E__camEventMain_fbcf6aee
#define D_801BBE44 D_801BBE44__camEventMain_fbcf6aee
#define D_801BBE45 D_801BBE45__camEventMain_fbcf6aee
#define D_801BBE46 D_801BBE46__camEventMain_fbcf6aee
#define roomGetAreaRoomCode roomGetAreaRoomCode__camEventMain_fbcf6aee
#define camEventMain_Obj camEventMain_Obj__camEventMain_fbcf6aee
#define camEventRun camEventRun__camEventMain_fbcf6aee
#define camEventRun_F camEventRun_F__camEventMain_fbcf6aee
#define camEventRun_K camEventRun_K__camEventMain_fbcf6aee
#define camEventRun_M camEventRun_M__camEventMain_fbcf6aee
#define camEventRun_N camEventRun_N__camEventMain_fbcf6aee
#define camEventRun_O camEventRun_O__camEventMain_fbcf6aee
#define camEventRun_P camEventRun_P__camEventMain_fbcf6aee
#define camEventPlayerInCylinder camEventPlayerInCylinder__camEventMain_fbcf6aee
typedef struct camEventRun_N { u8 pad0[0x19]; u8 unk19; } camEventRun_N;
typedef struct camEventRun_M { u8 pad0[0xC]; camEventRun_N *unkC; } camEventRun_M;
typedef struct camEventRun_K { struct camEventRun_K *unk0; camEventRun_N *unk4; u8 pad8[4]; camEventRun_N *unkC; u8 pad10[0xC]; camEventRun_M *unk1C; } camEventRun_K;
typedef struct camEventRun_P {
    u8 pad0[8]; camEventRun_K **unk8; camEventRun_K *unkC; camEventRun_K **unk10;
} camEventRun_P;
extern camEventRun_P gCamEventTable;
typedef struct camEventRun_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} camEventRun_F;
typedef struct camEventRun_O {
    u8 pad0[0x14]; camEventRun_F *unk14; u8 unk18; u8 unk19;
} camEventRun_O;
extern camEventRun_O *D_801BBBC4;
void camEventRun(s32 arg0, s32 arg1);
s32 camEventPlayerInCylinder(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);


typedef struct camEventMain_Obj {
    f32 unk0, unk4, unk8, unkC, unk10;
    u8 *unk14;
    u8 unk18;
    u8 unk19;
} camEventMain_Obj;
extern u16 D_801BBD7E;
extern u8 D_801BBE44;
extern u8 B_801BBE44;
extern u8 D_801BBE45;
extern u8 D_801BBE46;
extern u8 B_801BBE45[];
extern s32 roomGetAreaRoomCode(void);

#define TBL ((camEventMain_Obj ****)&gCamEventTable)

void camEventMain(s32 arg0, s32 arg1) {
    s8 room;
    s8 sub;
    s8 l;
    s8 j;
    s8 k;
    camEventMain_Obj *o;

    room = roomGetAreaRoomCode() >> 8;
    sub = roomGetAreaRoomCode() & 0xFF;
    j = 1;
    k = 1;
    arg1 = 0;
    for (; TBL[j - 1] != NULL; j++) {
        if (room == j) {
            for (; TBL[j - 1][k - 1] != NULL; k++) {
                if (sub == k) {
                    if (*TBL[j - 1][k - 1] != NULL) {
                        arg1 = 1;
                    }
                    break;
                }
            }
            break;
        }
    }
    if (arg1 != 0 && D_801BBD7E == 0) {
        for (l = 1; (l - 1)[TBL[room - 1][sub - 1]] != NULL; l++) {
            o = (l - 1)[TBL[room - 1][sub - 1]];
            if (camEventPlayerInCylinder(o->unk0, o->unk4, o->unk8, o->unkC, o->unk10) != 0) {
                switch (o->unk18) {
                case 2:
                    if (o->unk19 != 0) continue;
                case 1:
                if (room != D_801BBE44 || sub != D_801BBE45 || *o->unk14 != B_801BBE45[1]) {
                    D_801BBBC4 = (camEventRun_O *)(l - 1)[TBL[room - 1][sub - 1]];
                    B_801BBE44 = room;
                    D_801BBE45 = sub;
                    D_801BBE46 = *o->unk14;
                    gobjSetMidProc(arg0, (s32)camEventRun);
                }
                return;
                }
            } else {
                continue;
            }
        }
    }
}
#undef TBL
#undef B_801BBE44
#undef B_801BBE45
#undef gCamEventTable
#undef D_801BBBC4
#undef D_801BBD7E
#undef D_801BBE44
#undef D_801BBE45
#undef D_801BBE46
#undef roomGetAreaRoomCode
#undef camEventMain_Obj
#undef camEventRun
#undef camEventRun_F
#undef camEventRun_K
#undef camEventRun_M
#undef camEventRun_N
#undef camEventRun_O
#undef camEventRun_P
#undef camEventPlayerInCylinder
#define B_801BBE44 B_801BBE44__camEventMain
#define B_801BBE45 B_801BBE45__camEventMain
#define gCamEventTable gCamEventTable__camEventMain
#define D_801BBBC4 D_801BBBC4__camEventMain
#define D_801BBD7E D_801BBD7E__camEventMain
#define D_801BBE44 D_801BBE44__camEventMain
#define D_801BBE45 D_801BBE45__camEventMain
#define D_801BBE46 D_801BBE46__camEventMain
#define TBL ((camEventMain_Obj ****)&gCamEventTable)
#define roomGetAreaRoomCode roomGetAreaRoomCode__camEventMain
#define camEventRun camEventRun__camEventMain
#define camEventRun_F camEventRun_F__camEventMain
#define camEventRun_K camEventRun_K__camEventMain
#define camEventRun_M camEventRun_M__camEventMain
#define camEventRun_N camEventRun_N__camEventMain
#define camEventRun_O camEventRun_O__camEventMain
#define camEventRun_P camEventRun_P__camEventMain
#define camEventPlayerInCylinder camEventPlayerInCylinder__camEventMain
#undef TBL
#undef B_801BBE44
#undef B_801BBE45
#undef gCamEventTable
#undef D_801BBBC4
#undef D_801BBD7E
#undef D_801BBE44
#undef D_801BBE45
#undef D_801BBE46
#undef roomGetAreaRoomCode
#undef camEventRun
#undef camEventRun_F
#undef camEventRun_K
#undef camEventRun_M
#undef camEventRun_N
#undef camEventRun_O
#undef camEventRun_P
#undef camEventPlayerInCylinder


typedef struct camEventRun_C { u8 pad0[4]; f32 unk4; } camEventRun_C;
typedef struct camEventRun_B { u8 pad0[0x2C]; camEventRun_C *unk2C; } camEventRun_B;
typedef struct camEventRun_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} camEventRun_F;
typedef struct camEventRun_O {
    u8 pad0[0x14]; camEventRun_F *unk14; u8 unk18; u8 unk19;
} camEventRun_O;
typedef struct camEventRun_G {
    u8 pad0[0xE0]; camEventRun_B *unkE0;
    u8 pad1[0x234 - 0xE4]; u8 unk234;
    u8 pad2[0x254 - 0x235]; u8 unk254, unk255, unk256;
    u8 pad3[0x2AC - 0x257]; u8 unk2AC;
} camEventRun_G;
typedef struct camEventRun_N { u8 pad0[0x19]; u8 unk19; } camEventRun_N;
typedef struct camEventRun_M { u8 pad0[0xC]; camEventRun_N *unkC; } camEventRun_M;
typedef struct camEventRun_L { u8 pad0[4]; camEventRun_N *unk4; } camEventRun_L;
typedef struct camEventRun_K { struct camEventRun_K *unk0; camEventRun_N *unk4; u8 pad8[4]; camEventRun_N *unkC; u8 pad10[0xC]; camEventRun_M *unk1C; } camEventRun_K;
typedef struct camEventRun_P {
    u8 pad0[8]; camEventRun_K **unk8; camEventRun_K *unkC; camEventRun_K **unk10;
} camEventRun_P;

extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s16, s16);
extern u8 D_80189EDC[];
extern camEventRun_O *D_801BBBC4;
extern camEventRun_P gCamEventTable;
#define camEventMain camEventMain__decl748
extern u8 camEventMain[];
#define G ((camEventRun_G *)&D_801BBBF0)

void camEventRun(s32 arg0, s32 arg1) {
    camEventRun_F *f;

    if ((G->unk254 == 4) && (G->unk255 == 8) && (G->unk256 == 1)) {
        D_801BBBC4->unk14->unk8 = G->unkE0->unk2C->unk4;
        D_801BBBC4->unk14->unk18 = G->unkE0->unk2C->unk4;
    }
    f = D_801BBBC4->unk14;
    if (!(func_8011AAF4(D_80189EDC, 0x113, arg0, f->unk1, f->unk2, f->unk4, f->unk8, f->unkC, f->unk10, f->unk14, f->unk18, f->unk1C, f->unk20, f->unk24, f->unk28, -1, -1) & 0xFF)) {
        if ((G->unk254 == 3) && (G->unk255 == 1) && (G->unk256 == 1)) {
            (*gCamEventTable.unk8)->unk4->unk19 = 0;
        }
        if ((G->unk254 == 4) && (G->unk255 == 1) && (G->unk256 == 3)) {
            gCamEventTable.unkC->unk0->unkC->unk19 = 0;
        }
        if ((G->unk254 == 4) && (G->unk255 == 8) && (G->unk256 == 3)) {
            gCamEventTable.unkC->unk1C->unkC->unk19 = 0;
        }
        if ((G->unk254 == 5) && (G->unk255 == 1) && (G->unk256 == 1)) {
            (*gCamEventTable.unk10)->unk4->unk19 = 0;
        }
        if (D_801BBBC4->unk18 == 2) {
            D_801BBBC4->unk19 = 1;
            if (D_801BBBC4->unk14->unk1 == 2) {
                G->unk254 = 0;
                G->unk255 = 0;
                G->unk256 = 0;
            }
        }
        G->unk234 = 0x1E;
        G->unk2AC = 2;
        gobjSetMidProc(arg0, (s32)camEventMain);
    }
}
#undef camEventMain

#define func_8002FC20 func_8002FC20__camEventPlayerInRadius

extern f32 func_8002FC20(f32);
extern s32 D_80164DE0;

s32 camEventPlayerInRadius(f32 arg0, f32 arg1, f32 arg2)
{
  f32 temp_fv0;
  s32 *new_var;
  f32 temp_fv1;
  new_var = (s32 *) (&D_80164DE0);
  if ((*((s32 *) ((*((u8 **) (((u8 *) (&D_801BBBF0)) + 0x40))) + 0x24))) == 0)
  {
    arg2 += 0;
    *new_var += 1;
    return 0;
  }
  if ((*((u8 *) (((u8 *) (&D_801BBBF0)) + 0xF5))) == 0)
  {
    *new_var += 1;
    return 0;
  }
  D_80164DE0 = 0;
  temp_fv0 = (*((f32 *) ((*((u8 **) ((*((u8 **) (((u8 *) (&D_801BBBF0)) + 0xE0))) + 0x2C))) + 0x4))) - arg0;
  temp_fv1 = (*((f32 *) ((*((u8 **) ((*((u8 **) (((u8 *) (&D_801BBBF0)) + 0xE0))) + 0x2C))) + 0xC))) - arg1;
  if (func_8002FC20((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) < arg2)
  {
    return 1;
  }
  return 0;
}
#undef func_8002FC20

#define func_8002FC20 func_8002FC20__camEventPlayerInCylinder

typedef struct camEventPlayerInCylinder_StructC {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} camEventPlayerInCylinder_StructC;
typedef struct camEventPlayerInCylinder_StructB {
    u8 pad0[0x24];
    s32 unk24;
} camEventPlayerInCylinder_StructB;
typedef struct camEventPlayerInCylinder_StructD {
    u8 pad0[0x2C];
    camEventPlayerInCylinder_StructC *unk2C;
} camEventPlayerInCylinder_StructD;
typedef struct camEventPlayerInCylinder_Struct {
    u8 pad0[0x40];
    camEventPlayerInCylinder_StructB *unk40;
    u8 pad1[0xE0 - 0x44];
    camEventPlayerInCylinder_StructD *unkE0;
    u8 pad2[0xF5 - 0xE4];
    u8 unkF5;
} camEventPlayerInCylinder_Struct;

extern f32 func_8002FC20(f32);
extern s32 D_80164DE4;

s32 camEventPlayerInCylinder(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
  int new_var;
  f32 dx;
  f32 dz;
  f32 y;
  f32 d;
  new_var = 1;
  if (((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unk40->unk24 == 0)
  {
    D_80164DE4 += new_var;
    return 0;
  }
  if (((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkF5 == 0)
  {
    D_80164DE4 += new_var;
    return 0;
  }
  D_80164DE4 = 0;
  dx = ((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkE0->unk2C->unk4 - arg0;
  dz = ((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkE0->unk2C->unkC - arg2;
  if (func_8002FC20((dx * dx) + (dz * dz)) < arg3)
  {
    y = ((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkE0->unk2C->unk8;
    if (arg1 < y)
    {
      d = -(arg1 - y);
    }
    else
    {
      d = arg1 - y;
    }
    if (d < arg4)
    {
      return new_var;
    }
  }
  return 0;
}
#undef func_8002FC20


#undef camApproachF32

#undef camRollFromUp





/* Readonly diagnostics, formerly D_80189B50.s. */
const u8 D_80189B50[0x330] =
    "*ERROR* camera_set_position : Distance is zero.\000"
    "        gw.camera_[xyz]eye[%d] = (%f, %f, %f)\n\000\000"
    "        gw.camera_[xyz]at[%d]  = (%f, %f, %f)\n\000\000"
    "*ERROR* camera_set_fovy : Out of range.\000"
    "        gw.camera_fovy[%d] = %f\n\000\000\000\000"
    "camera_move_smooth_end\n\000"
    "\313\334\264\330\277\364\244\362\270\306\244\363\244\300\245\325\245\241\245\244\245\353\241\242\271\324 =\n    %s, %d\n\000\000\000\000"
    "\302\276\245\327\245\355\245\273\245\271\244\307\241\242\245\253\245\341\245\351\300\332\244\352\302\330\244\250\303\346\244\307\244\271\241\243(1) \302\276(%x) \274\253(%x)\n\000\000"
    "\275\326\273\376\300\332\302\330\244\316\244\310\244\255\244\317\241\242\300\332\244\352\302\330\244\250\303\346\244\362\266\257\300\251\245\255\245\343\245\363\245\273\245\353\244\271\244\353\241\243\n\000"
    "\300\332\244\352\302\330\244\250\275\252\244\357\244\303\244\306\244\244\244\353\244\253\244\351\241\242\300\332\244\352\302\330\244\250\312\375\313\241\244\362\271\271\277\267\244\267\244\336\244\271\241\243\n\000\000\000"
    "\244\336\244\300\300\332\244\352\302\330\244\250\303\346\244\300\244\253\244\351\241\242\300\332\244\352\302\330\244\250\312\375\313\241\244\317\271\271\277\267\244\267\244\336\244\273\244\363\241\243\n\000"
    "IN  : %d : camera_changeEX(%d, %d, ...\n\000"
    "\300\332\302\330\303\346\244\307\244\312\244\244\244\310\244\255\244\317\241\242\271\271\277\267\273\330\274\250\244\362\244\271\244\353\n\000"
    "\275\326\273\376\300\332\302\330\244\316\244\310\244\255\244\317\241\242\274\302\272\335\244\316\300\332\244\352\302\330\244\250\275\252\316\273\244\362\302\324\244\277\244\272\244\313\241\242\300\332\302\330\275\252\316\273\244\362\312\326\244\271\n\000"
    "\300\332\302\330\303\346\244\313\244\271\244\353\n\000\000\000"
    "\300\332\302\330\303\346\244\316\244\310\244\255\244\317\241\242\300\332\302\330\276\365\266\267\244\362\245\301\245\247\245\303\245\257\244\271\244\353\n\000"
    "\300\332\302\330\275\252\316\273\244\313\244\271\244\353\n\000"
    "\302\276\245\327\245\355\245\273\245\271\244\307\241\242\245\253\245\341\245\351\300\332\244\352\302\330\244\250\303\346\244\307\244\271\241\243(2) \302\276(%x) \274\253(%x)\n\000\000"
    "OUT : %d : camera_changeEX(%d, %d, ...\n\000"
    "\000\000\000";
/* hh-layout-unit file008/80119C20 */
/* hh-placed-function camera_set_position */
/* hh-placed-function camera_set_fovy */
/* hh-placed-function camUpdateControlYaw */
/* hh-placed-function func_8011AAF4 */
