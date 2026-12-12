#include "common.h"



extern s16 D_801BBD7E;

void playerSetScriptState(s32 arg0) {
    s32 *p;
    p = &arg0;
    D_801BBD7E = *p;
}



u16 playerGetScriptState(void) {
    return D_801BBD7E;
}



void playerSetScriptMode(u16 arg0) {
    (&D_801BBD7E)[1] = arg0;
}



extern u16 D_801BBD80;

u16 playerGetScriptMode(void) {
    return D_801BBD80;
}


struct playerSetReport_Struct {
    u8 pad[0xE];
    s16 unkE;
};
extern struct playerSetReport_Struct D_801BBD86;

s32 playerSetReport(s32 arg0) {
    s32 *p = &arg0;
    D_801BBD86.unkE = *p;
    return 1;
}

struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;


struct playerTakeReport_Struct {
    u8 pad[0x1A4];
    u16 unk1A4;
};

u16 playerTakeReport(void) {
    struct playerTakeReport_Struct *s = (struct playerTakeReport_Struct *)&gGameWork;
    u16 value;

    value = s->unk1A4;
    s->unk1A4 = 0;
    return value;
}


void playerClearReport(void) {
    D_801BBD86.unkE = 0;
}


extern s32 D_801BBD98;

void playerSetContactObj(s32 arg0) {
    D_801BBD98 = arg0;
}



s32 playerGetContactObj(void) {
    return D_801BBD98;
}


extern s32 D_801BBD9C;

void playerSetGw1AC(s32 arg0) {
    D_801BBD9C = arg0;
}



s32 playerGetGw1AC(void) {
    return D_801BBD9C;
}


struct playerSetAct_Struct {
    u8 pad[2];
    s16 unk2;
};

extern struct playerSetAct_Struct D_801BBDA0;

void playerSetAct(u16 arg0) {
    D_801BBDA0.unk2 = arg0;
}


extern u16 D_801BBDA2;

u16 playerGetAct(void) {
    return D_801BBDA2;
}


void playerProbeMaskSave(void) {
    u32 base;

    base = (u32) &gGameWork;
    if (*(s32 *) (base + 0x1E4) == 0) {
        *(s32 *) (base + 0x1E4) = *(s32 *) (*(u32 *) (base + 0xDC) + 0x54);
    }
}

#define playerProbeSetPoints playerProbeSetPoints__playerProbeMaskRestore

extern void playerProbeSetPoints(void *, s32);

void playerProbeMaskRestore(void) {
    s32 val;

    val = *(s32 *) ((u8 *) &gGameWork + 0x1E4);
    if (val != 0) {
        *(s32 *) (*(u8 **) ((u8 *) &gGameWork + 0xDC) + 0x54) = val;
        playerProbeSetPoints(*(void **) ((u8 *) &gGameWork + 0xDC), 0);
        *(s32 *) ((u8 *) &gGameWork + 0x1E4) = 0;
    }
}
#undef playerProbeSetPoints


void playerProbeMaskSetIfSaved(s32 arg0) {
    if (*(s32 *)((u8 *)&gGameWork + 0x1E4) != 0) {
        *(s32 *)((u8 *)*(void **)((u8 *)&gGameWork + 0xDC) + 0x54) = arg0;
    }
}


extern f32 func_8002FC20(f32);

struct objApplySharedDeltaWithin_Vec {
    u8 pad[0x438];
    f32 unk438;
    f32 unk43C;
    f32 unk440;
};

struct objApplySharedDeltaWithin_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct objApplySharedDeltaWithin_Mid {
    u8 pad[0x2C];
    struct objApplySharedDeltaWithin_Node *unk2C;
};

struct objApplySharedDeltaWithin_Actor {
    u8 pad[0x24];
    struct objApplySharedDeltaWithin_Mid *unk24;
};

s32 objApplySharedDeltaWithin(struct objApplySharedDeltaWithin_Actor *arg0, f32 arg1) {
    f32 temp_fv1;
    f32 temp_fa1;
    f32 temp_ft4;

    temp_fv1 = ((struct objApplySharedDeltaWithin_Vec *) &gGameWork)->unk438;
    temp_fa1 = ((struct objApplySharedDeltaWithin_Vec *) &gGameWork)->unk43C;
    temp_ft4 = ((struct objApplySharedDeltaWithin_Vec *) &gGameWork)->unk440;
    if (func_8002FC20((temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4)) <= arg1) {
        arg0->unk24->unk2C->unk4 = arg0->unk24->unk2C->unk4 + temp_fv1;
        arg0->unk24->unk2C->unk8 = arg0->unk24->unk2C->unk8 + temp_fa1;
        arg0->unk24->unk2C->unkC = arg0->unk24->unk2C->unkC + temp_ft4;
        return 1;
    }
    return 0;
}

struct objAngleToPlayer2_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer2_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer2_Vec *vec;
};
extern struct objAngleToPlayer2_Obj *D_801BBCD0;

s32 playerIsNear(f32 arg0, f32 arg1, f32 arg2) {
    struct objAngleToPlayer2_Vec *temp_v0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v0 = D_801BBCD0->vec;
    temp_fv0 = temp_v0->x - arg0;
    temp_fv1 = temp_v0->y - arg1;
    if (func_8002FC20((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) <= arg2) {
        return 1;
    }
    return 0;
}

#define gGameWork gGameWork__playerIsReady
#define playerIsReady_StructA playerIsReady_StructA__playerIsReady
#define playerIsReady_StructB playerIsReady_StructB__playerIsReady

struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};

struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};

extern struct playerIsReady_StructA gGameWork;

s32 playerIsReady(void) {
    if ((gGameWork.unkE0 != 0) && (gGameWork.unkDC->unk63 != 0)) {
        return 1;
    }
    return 0;
}
#undef gGameWork
#undef playerIsReady_StructA
#undef playerIsReady_StructB

/* Readonly diagnostics, formerly D_801E29D0.s. */
const u8 D_801E29D0[0x16C] =
    "\245\307\245\342\304\314\277\256\245\307\241\274\245\277\300\337\304\352\300\256\270\371 : %d\n\000\000\000\000"
    "\245\307\245\342\304\314\277\256\245\307\241\274\245\277\274\350\306\300 : %d\n\000\000\000\000"
    "\245\307\245\342\304\314\277\256\245\307\241\274\245\277\245\320\245\303\245\325\245\241\245\257\245\352\245\242\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\305\366\244\277\244\352\310\275\304\352\260\314\303\326\244\362\302\340\310\362\244\267\244\336\244\267\244\277\n\000"
    "\245\327\245\354\245\244\245\344\241\274\305\366\244\277\244\352\310\275\304\352\260\314\303\326\244\316\243\262\275\305\302\340\310\362\244\317\244\307\244\255\244\336\244\273\244\363\n\000"
    "\245\327\245\354\245\244\245\344\241\274\305\366\244\277\244\352\310\275\304\352\260\314\303\326\244\362\311\374\265\242\244\267\244\336\244\267\244\277\n\000"
    "\245\327\245\354\245\244\245\344\241\274\305\366\244\277\244\352\310\275\304\352\260\314\303\326\244\362\302\340\310\362\244\267\244\306\244\244\244\336\244\273\244\363\n\000"
    "\245\327\245\354\245\244\245\344\241\274\305\366\244\277\244\352\310\275\304\352\260\314\303\326\244\362\300\337\304\352\244\267\244\336\244\267\244\277\n\000"
    "\245\327\245\354\245\244\245\344\241\274\305\366\244\277\244\352\310\275\304\352\260\314\303\326\244\362\302\340\310\362\244\267\244\306\244\244\244\312\244\244\244\316\244\307\300\337\304\352\244\267\244\336\244\273\244\363\n\000\000";

/* Readonly diagnostics, formerly _ro_playerDemoCamApproach.s. */
const u8 D_801E2B3C[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_demo_sub.c\000";
const u8 D_801E2B80[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_demo_sub.c\000";

extern const u8 D_801E2B3C[];
extern const u8 D_801E2B80[];
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#ifdef D
#define N (D_801BBCD8->n)
#else
struct playerDemoCamApproach_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};
struct playerDemoCamApproach_Struct {
    u8 pad0[0x2C];
    struct playerDemoCamApproach_Node *n;
};
extern struct playerDemoCamOrbit_Struct *D_801BBCD8;
#define N (((struct playerDemoCamApproach_Struct *)D_801BBCD8)->n)
#endif

s32 playerDemoCamApproach(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    camera_changeEX(D_801E2B3C, 0x18C, arg0, 0, 1, 0.0f,
        N->u30 + ((arg1 - N->u30) * arg7),
        N->u34 + ((arg2 - N->u34) * arg7),
        N->u38 + ((arg3 - N->u38) * arg7), 0.0f,
        N->u3C + ((arg4 - N->u3C) * arg7),
        N->u40 + ((arg5 - N->u40) * arg7),
        N->u44 + ((arg6 - N->u44) * arg7), 0.0f, arg8, -1, -1);
    if (((s32) ((f64) (arg1 - N->u30) * 0.5) == 0) && ((s32) ((f64) (arg2 - N->u34) * 0.5) == 0) && ((s32) ((f64) (arg3 - N->u38) * 0.5) == 0) && ((s32) ((f64) (arg4 - N->u3C) * 0.5) == 0) && ((s32) ((f64) (arg5 - N->u40) * 0.5) == 0) && ((s32) ((f64) (arg6 - N->u44) * 0.5) == 0)) {
        camera_changeEX(D_801E2B80, 0x194, arg0, 0, 1, 0.0f, arg1, arg2, arg3, 0.0f, arg4, arg5, arg6, 0.0f, arg8, -1, -1);
        return 0;
    }
    return 1;
}
#undef N

/* Readonly diagnostics, formerly _ro_playerDemoCamOrbit.s. */
const u8 D_801E2BC4[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_demo_sub.c\000";

extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern const u8 D_801E2BC4[];
extern s16 D_8001EF38(f32, f32);
struct playerDemoCamOrbit_Struct {
    u8 pad0[0x2C];
    struct playerDemoCamOrbit_Node *n;
};
struct playerDemoCamOrbit_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};

void playerDemoCamOrbit(s32 arg0, f32 arg1, f32 arg2, s16 arg3) {
    u16 angle;
    f32 dx, dz, d;
    s32 b;
    f32 c;
    struct playerDemoCamOrbit_Node *n;
    s16 a;
    f32 s;

    n = D_801BBCD8->n;
    dx = n->u30 - n->u3C;
    dz = n->u38 - n->u44;
    a = D_8001EF38(dx, dz) + arg3;
    angle = a & 0x1FFF;
    d = func_8002FC20(dx * dx + dz * dz) + arg2;
    b = (s16)angle;
    s = mathSinTbl13(b);
    c = mathCosTbl13(b);
    camera_changeEX(D_801E2BC4, 0x1B6, arg0, 0, 1, 0.0f, s * d + D_801BBCD8->n->u3C, D_801BBCD8->n->u34 + arg1, c * d + D_801BBCD8->n->u44, 0.0f, D_801BBCD8->n->u3C, D_801BBCD8->n->u40, D_801BBCD8->n->u44, 0.0f, 35.0f, -1, -1);
}

/* Readonly diagnostics, formerly _ro_playerDemoCamOrbitFov.s. */
const u8 D_801E2C08[0x1C0] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_demo_sub.c\000\000"
    "\000\000\000\000"
    "\245\271\245\306\241\274\245\270\300\332\244\352\302\330\244\2501  %x\n\000\000"
    "\245\271\245\306\241\274\245\270\300\332\244\352\302\330\244\2502  %x\n\000\000"
    "\304\306\315\356\273\340!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n\000\000\000\000"
    "\245\300\245\341\241\274\245\270\276\262\305\366\244\277\244\352 pl_ev_dousa = %d\n\000\000"
    "\245\271\245\306\241\274\245\270\300\332\244\352\302\330\244\2503  %x\n\000\000"
    "\311\275\244\316\245\311\245\242\305\366\244\277\244\352 pl_ev_dousa = %d\n\000\000\000\000"
    "\316\242\244\316\245\311\245\242\305\366\244\277\244\352 pl_ev_dousa = %d\n\000\000\000\000"
    "\245\271\245\306\241\274\245\270\300\332\244\352\302\330\244\2504  %x\n\000\000"
    "\274\253\306\260\244\316\244\352\244\263\244\250\244\271\244\353\244\276\n\000"
    "\244\242\244\267\244\310\244\242\244\277\244\336\244\254\244\304\244\303\244\253\244\250\244\306\244\333\244\325\244\257\244\307\244\255\244\336\244\273\244\363\241\243\n\000"
    "\244\265\244\346\244\246\244\254\244\304\244\303\244\253\244\250\244\306\244\333\244\325\244\257\244\307\244\255\244\336\244\273\244\363\241\243\n\000\000";

#define D_801BBCD8 D_801BBCD8__playerDemoCamOrbitFov
#define playerDemoCamOrbit_Node playerDemoCamOrbit_Node__playerDemoCamOrbitFov
#define playerDemoCamOrbit_Struct playerDemoCamOrbit_Struct__playerDemoCamOrbitFov
struct playerDemoCamOrbit_Struct {
    u8 pad0[0x2C];
    struct playerDemoCamOrbit_Node *n;
};
struct playerDemoCamOrbit_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};
extern struct playerDemoCamOrbit_Struct *D_801BBCD8;
extern const u8 D_801E2C08[];

void playerDemoCamOrbitFov(s32 arg0, f32 arg1, f32 arg2, s16 arg3, f32 arg4) {
    s16 a;
    f32 dx, dz, d;
    s32 b;
    f32 c;
    struct playerDemoCamOrbit_Node *n;
    f32 sq;
    f32 s;

    n = D_801BBCD8->n;
    dx = n->u30 - n->u3C;
    dz = n->u38 - n->u44;
    a = D_8001EF38(dx, dz) + arg3;
    a &= 0x1FFF;
    sq = dx * dx + dz * dz;
    d = func_8002FC20(sq) + arg2;
    b = a;
    s = mathSinTbl13((s16)b);
    c = mathCosTbl13((s16)b);
    camera_changeEX(D_801E2C08, 0x1D5, arg0, 0, 1, 0.0f, s * d + D_801BBCD8->n->u3C, D_801BBCD8->n->u34 + arg1, c * d + D_801BBCD8->n->u44, 0.0f, D_801BBCD8->n->u3C, D_801BBCD8->n->u40, D_801BBCD8->n->u44, 0.0f, arg4, -1, -1);
}
#undef D_801BBCD8
#undef playerDemoCamOrbit_Node
#undef playerDemoCamOrbit_Struct

#define stepTowardF32 stepTowardF32__roomLightFogStepTo

typedef struct roomLightFogStepTo_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
    u8 padF2F[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} roomLightFogStepTo_Struct;

extern s32 D_801C4700(s32, s32, u32);
f32 stepTowardF32(f32 arg0, f32 arg1, f32 arg2);

#define D (*(roomLightFogStepTo_Struct *)&gGameWork)

s32 roomLightFogStepTo(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, s8 arg6, s8 arg7, s8 arg8, u8 arg9, u8 arg10, u8 arg11, s8 arg12, s8 arg13, s8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, f32 arg19, f32 arg20, u8 arg21, f32 arg22) {
    D.unkF20 = D_801C4700(D.unkF20, arg0, arg21);
    D.unkF21 = D_801C4700(D.unkF21, arg1, arg21);
    D.unkF22 = D_801C4700(D.unkF22, arg2, arg21);
    D.unkF23 = D_801C4700(D.unkF23, arg3, arg21);
    D.unkF24 = D_801C4700(D.unkF24, arg4, arg21);
    D.unkF25 = D_801C4700(D.unkF25, arg5, arg21);
    D.unkF26 = D_801C4700(D.unkF26, arg6, arg21);
    D.unkF27 = D_801C4700(D.unkF27, arg7, arg21);
    D.unkF28 = D_801C4700(D.unkF28, arg8, arg21);
    D.unkF29 = D_801C4700(D.unkF29, arg9, arg21);
    D.unkF2A = D_801C4700(D.unkF2A, arg10, arg21);
    D.unkF2B = D_801C4700(D.unkF2B, arg11, arg21);
    D.unkF2C = D_801C4700(D.unkF2C, arg12, arg21);
    D.unkF2D = D_801C4700(D.unkF2D, arg13, arg21);
    D.unkF2E = D_801C4700(D.unkF2E, arg14, arg21);
    D.unkF32 = D_801C4700(D.unkF32, arg15, arg21);
    D.unkF33 = D_801C4700(D.unkF33, arg16, arg21);
    D.unkF34 = D_801C4700(D.unkF34, arg17, arg21);
    D.unkF35 = D_801C4700(D.unkF35, arg18, arg21);
    D.unk29C = stepTowardF32(D.unk29C, arg19, arg22);
    D.unk2A0 = stepTowardF32(D.unk2A0, arg20, arg22);
    return arg0 == D.unkF20 && arg1 == D.unkF21 && arg2 == D.unkF22 && arg3 == D.unkF23
        && arg4 == D.unkF24 && arg5 == D.unkF25 && arg6 == D.unkF26 && arg7 == D.unkF27
        && arg8 == D.unkF28 && arg9 == D.unkF29 && arg10 == D.unkF2A && arg11 == D.unkF2B
        && arg12 == D.unkF2C && arg13 == D.unkF2D && arg14 == D.unkF2E && arg15 == D.unkF32
        && arg16 == D.unkF33 && arg17 == D.unkF34 && arg18 == D.unkF35
        && arg19 == D.unk29C && arg20 == D.unk2A0;
}
#undef stepTowardF32


s32 stepTowardInt(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == arg1) {
        return arg1;
    }
    if (arg0 < arg1) {
        arg0 = arg0 + arg2;
        if (arg0 >= arg1) {
            arg0 = arg1;
        }
        goto block_ret;
    }
    arg0 = arg0 - arg2;
    if (arg1 < arg0) {
        goto block_ret;
    }
    arg0 = arg1;
block_ret:
    return arg0;
}


f32 stepTowardF32(f32 arg0, f32 arg1, f32 arg2) {
    if (arg0 == arg1) {
        return arg1;
    }
    if (arg2 < 0.0f) {
        arg2 = -arg2;
    }
    if (arg0 < arg1) {
        arg0 = arg0 + arg2;
        if (arg1 <= arg0) {
            arg0 = arg1;
        }
    } else {
        arg0 = arg0 - arg2;
        if (arg0 <= arg1) {
            arg0 = arg1;
        }
    }
    return arg0;
}

#define D_801BBCD0 D_801BBCD0__objIsNearPlayerXZ
#define objApplySharedDeltaWithin_Actor objApplySharedDeltaWithin_Actor__objIsNearPlayerXZ
#define objApplySharedDeltaWithin_Mid objApplySharedDeltaWithin_Mid__objIsNearPlayerXZ
#define objApplySharedDeltaWithin_Node objApplySharedDeltaWithin_Node__objIsNearPlayerXZ
#define objAngleToPlayer2_Obj objAngleToPlayer2_Obj__objIsNearPlayerXZ
#define objAngleToPlayer2_Vec objAngleToPlayer2_Vec__objIsNearPlayerXZ
struct objAngleToPlayer2_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer2_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer2_Vec *vec;
};
extern struct objAngleToPlayer2_Obj *D_801BBCD0;
struct objApplySharedDeltaWithin_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct objApplySharedDeltaWithin_Mid {
    u8 pad[0x2C];
    struct objApplySharedDeltaWithin_Node *unk2C;
};
struct objApplySharedDeltaWithin_Actor {
    u8 pad[0x24];
    struct objApplySharedDeltaWithin_Mid *unk24;
};


s32 objIsNearPlayerXZ(struct objApplySharedDeltaWithin_Actor *arg0, f32 arg1) {
    f32 d;

    d = ((arg0->unk24->unk2C->unk4 - D_801BBCD0->vec->x) * (arg0->unk24->unk2C->unk4 - D_801BBCD0->vec->x)) +
        ((arg0->unk24->unk2C->unkC - D_801BBCD0->vec->y) * (arg0->unk24->unk2C->unkC - D_801BBCD0->vec->y));
    if (d < (arg1 * arg1)) {
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef objApplySharedDeltaWithin_Actor
#undef objApplySharedDeltaWithin_Mid
#undef objApplySharedDeltaWithin_Node
#undef objAngleToPlayer2_Obj
#undef objAngleToPlayer2_Vec




struct objAngleToPlayer2_Arg {
    u8 pad0[0x24];
    struct objAngleToPlayer2_Obj *obj;
};

extern s16 mathAtan2Tbl13(f32, f32);

void objAngleToPlayer2(struct objAngleToPlayer2_Arg *arg0) {
    struct objAngleToPlayer2_Vec *a;
    struct objAngleToPlayer2_Vec *b;

    a = D_801BBCD0->vec;
    b = arg0->obj->vec;
    mathAtan2Tbl13(a->x - b->x, a->y - b->y);
}


typedef struct objTurnToAngle2_StructC {
    u8 pad[0x12];
    s16 unk12;
} objTurnToAngle2_StructC;

typedef struct objTurnToAngle2_StructB {
    u8 pad[0x2C];
    objTurnToAngle2_StructC *unk2C;
} objTurnToAngle2_StructB;

typedef struct objTurnToAngle2_StructA {
    u8 pad[0x24];
    objTurnToAngle2_StructB *unk24;
} objTurnToAngle2_StructA;

s32 objTurnToAngle2(objTurnToAngle2_StructA *arg0, s16 arg1, s16 arg2) {
    objTurnToAngle2_StructC *temp_v1;
    s16 temp_v0;
    s32 temp_a3;
    s32 temp_a0;

    temp_v1 = arg0->unk24->unk2C;
    temp_v0 = temp_v1->unk12;
    temp_a3 = temp_v0 - arg1;
    if (temp_a3 < 0) {
        temp_a0 = -temp_a3;
    } else {
        temp_a0 = temp_a3;
    }
    if (arg2 >= temp_a0) {
        temp_v1->unk12 = arg1;
        return 1;
    }
    if ((arg1 - temp_v0) >= 0x1000) {
        temp_v1->unk12 = (s16) (temp_v0 - arg2);
    } else {
        temp_v1->unk12 = (s16) (temp_v0 + arg2);
    }
    return 0;
}


struct objTurnToPoint2_B { u8 pad0[4]; f32 x; u8 pad1[4]; f32 z; u8 pad2[2]; s16 unk12; };
struct objTurnToPoint2_M { u8 pad[0x2C]; struct objTurnToPoint2_B *b; };
struct objTurnToPoint2_A { u8 pad[0x24]; struct objTurnToPoint2_M *m; };

s32 objTurnToPoint2(struct objTurnToPoint2_A *arg0, f32 arg1, f32 arg2, s16 arg3) {
    s16 v0;
    s16 a0;
    struct objTurnToPoint2_B *b;

    b = arg0->m->b;
    v0 = D_8001EF38(arg1 - b->x, arg2 - b->z);
    b = arg0->m->b;
    a0 = v0 - b->unk12;
    if (a0 & 0x1000) {
        a0 = (a0 & 0x1FFF) - 0x2000;
    } else {
        a0 = a0 & 0x1FFF;
    }
    if ((f64)(a0 < 0 ? -a0 : a0) < (f64)arg3) {
        b->unk12 = v0;
        return 0;
    }
    if (a0 >= 0) {
        b->unk12 = (s32)((f64)b->unk12 + (f64)arg3);
        b = arg0->m->b;
        b->unk12 &= 0x1FFF;
        return 1;
    }
    b->unk12 = (s32)((f64)b->unk12 - (f64)arg3);
    b = arg0->m->b;
    b->unk12 &= 0x1FFF;
    return 2;
}

#define gGameWork gGameWork__playerProbeSetPoints
#define playerIsReady_StructA playerIsReady_StructA__playerProbeSetPoints
#define playerIsReady_StructB playerIsReady_StructB__playerProbeSetPoints
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;


typedef struct playerProbeSetPoints_StructNode {
    u8 pad[4]; f32 x, y, z; u8 pad10[2]; s16 angle;
} playerProbeSetPoints_StructNode;
typedef struct playerProbeSetPoints_StructMid {
    u8 pad[0x2C]; playerProbeSetPoints_StructNode *a, *b;
} playerProbeSetPoints_StructMid;
typedef struct playerProbeSetPoints_StructActor {
    u8 pad[0x24]; playerProbeSetPoints_StructMid *mid;
    u8 pad28[0x24]; u8 width, height, depth; s8 offset;
    u8 pad50[4]; u32 flags;
} playerProbeSetPoints_StructActor;
typedef struct playerProbeSetPoints_StructGlobal {
    u8 pad[0xE0]; playerProbeSetPoints_StructMid *mid;
    u8 padE4[0xD40 - 0xE4]; f32 x[16], y[16], z[16];
    u8 padE00[0xC0]; u32 flags; u8 padEC4[0x2C]; u16 state;
} playerProbeSetPoints_StructGlobal;
typedef struct playerProbeSetPoints_StructEntry { u16 flag, index; } playerProbeSetPoints_StructEntry;
extern playerProbeSetPoints_StructEntry D_801E0B30[];
extern u8 D_801E0B74;
extern f32 D_801E4020[6];
extern f32 D_801BC918[];

#define g ((playerProbeSetPoints_StructGlobal *)&gGameWork)
extern void mathRot2D(s16, f32 *, f32 *);

#define act ((playerProbeSetPoints_StructActor *)arg0)
void playerProbeSetPoints(void *arg0, s32 arg1)
{
    s8 i;
    f32 *px, *py, *pz;
    playerProbeSetPoints_StructMid *mid;
    s16 *angle;
    playerProbeSetPoints_StructNode *node;
    f32 dx, dy, dz;
    f32 *outx, *outy, *outz;
    playerProbeSetPoints_StructEntry *entry;
    u32 flag;

    g->flags = act->flags;
    entry = D_801E0B30;
    if (arg1 == 2) {
        g->x[0] = act->mid->a->x;
        g->y[0] = (f32)act->offset + (act->mid->a->y + (f32)(u32)act->height * 0.125);
        g->z[0] = act->mid->a->z;
        for (i = 7; i < 9; i++) {
            g->x[i] = act->mid->a->x;
            g->y[i] = (f32)act->offset + (act->mid->a->y + (f32)(u32)act->height * 0.125);
            g->z[i] = act->mid->a->z;
        }
        for (i = 12; i < 16; i++) {
            g->x[i] = act->mid->a->x;
            g->y[i] = (f32)act->offset + (act->mid->a->y + (f32)(u32)act->height * 0.125);
            g->z[i] = act->mid->a->z;
        }
        return;
    }
    if (arg1 == 1) {
        outx = D_801BC918 + 0x36;
        outy = D_801BC918 + 0x46;
        outz = D_801BC918 + 0x56;
    } else {
        outx = D_801BC918 + 6;
        outy = D_801BC918 + 0x16;
        outz = D_801BC918 + 0x26;
        if (act->mid != NULL) {
            if (D_801E0B74) {
                D_801E4020[3] = D_801E4020[0];
                D_801E4020[4] = D_801E4020[1];
                D_801E4020[5] = D_801E4020[2];
                mid = g->mid;
                D_801E4020[0] = mid->a->x;
                D_801E4020[1] = mid->a->y;
                D_801E4020[2] = mid->a->z;
            } else {
                D_801E4020[0] = D_801E4020[1] = D_801E4020[2] = 0.0f;
                D_801E0B74 = 1;
            }
        } else {
            D_801E4020[0] = D_801E4020[1] = D_801E4020[2] = 0.0f;
            D_801E4020[3] = D_801E4020[4] = D_801E4020[5] = 0.0f;
            D_801E0B74 = 0;
        }
    }
    mid = act->mid;
    if (mid == NULL) return;
    node = mid->a;
    if (node != NULL) {
        px = &node->x; py = &node->y; pz = &node->z;
        angle = &node->angle;
    } else {
        angle = &mid->b->angle; px = &mid->b->x; py = &mid->b->y; pz = &mid->b->z;
    }
    while (entry->flag) {
        if (entry->flag & g->flags) {
            flag = entry->flag;
            switch ((s32)flag) {
            case 1:
                dx = 0.0f; dy = (f32)act->offset; dz = 0.0f;
                break;
            case 2:
                dx = 0.0f;
                if (g->state & 0x1000) dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                else dy = (f32)act->offset + (f32)(u32)act->height * 5.0 * 0.125;
                dz = (f32)(u32)act->depth;
                break;
            case 4:
                dx = -(f32)(u32)act->width;
                dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                dz = 0.0f;
                break;
            case 8:
                dx = (f32)(u32)act->width;
                dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                dz = 0.0f;
                break;
            case 16:
                dx = 0.0f;
                dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                dz = -(f32)(u32)act->depth;
                break;
            case 32:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height; dz = 0.0f;
                break;
            case 64:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 0.015625;
                dz = (f32)(u32)act->depth;
                break;
            case 128:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = (f32)(u32)act->height * 0.5;
                break;
            case 256:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = -(f32)(u32)act->height * 0.5;
                break;
            case 512:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 2.0 * 0.125;
                dz = -(f32)(u32)act->depth;
                break;
            case 1024:
                if (arg1) {
                    dx = -(f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = (f32)(u32)act->depth * 0.95;
                } else {
                    dx = -(f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = 0.0f;
                }
                break;
            case 2048:
                if (arg1) {
                    dx = (f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = (f32)(u32)act->depth * 0.95;
                } else {
                    dx = (f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = 0.0f;
                }
                break;
            case 4096:
                dx = -(f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = (f32)(u32)act->height * 0.25;
                break;
            case 8192:
                dx = (f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = (f32)(u32)act->height * 0.25;
                break;
            case 16384:
                dx = -(f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = -(f32)(u32)act->height * 0.25;
                break;
            case 32768:
                dx = (f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = -(f32)(u32)act->height * 0.25;
                break;
            }
            mathRot2D((s16)-*angle, &dx, &dz);
            if (arg1) {
                outx[entry->index] = *px + dx;
                outy[entry->index] = *py + dy;
                outz[entry->index] = *pz + dz;
            } else {
                switch (entry->flag) {
                case 1:
                case 32:
                    outx[entry->index] = *px;
                    outy[entry->index] = *py + (f32)(u32)((u8 *)arg0)[0x4D] * 0.5;
                    outz[entry->index] = *pz;
                    break;
                case 1024:
                case 2048:
                    outx[entry->index] = *px + dx;
                    outy[entry->index] = *py + dy;
                    outz[entry->index] = *pz + dz;
                    break;
                case 128:
                    outx[0] = *px;
                    outy[0] = *py + (f32)(u32)((u8 *)arg0)[0x4D] * 0.125;
                    outz[0] = *pz;
                default:
                    outx[entry->index] = *px;
                    outy[entry->index] = *py + dy;
                    outz[entry->index] = *pz;
                    break;
                }
            }
        }
        entry++;
    }
}
#undef gGameWork
#undef playerIsReady_StructA
#undef playerIsReady_StructB


extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);

s32 playerColLineTest(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    if (colLineTestBattle(arg0, arg1, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    return 0;
}

#define gGameWork gGameWork__playerProbeTestAll_431a40b2
#define D_801E0B30 D_801E0B30__playerProbeTestAll_431a40b2
#define playerGetScriptState playerGetScriptState__playerProbeTestAll_431a40b2
#define playerSetReport playerSetReport__playerProbeTestAll_431a40b2
#define playerSetContactObj playerSetContactObj__playerProbeTestAll_431a40b2
#define playerIsReady_StructA playerIsReady_StructA__playerProbeTestAll_431a40b2
#define playerIsReady_StructB playerIsReady_StructB__playerProbeTestAll_431a40b2
#define playerProbeSetPoints_StructEntry playerProbeSetPoints_StructEntry__playerProbeTestAll_431a40b2
#define playerColLineTest playerColLineTest__playerProbeTestAll_431a40b2
#define playerCheckBodyClearance playerCheckBodyClearance__playerProbeTestAll_431a40b2
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;
typedef struct playerProbeSetPoints_StructEntry { u16 flag, index; } playerProbeSetPoints_StructEntry;
extern playerProbeSetPoints_StructEntry D_801E0B30[];
u16 playerGetScriptState(void);
s32 playerSetReport(s32 arg0);
void playerSetContactObj(s32 arg0);
extern s32 playerColLineTest(f32, f32, f32, f32, f32, f32);
s32 playerCheckBodyClearance(void);

extern s32 battleIsActive(void);
extern u16 D_8017DC42;

struct playerProbeTestAll_StructIn2 {
    u8 pad[0x1C];
    s32 unk1C;
};
struct playerProbeTestAll_StructIn1 {
    u8 pad[0x5C];
    struct playerProbeTestAll_StructIn2 *unk5C;
};
struct playerProbeTestAll_StructNode {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct playerProbeTestAll_StructMid {
    u8 pad[0x2C];
    struct playerProbeTestAll_StructNode *unk2C;
    struct playerProbeTestAll_StructNode *unk30;
};
struct playerProbeTestAll_StructArg {
    u8 pad[0x24];
    struct playerProbeTestAll_StructMid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
};
struct playerProbeTestAll_StructGlobal {
    u8 pad0[0x28];
    u8 unk28;
    u8 pad29[0xDC - 0x29];
    struct playerProbeTestAll_StructIn1 *unkDC;
    struct playerProbeTestAll_StructMid *unkE0;
    u8 padE4[0x35A - 0xE4];
    u8 unk35A;
    u8 pad35B;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x380 - 0x374];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    s32 unk38C;
    u8 pad390[0xD40 - 0x390];
    f32 unkD40[16];
    f32 unkD80[16];
    f32 unkDC0[16];
    f32 unkE00[16];
    f32 unkE40[16];
    f32 unkE80[16];
    u32 unkEC0;
    s32 unkEC4;
    u8 padEC8[0xED8 - 0xEC8];
    f32 unkED8;
    f32 unkEDC;
    f32 unkEE0;
    f32 unkEE4;
    f32 unkEE8;
    f32 unkEEC;
    u16 unkEF0;
    u16 unkEF2;
    u8 padEF4;
    u8 unkEF5;
    u8 unkEF6;
    u8 unkEF7;
    s32 unkEF8;
};
struct playerProbeTestAll_StructResult {
    u8 pad[0xEC6];
    u16 flags;
};
struct playerProbeTestAll_StructFlag {
    unsigned int flag : 16;
    unsigned int index : 16;
};

#define H ((struct playerProbeTestAll_StructGlobal *)&gGameWork)
/* its own private alias of playerColLineTest (6 float args), not playerCheckBodyClearance's */
s32 playerColLineTest__playerProbeTestAll(f32, f32, f32, f32, f32, f32);
#define COLLISION playerColLineTest__playerProbeTestAll
#define SQRT_TWO(x, y) func_8002FC20(x)
#define FABS(x) ((x) < 0.0f ? -(x) : (x))

#define UPD_X() \
    if (H->unk368 < 0.0f) { fs2 = -H->unk368; } else { fs2 = H->unk368; } \
    if (fs5 < 0.0f) { fv0 = -fs5; } else { fv0 = fs5; } \
    if (fv0 < fs2) { fs5 = H->unk368; }
#define UPD_Z() \
    if (H->unk370 < 0.0f) { fs2 = -H->unk370; } else { fs2 = H->unk370; } \
    if (fs4 < 0.0f) { fv0 = -fs4; } else { fv0 = fs4; } \
    if (fv0 < fs2) { fs4 = H->unk370; }
/* copy the three floats at unk35C..unk364 */
#define COPY_VEC35C(x, y, z) \
    do { \
        x = H->unk35C; \
        y = H->unk360; \
        z = H->unk364; \
    } while (0)

u16 playerProbeTestAll(void *a0) {
    struct playerProbeTestAll_StructArg *arg0 = a0;
    struct playerProbeTestAll_StructMid *m;
    struct playerProbeTestAll_StructIn2 *s6;
    f32 spA8;
    u16 *p;
    s32 t;
    f32 *sp9C;
    f32 *sp98;
    f32 *sp94;
    u8 sp93;
    s32 s1;
    f32 fs0;
    f32 fs1;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 fs2, fa0, fv0;
    f32 fs4;
    f32 fs5;
    u8 v;

    s6 = H->unkDC->unk5C;
    H->unkEC4 = 0;
    sp80 = 0.0f;
    sp7C = 0.0f;
    spA8 = 0.0f;
    m = arg0->unk24;
    p = (u16 *)D_801E0B30;
    fs4 = 0.0f;
    fs5 = 0.0f;
    if (m != NULL) {
        if (m->unk2C != NULL) {
            sp9C = &m->unk2C->unk4;
            sp98 = &m->unk2C->unk8;
            sp94 = &m->unk2C->unkC;
        } else {
            sp9C = &m->unk30->unk4;
            sp98 = &m->unk30->unk8;
            sp94 = &m->unk30->unkC;
        }
        {
            for (; *p != 0; p += 2) {
                if (*p & H->unkEC0) {
                    switch (*p) {
                    case 0x1:
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]], H->unkE80[p[1]]) != 0) {
                            v = H->unk35A;
                            if ((v == 0x1A) && !(H->unkEF0 & 0x8000)) {
                                if ((s32) D_8017DC42 > 0) {
                                    t = s6->unk1C;
                                    if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                        playerSetContactObj(H->unk38C);
                                        H->unkEF2 = (u16) (H->unkEF0 | 0x200);
                                        break;
                                    }
                                } else {
                                    H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                }
                            }
                            if (v != 0x12 && v != 0x21) {
                                if (((f64) H->unk35C != 0.0) || ((f64) H->unk364 != 0.0)) {
                                    H->unk368 = H->unk380 - H->unkE00[p[1]];
                                    H->unk370 = H->unk388 - H->unkE80[p[1]];
                                }
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 |= 0x40;
                                }
                            }
                        }
                        {
                            fa0 = H->unkE00[p[1]] + fs5;
                            fv0 = H->unkE80[p[1]] + fs4;
                            if (COLLISION(fa0, H->unkD80[p[1]], fv0, fa0, (f32) ((f64) H->unkE40[p[1]] - 1.0), fv0) != 0) {
                                H->unkEF6 = H->unk35A;
                                if ((H->unk35A == 0x1A) && !(H->unkEF0 & 0x8000)) {
                                    if ((s32) D_8017DC42 > 0) {
                                        t = s6->unk1C;
                                        if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                            playerSetContactObj(H->unk38C);
                                            H->unkEF2 = (u16) (H->unkEF0 | 0x200);
                                            H->unkEF0 = (u16) (H->unkEF0 | 1);
                                            break;
                                        }
                                    } else {
                                        H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                    }
                                } else if (H->unk35A == 0x16) {
                                    H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                    break;
                                } else {
                                    if ((H->unk35A == 0x13) && (playerGetScriptState() == 0)) {
                                        playerSetReport(1);
                                        playerSetContactObj(H->unk38C);
                                        arg0->unk40 = 0.0f;
                                        arg0->unk48 = 0.0f;
                                    }
                                }
                                if (H->unk35A != 9) {
                                    if ((f64) SQRT_TWO((H->unk35C * H->unk35C) + (H->unk360 * H->unk360) + (H->unk364 * H->unk364), H->unk360) != 0.0) {
                                        COPY_VEC35C(H->unkED8, H->unkEDC, H->unkEE0);
                                    }
                                    if ((f64) H->unk36C >= 1.0) {
                                        H->unk36C = (f32) ((f64) H->unk384 - ((f64) H->unkE40[p[1]] - 1.0));
                                    }
                                    if ((f64) H->unk360 != 0.0) {
                                        if (spA8 < H->unk36C) {
                                            spA8 = H->unk36C;
                                        }
                                        if (H->unk36C != 0.0f) {
                                            H->unkEC4 |= *p;
                                        }
                                    }
                                    if ((H->unk35A == 5) && (H->unkEF5 == 0) && (H->unk28 == 0)) {
                                        H->unkEF8 = H->unk38C;
                                        continue;
                                    } else if (H->unkEF5 == 0) {
                                        H->unkEF8 = 0;
                                        continue;
                                    }
                                }
                            } else {
                                H->unkEF6 = 0;
                            }
                        }
                        break;
                    case 0x2:
                        if (H->unkEF0 & 1) { break; }
                        {
                            if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                                H->unkEF7 = H->unk35A;
                                if (H->unk35A == 0x12) {
                                    break;
                                } else if (H->unk35A == 0x21) {
                                    break;
                                } else {
                                    if ((f64) SQRT_TWO((H->unk35C * H->unk35C) + (H->unk360 * H->unk360) + (H->unk364 * H->unk364), H->unk360) != 0.0) {
                                        COPY_VEC35C(H->unkEE4, H->unkEE8, H->unkEEC);
                                    }
                                    UPD_X()
                                    UPD_Z()
                                    if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                        H->unkEC4 |= *p;
                                    }
                                    if (!(H->unkEF0 & 0x1000) && (t = s6->unk1C, (t != 0x0168004C)) && (t != 0x0168004F) && (t != 0x01680050) && (t != 0x0168002A) && (t != 0x01680053) && (t != 0x0168003A) && (t != 0x0168003B) && (t != 0x01680051) && (t != 0x01680052) && (H->unkEF8 == 0) && (battleIsActive() != 1)) {
                                        if (!(H->unkEF0 & 0x1000) && !(H->unkEF0 & 0x8000) && (H->unk35A == 0x1A)) {
                                            if ((s32) D_8017DC42 > 0) {
                                                t = s6->unk1C;
                                                if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                                    playerSetContactObj(H->unk38C);
                                                    H->unkEF2 = H->unkEF0;
                                                    break;
                                                }
                                            } else {
                                                H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                                break;
                                            }
                                        } else if (H->unk35A == 0x15) {
                                            break;
                                        } else if ((H->unk35A == 0xB) && (H->unkEC4 & 1)) {
                                            s1 = 0;
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) mathSinTbl13((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) mathCosTbl13((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs2 = mathSinTbl13(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) mathCosTbl13(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xB)) {
                                                s1 = 1;
                                            }
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) mathSinTbl13((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) mathCosTbl13((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs2 = mathSinTbl13(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) mathCosTbl13(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xB)) {
                                                s1 = (s1 + 2) & 0xFF;
                                            }
                                            if ((s1 != 1) && (s1 != 2) && (s1 == 3) && (H->unkEF5 == 0)) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = (u8) (s1 + 0x27);
                                                continue;
                                            }
                                        } else if ((H->unk35A == 0xC) && (H->unkEC4 & 1)) {
                                            s1 = 0;
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) mathSinTbl13((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) mathCosTbl13((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs2 = mathSinTbl13(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) mathCosTbl13(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xC)) {
                                                s1 = 1;
                                            }
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) mathSinTbl13((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) mathCosTbl13((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs2 = mathSinTbl13(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) mathCosTbl13(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xC)) {
                                                s1 = (s1 + 2) & 0xFF;
                                            }
                                            if ((s1 != 1) && (s1 != 2) && (s1 == 3) && (H->unkEF5 == 0)) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = (u8) (s1 + 0x2A);
                                                continue;
                                            }
                                        } else if (H->unk35A == 0x1B) {
                                            if (H->unkEF5 == 0) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = 0xA;
                                                continue;
                                            }
                                        } else if ((H->unk35A == 0x1C) || (H->unk35A == 0x17)) {
                                            sp93 = H->unk35A;
                                            s1 = 0;
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) mathSinTbl13((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) mathCosTbl13((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs2 = mathSinTbl13(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) mathCosTbl13(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == sp93)) {
                                                s1 = 1;
                                            }
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) mathSinTbl13((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) mathCosTbl13((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs2 = mathSinTbl13(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) mathCosTbl13(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == sp93)) {
                                                s1 = (s1 + 2) & 0xFF;
                                            }
                                            if ((s1 != 1) && (s1 != 2) && (s1 == 3)) {
                                                if (H->unkEF5 == 0) {
                                                    H->unkEF8 = H->unk38C;
                                                    H->unkEF5 = 0xD;
                                                    continue;
                                                } else {
                                                    H->unkEF5 = 0xD;
                                                    continue;
                                                }
                                            }
                                        } else if (H->unk35A == 0xA) {
                                            if (H->unkEF5 == 0) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = 0xB;
                                                continue;
                                            }
                                        } else if ((H->unk35A == 6) && (H->unkEF5 == 0)) {
                                            if (playerGetScriptState() == 0) {
                                                playerSetReport(1);
                                                playerSetContactObj(H->unk38C);
                                                arg0->unk40 = 0.0f;
                                                arg0->unk48 = 0.0f;
                                                continue;
                                            }
                                        } else if ((H->unk35A == 7) && (H->unkEF5 == 0)) {
                                            if (playerGetScriptState() == 0) {
                                                playerSetReport(2);
                                                playerSetContactObj(H->unk38C);
                                                arg0->unk40 = 0.0f;
                                                arg0->unk48 = 0.0f;
                                                continue;
                                            }
                                        } else if (H->unkEF5 == 0) {
                                            H->unkEF8 = 0;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                H->unkEF7 = 0;
                            }
                        }
                        break;
                    case 0x4:
                    case 0x8:
                    case 0x10:
                    case 0x80:
                    case 0x100:
                    case 0x200:
                    case 0x1000:
                    case 0x2000:
                    case 0x4000:
                    case 0x8000:
                        if (H->unkEF0 & 1) { break; }
                        {
                            if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                                if (H->unk35A == 0x12) {
                                    break;
                                } else if (H->unk35A == 0x21) {
                                    break;
                                } else if (!(H->unkEF0 & 0x1000) && !(H->unkEF0 & 0x8000) && (H->unk35A == 0x1AU)) {
                                    if ((s32) D_8017DC42 > 0) {
                                        t = s6->unk1C;
                                        if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                            playerSetContactObj(H->unk38C);
                                            H->unkEF2 = H->unkEF0;
                                            break;
                                        }
                                    } else {
                                        H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                    }
                                }
                                {
                                    if ((f64) SQRT_TWO((H->unk35C * H->unk35C) + (H->unk360 * H->unk360) + (H->unk364 * H->unk364), H->unk360) != 0.0) {
                                        COPY_VEC35C(H->unkEE4, H->unkEE8, H->unkEEC);
                                    }
                                    UPD_X()
                                    UPD_Z()
                                    if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                        H->unkEC4 |= *p;
                                    }
                                }
                            }
                        }
                        break;
                    case 0x400:
                        sp78 = fs5;
                        sp74 = fs4;
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                            if (H->unk35A == 0x12) {
                                break;
                            } else if (H->unk35A == 0x21) {
                                break;
                            } else if (H->unk35A == 0x1A) {
                                break;
                            } else {
                                if (H->unk368 < 0.0f) { fs2 = -H->unk368; } else { fs2 = H->unk368; }
                                if (fs5 < 0.0f) { fv0 = -fs5; } else { fv0 = fs5; }
                                if (fv0 < fs2) { sp80 = H->unk368; }
                                if (H->unk370 < 0.0f) { fs2 = -H->unk370; } else { fs2 = H->unk370; }
                                if (fs4 < 0.0f) { fv0 = -fs4; } else { fv0 = fs4; }
                                if (fv0 < fs2) { sp7C = H->unk370; }
                                H->unk368 = H->unk380 - H->unkE00[p[1]];
                                H->unk370 = H->unk388 - H->unkE80[p[1]];
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 |= *p;
                                }
                            }
                        }
                        break;
                    case 0x800:
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                            if (H->unk35A == 0x12) {
                                break;
                            } else if (H->unk35A == 0x21) {
                                break;
                            } else if (H->unk35A == 0x1A) {
                                break;
                            } else {
                                {s32 w = H->unkEC4;
                                if (w & 0x400) {
                                    H->unk368 = H->unk380 - H->unkE00[p[1]];
                                    H->unk370 = H->unk388 - H->unkE80[p[1]];
                                }
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 = w | ((struct playerProbeTestAll_StructFlag *)p)->flag;
                                }
                                break;}
                            }
                        } else {
                            if (((f64) FABS(sp80) > 0) || ((fs2 = FABS(sp7C)), ((f64) fs2 > 0))) {
                                if ((f64) FABS(sp80) > 0) {
                                    fs5 = sp80;
                                } else {
                                    fs5 = sp78;
                                }
                                if ((f64) FABS(sp7C) > 0) {
                                    fs4 = sp7C;
                                } else {
                                    fs4 = sp74;
                                }
                            }
                        }
                        continue;
                    case 0x20:
                        COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], (f32) ((f64) H->unkE40[p[1]] + 1.0), H->unkE80[p[1]]);
                        if (H->unk36C != 0.0f) {
                            if (H->unk36C < spA8) {
                                spA8 = H->unk36C;
                            }
                            H->unkEC4 |= *p;
                        }
                        break;
                    case 0x40:
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                            if ((H->unk35A == 0xD) && ((t = s6->unk1C, (t == 0x0168003F)) || (t == 0x01680040))) {
                                spA8 = 2.5f;
                                break;
                            }
                            if ((H->unk35A != 0x12) && (H->unk35A != 0x21)) {
                                if (((f64) H->unk35C != 0.0f) || ((f64) H->unk364 != 0.0)) {
                                    H->unk368 = H->unk380 - H->unkE00[p[1]];
                                    H->unk370 = H->unk388 - H->unkE80[p[1]];
                                }
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 |= *p;
                                }
                            }
                        }
                        {
                            fa0 = H->unkE00[p[1]] + fs5;
                            fv0 = H->unkE80[p[1]] + fs4;
                            if ((COLLISION(fa0, H->unkD80[p[1]], fv0, fa0, (f32) ((f64) H->unkE40[p[1]] - 1.0), fv0) != 0) && (H->unk35A != 9)) {
                                if ((f64) H->unk36C >= 1.0) {
                                    H->unk36C = (f32) ((f64) H->unk384 - ((f64) H->unkE40[p[1]] - 1.0));
                                }
                                if ((f64) H->unk360 != 0.0) {
                                    if (spA8 < H->unk36C) {
                                        spA8 = H->unk36C;
                                    }
                                    if (H->unk36C != 0.0f) {
                                        H->unkEC4 |= 1;
                                    }
                                }
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
    if ((H->unkEC4 & 1) && (H->unkEC4 & 0x20)) {
        H->unkE0->unk2C->unk4 = D_801E4020[3];
        H->unkE0->unk2C->unk8 = D_801E4020[4];
        H->unkE0->unk2C->unkC = D_801E4020[5];
        return 0;
    }
    if (arg0->unk2C & 0x200) {
        if ((H->unkEF6 == 0x16) || (H->unkEF6 == 0x1A)) {
            spA8 = 0.0f;
        }
        *sp9C += fs5;
        *sp98 += spA8;
        *sp94 += fs4;
        return ((struct playerProbeTestAll_StructResult *)&gGameWork)->flags;
    }
    return 0;
}
#undef gGameWork
#undef D_801E0B30
#undef playerGetScriptState
#undef playerSetReport
#undef playerSetContactObj
#undef playerIsReady_StructA
#undef playerIsReady_StructB
#undef playerProbeSetPoints_StructEntry
#undef playerColLineTest
#undef playerCheckBodyClearance

#define playerProbeTestAll playerProbeTestAll__playerProbeCollide

struct playerProbeCollide_StructG {
    u8 pad[0xEC4];
    s32 unkEC4;
    u8 padEC8[0xED8 - 0xEC8];
    Vec3f v[2];
    u8 padEF0[0xEF6 - 0xEF0];
    u8 unkEF6;
};
struct playerProbeCollide_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    f32 unk44;
    u8 pad48[0x58 - 0x48];
    s32 unk58;
};
extern u16 playerProbeTestAll(void *);
struct playerProbeCollide_StructP { s32 a, b; };
extern struct playerProbeCollide_StructP D_801E0B78;

#define G ((struct playerProbeCollide_StructG *)&gGameWork)

void playerProbeCollide(struct playerProbeCollide_StructA *arg0) {
    Vec3f sp60[2];
    f32 sp58[2];
    u8 i;
    u16 sp54;

    *(struct playerProbeCollide_StructP *)sp58 = D_801E0B78;
    if (arg0->unk2C & 0x100) {
        if (arg0->unk30 & 4) {
            arg0->unk30 |= 2;
        } else {
            arg0->unk30 &= ~2;
        }
        arg0->unk30 &= ~4;
        arg0->unk30 &= ~8;
        sp54 = playerProbeTestAll(arg0);
        arg0->unk58 = G->unkEC4;
        if (sp54 != 0) {
            i = 0;
            do {
                sp60[i].x = G->v[i].x;
                sp60[i].y = G->v[i].y;
                sp60[i].z = G->v[i].z;
                sp58[i] = G->v[i].x * G->v[i].x + G->v[i].y * G->v[i].y + G->v[i].z * G->v[i].z;
                sp58[i] = func_8002FC20(sp58[i]);
                if ((f64)sp58[i] != 0.0) {
                    sp60[i].y = sp60[i].y / sp58[i];
                } else {
                    sp60[i].y = 5.0f;
                }
                i++;
            } while (i < 2);
            if ((sp54 & 1) && G->unkEF6 != 0x16 && G->unkEF6 != 0x1A) {
                arg0->unk30 |= 4;
                arg0->unk44 = 0.0f;
            }
            if ((sp54 & 0x20) && G->unkEF6 != 0x16 && G->unkEF6 != 0x1A) {
                arg0->unk44 = 0.0f;
            }
            if ((sp54 & 0xFDE) && (f64)sp60[1].y != 5.0) {
                if ((f64)(sp60[1].y < 0.0f ? -sp60[1].y : sp60[1].y) < 0.01) {
                    arg0->unk30 |= 8;
                    return;
                }
                if (G->unkEF6 != 0x16 && G->unkEF6 != 0x1A) {
                    arg0->unk44 = 0.0f;
                    arg0->unk30 |= 4;
                }
            }
        }
    }
}
#undef playerProbeTestAll

#define gGameWork gGameWork__playerCheckBodyClearance
#define playerIsReady_StructA playerIsReady_StructA__playerCheckBodyClearance
#define playerIsReady_StructB playerIsReady_StructB__playerCheckBodyClearance
#define playerColLineTest playerColLineTest__playerCheckBodyClearance
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;


typedef struct playerCheckBodyClearance_Node { u8 pad0[4]; f32 x, y, z; u8 pad10[2]; s16 angle; } playerCheckBodyClearance_Node;
typedef struct playerCheckBodyClearance_Mid { u8 pad0[0x2C]; playerCheckBodyClearance_Node *node; } playerCheckBodyClearance_Mid;
typedef struct playerCheckBodyClearance_Inner { u8 pad0[0x4C]; u8 unk4C; u8 unk4D; u8 pad4E; s8 unk4F; } playerCheckBodyClearance_Inner;
typedef struct playerCheckBodyClearance_G {
    u8 pad0[0xDC];
    playerCheckBodyClearance_Inner *inner;
    playerCheckBodyClearance_Mid *mid;
    u8 padE4[0x35C - 0xE4];
    Vec3f v35C;
    u8 pad368[0x380 - 0x368];
    Vec3f v380;
} playerCheckBodyClearance_G;

#define GG ((playerCheckBodyClearance_G *)&gGameWork)
#define U(x) ((f32)(u32)(x))
#define NODE (GG->mid->node)

s32 playerColLineTest(f32, f32, f32, f32, f32, f32);
extern f32 mathVec3Dist();

s32 playerCheckBodyClearance(void) {
    Vec3f a;
    Vec3f b;
    f32 dx;
    f32 dz;
    f32 y;
    u8 hit1;
    u8 hit2;
    f32 v[3];

    if (playerColLineTest(NODE->x, NODE->y + 2.0, NODE->z, NODE->x, NODE->y - 5.0, NODE->z) != 0) {
        v[0] = GG->v35C.x;
        v[1] = GG->v35C.y;
        v[2] = GG->v35C.z;
        if (v[0] != 0.0 || v[2] != 0.0) {
            return 0;
        }
    } else {
        return 0;
    }
    y = (f32)GG->inner->unk4F + (NODE->y + U(GG->inner->unk4D) * 0.0625);
    dx = mathSinTbl13(NODE->angle);
    dx = U(GG->inner->unk4D) * dx;
    dz = mathCosTbl13(NODE->angle);
    dz = U(GG->inner->unk4D) * dz;
    hit1 = playerColLineTest(NODE->x, y, NODE->z, NODE->x + dx, y, NODE->z + dz);
    a.x = GG->v380.x;
    a.y = GG->v380.y;
    a.z = GG->v380.z;
    hit2 = playerColLineTest(NODE->x, y, NODE->z, NODE->x - dx, y, NODE->z - dz);
    b.x = GG->v380.x;
    b.y = GG->v380.y;
    b.z = GG->v380.z;
    if (hit1 && hit2) {
        if (mathVec3Dist(a, b) <= U(GG->inner->unk4D)) {
            return 0;
        }
    }
    dx = mathSinTbl13((s16)(NODE->angle + 0x800));
    dx = U(GG->inner->unk4C) * dx * 1.5;
    dz = mathCosTbl13((s16)(NODE->angle + 0x800));
    dz = U(GG->inner->unk4C) * dz * 1.5;
    hit1 = playerColLineTest(NODE->x, y, NODE->z, NODE->x + dx, y, NODE->z + dz);
    a.x = GG->v380.x;
    a.y = GG->v380.y;
    a.z = GG->v380.z;
    hit2 = playerColLineTest(NODE->x, y, NODE->z, NODE->x - dx, y, NODE->z - dz);
    b.x = GG->v380.x;
    b.y = GG->v380.y;
    b.z = GG->v380.z;
    if (hit1 && hit2) {
        if (mathVec3Dist(a, b) <= U(GG->inner->unk4D)) {
            return 0;
        }
    }
    return 1;
}
#undef gGameWork
#undef playerIsReady_StructA
#undef playerIsReady_StructB
#undef playerColLineTest

#define gGameWork gGameWork__playerColSnapToGround
#define playerIsReady_StructA playerIsReady_StructA__playerColSnapToGround
#define playerIsReady_StructB playerIsReady_StructB__playerColSnapToGround
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;

s32 colLineTest(f32, f32, f32, s32, f32, f32);

void playerColSnapToGround(f32 arg0, f32 arg1, f32 arg2, void *arg3, void *arg4, void *arg5) {
    if (colLineTest(arg0, arg1, arg2, *(s32 *)arg3, *(f32 *)arg4, *(f32 *)arg5) == 1) {
        *(f32 *)arg3 = *(f32 *)((u8 *)&gGameWork + 0x374);
        *(f32 *)arg4 = *(f32 *)((u8 *)&gGameWork + 0x378);
        *(f32 *)arg5 = *(f32 *)((u8 *)&gGameWork + 0x37C);
    }
}
#undef gGameWork
#undef playerIsReady_StructA
#undef playerIsReady_StructB

