#include "common.h"


typedef struct camOperationClaim_Struct {
    u8 pad0[0x18E];
    u16 unk18E;
    u16 unk190;
    u8 pad1[0x1D8 - 0x192];
    u16 unk1D8;
    u8 pad2[2];
    u16 unk1DC;
} camOperationClaim_Struct;

extern camOperationClaim_Struct gGameWork;

s32 camOperationClaim(s32 arg0) {
    if (gGameWork.unk18E == 0) {
        gGameWork.unk18E = 1;
        gGameWork.unk190 = 3;
        gGameWork.unk1D8 = 1;
        gGameWork.unk1DC = 0;
        return 1;
    }
    return 0;
}

/* Readonly diagnostics, formerly D_80188E40.s. */
const u8 D_80188E40[0x700] =
    "camera_create(%04x);\n\000\000\000"
    "g = %x\n\000"
    "%s\244\317\264\373\244\313\302\270\272\337\244\271\244\353\244\316\244\307\241\242\272\356\300\256\244\267\244\336\244\273\244\363\241\243\n\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\276\345\260\314)\000\000"
    "\245\242\245\244\245\263\245\363\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\336\245\303\245\327\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\260\354\310\314\243\263\243\304\260\354\273\376\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\312\270\273\372\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\262\274\260\314)\000\000"
    "\260\354\310\314\243\262\243\304\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\243\310\243\320\245\262\241\274\245\270\311\275\301\365\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\243\310\243\320\261\337\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\243\310\243\320\245\334\245\303\245\257\245\271\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\261\243\320\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\262\243\320\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\241\251\241\251\241\251\245\253\245\341\245\351\000\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\276\345\260\314) \272\356\300\256\n\000\000\000\000"
    "\245\242\245\244\245\263\245\363\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000"
    "\245\336\245\303\245\327\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000\000\000"
    "\260\354\310\314\243\263\243\304\260\354\273\376\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000"
    "\312\270\273\372\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\262\274\260\314) \272\356\300\256\n\000\000\000\000"
    "\260\354\310\314\243\262\243\304\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000"
    "\243\310\243\320\245\262\241\274\245\270\311\275\301\365\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000\000\000"
    "\243\310\243\320\261\337\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000\000\000"
    "\243\310\243\320\245\334\245\303\245\257\245\271\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\261\243\320\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\262\243\320\311\275\274\250\315\321\245\253\245\341\245\351 \272\356\300\256\n\000\000\000\000"
    "d, d->dkind, d->camera, d->disp = %x, %x, %x, %x\n\000\000\000"
    "camera_delete(%04x);\n\000\000\000"
    "%s\244\317\302\270\272\337\244\267\244\312\244\244\244\316\244\307\241\242\272\357\275\374\244\307\244\255\244\336\244\273\244\363\241\243\n\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\276\345\260\314)\000\000"
    "\245\242\245\244\245\263\245\363\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\336\245\303\245\327\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\260\354\310\314\243\263\243\304\260\354\273\376\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\312\270\273\372\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\262\274\260\314)\000\000"
    "\260\354\310\314\243\262\243\304\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\243\310\243\320\245\262\241\274\245\270\311\275\301\365\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\243\310\243\320\261\337\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\243\310\243\320\245\334\245\303\245\257\245\271\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\261\243\320\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\262\243\320\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\241\251\241\251\241\251\245\253\245\341\245\351\000\000\000\000"
    "%s \272\357\275\374\n\000\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\276\345\260\314)\000\000"
    "\245\242\245\244\245\263\245\363\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\336\245\303\245\327\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\260\354\310\314\243\263\243\304\260\354\273\376\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\312\270\273\372\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\241\365\245\242\245\246\245\310\315\321\245\253\245\341\245\351(\262\274\260\314)\000\000"
    "\260\354\310\314\243\262\243\304\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\243\310\243\320\245\262\241\274\245\270\311\275\301\365\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\243\310\243\320\261\337\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\243\310\243\320\245\334\245\303\245\257\245\271\267\277\245\262\241\274\245\270\311\275\274\250\315\321\245\253\245\341\245\351\000\000\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\261\243\320\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\245\255\245\343\245\351\301\252\302\362\262\350\314\314\243\262\243\320\311\275\274\250\315\321\245\253\245\341\245\351\000\000"
    "\241\251\241\251\241\251\245\253\245\341\245\351\000\000\000\000"
    "\260\354\310\314\243\263\243\304\260\354\273\376\311\275\274\250\315\321\245\253\245\341\245\351\244\316\244\310\244\255\244\317\241\242\245\327\245\355\245\273\245\271\244\362\245\257\245\352\245\242\n\000"
    "\272\356\244\303\244\277\275\326\264\326\244\316\312\254\244\316\303\315\244\362\300\337\304\352\n\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";

/* Readonly diagnostics, formerly _ro_camDebugWallDistance.s. */
const u8 D_80189540[0x18] =
    "DIS 3D:%d.%d 2D:%d.%d\000\000";

#define camOperationClaim_Struct camOperationClaim_Struct__camDebugWallDistance
typedef struct camOperationClaim_Struct {
    u8 pad0[0x18E];
    u16 unk18E;
    u16 unk190;
    u8 pad1[0x1D8 - 0x192];
    u16 unk1D8;
    u8 pad2[2];
    u16 unk1DC;
} camOperationClaim_Struct;
extern f32 func_8002FC20(f32);

extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void dbgPrintf(s32, s32, s32, void *, s32, s32, s32, s32);
extern const u8 D_80189540[];

void camDebugWallDistance(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 d;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 sp58;
    f32 sp54;

    x = arg0 - arg3;
    y = arg1 - arg4;
    z = arg2 - arg5;
    sp50 = x * x;
    sp4C = z * z;
    d = func_8002FC20(x * x + y * y + sp4C);
    sp58 = 0.0f;
    sp48 = arg3 - arg0;
    sp44 = arg5 - arg2;
    if (colLineTest(arg0, arg1, arg2, (sp48 / d) * 100.0f + arg0, ((arg4 - arg1) / d) * 100.0f + arg1, (sp44 / d) * 100.0f + arg2) != 0) {
        x = arg0 - *(f32 *)((u8 *)&gGameWork + 0x380);
        y = arg1 - *(f32 *)((u8 *)&gGameWork + 0x384);
        w = arg2 - *(f32 *)((u8 *)&gGameWork + 0x388);
        sp58 = func_8002FC20(x * x + y * y + w * w);
    }
    d = func_8002FC20(sp50 + sp4C);
    sp54 = 0.0f;
    if (colLineTest(arg0, arg1, arg2, (sp48 / d) * 100.0f + arg0, arg1, (sp44 / d) * 100.0f + arg2) != 0) {
        x = arg0 - *(f32 *)((u8 *)&gGameWork + 0x380);
        y = arg1 - *(f32 *)((u8 *)&gGameWork + 0x384);
        w = arg2 - *(f32 *)((u8 *)&gGameWork + 0x388);
        sp54 = func_8002FC20(x * x + y * y + w * w);
    }
    dbgPrintf(9, 0x14, 0x78, D_80189540, (s32)sp58, (s32)((f64)sp58 * 10.0) % 10, (s32)sp54, (s32)((f64)sp54 * 10.0) % 10);
}
#undef camOperationClaim_Struct


typedef struct camDefaultEyeAt_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} camDefaultEyeAt_StructB;
typedef struct camDefaultEyeAt_StructA {
    u8 pad0[0x2C];
    camDefaultEyeAt_StructB *unk2C;
} camDefaultEyeAt_StructA;
typedef struct camDefaultEyeAt_Struct {
    u8 pad0[0xE0];
    camDefaultEyeAt_StructA *unkE0;
    u8 pad1[0x320 - 0xE4];
    f32 unk320;
    u8 pad2[0x374 - 0x324];
    f32 unk374;
    f32 unk378;
    f32 unk37C;
} camDefaultEyeAt_Struct;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);

void camDefaultEyeAt(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    *arg0 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk4 - ((f64) mathSinTbl13(((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk12) * 75.0));
    *arg1 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk8 + 25.0 + (f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unk320);
    *arg2 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unkC - ((f64) mathCosTbl13(((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk12) * 75.0));
    *arg3 = ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk4;
    *arg4 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk8 + 15.0);
    *arg5 = ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unkC;
    if (colLineTestCamera(*arg3, *arg4, *arg5, *arg0, *arg1, *arg2) != 0) {
        *arg0 = ((camDefaultEyeAt_Struct *) &gGameWork)->unk374;
        *arg1 = ((camDefaultEyeAt_Struct *) &gGameWork)->unk378;
        *arg2 = ((camDefaultEyeAt_Struct *) &gGameWork)->unk37C;
    }
}


s32 camEyeAtForYaw(s16 arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6) {
    *arg1 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk4 - ((f64) mathCosTbl13(arg0) * 75.0));
    *arg2 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk8 + 25.0 + (f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unk320);
    *arg3 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unkC - ((f64) mathSinTbl13(arg0) * 75.0));
    *arg4 = ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk4;
    *arg5 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk8 + 15.0);
    *arg6 = ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unkC;
    if (colLineTestCamera(*arg4, *arg5, *arg6, *arg1, *arg2, *arg3) != 0) {
        *arg1 = ((camDefaultEyeAt_Struct *)&gGameWork)->unk374;
        *arg2 = ((camDefaultEyeAt_Struct *)&gGameWork)->unk378;
        *arg3 = ((camDefaultEyeAt_Struct *)&gGameWork)->unk37C;
    }
}

/* Readonly diagnostics, formerly _ro_camChangeToDefault.s. */
const u8 D_80189558[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000";

#define camDefaultEyeAt camDefaultEyeAt__camChangeToDefault

extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern struct camChangeToYaw_Struct0 *D_801BBCD8;
extern void camDefaultEyeAt(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern const u8 D_80189558[];

struct camChangeToDefault_Struct1 {
    u8 pad[0x1C];
    f32 unk1C;
};

struct camChangeToDefault_Struct0 {
    u8 pad[0x2C];
    struct camChangeToDefault_Struct1 *unk2C;
};

void camChangeToDefault(s32 arg0) {
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;

    camDefaultEyeAt(&sp64, &sp60, &sp5C, &sp58, &sp54, &sp50);
    camera_changeEX(D_80189558, 0xE6, arg0, 2, 1, 0.0f, sp64, sp60, sp5C, 0.0f, sp58, sp54, sp50, 0.0f, ((struct camChangeToDefault_Struct0 *)D_801BBCD8)->unk2C->unk1C, -1, -1);
}
#undef camDefaultEyeAt

/* Readonly diagnostics, formerly _ro_camChangeToYaw.s. */
const u8 D_8018959C[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000";

#define camEyeAtForYaw camEyeAtForYaw__camChangeToYaw

struct camChangeToYaw_Struct1 {
    u8 pad[0x1C];
    f32 unk1C;
};

struct camChangeToYaw_Struct0 {
    u8 pad[0x2C];
    struct camChangeToYaw_Struct1 *unk2C;
};

extern s32 camEyeAtForYaw(s16, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern const u8 D_8018959C[];

void camChangeToYaw(s32 arg0, s16 arg1) {
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;

    camEyeAtForYaw(arg1, &sp64, &sp60, &sp5C, &sp58, &sp54, &sp50);
    camera_changeEX(D_8018959C, 0xFB, arg0, 2, 1, 0.0f, sp64, sp60, sp5C, 0.0f, sp58, sp54, sp50, 0.0f, D_801BBCD8->unk2C->unk1C, -1, -1);
}
#undef camEyeAtForYaw


typedef struct camOperationPlayerBlend_Struct0 {
    u8 pad0[0x5C];
    s32 unk5C;
} camOperationPlayerBlend_Struct0;

typedef struct camOperationPlayerBlend_Struct1 {
    u8 pad0[0xEF0];
    u16 unkEF0;
} camOperationPlayerBlend_Struct1;

typedef struct camOperationPlayerBlend_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} camOperationPlayerBlend_Struct2;

extern s32 motionBlendToAll(s32, s32, camOperationPlayerBlend_Struct2, s32);
extern s16 gPlayerRecoverTimer;
extern camOperationPlayerBlend_Struct2 gPlayerIdleMotionReq;

s32 camOperationPlayerBlend(arg0, arg1)
camOperationPlayerBlend_Struct0 *arg0;
s32 arg1;
{
    s32 sp24;
    s32 flags;

    sp24 = arg0->unk5C;
    flags = ((camOperationPlayerBlend_Struct1 *) &gGameWork)->unkEF0;
    if (flags & 0x2000) {
        gPlayerRecoverTimer -= 1;
        if (gPlayerRecoverTimer <= 0) {
            gPlayerRecoverTimer = 0;
            ((camOperationPlayerBlend_Struct1 *) &gGameWork)->unkEF0 = flags & 0xDFFF;
        }
    } else {
        gPlayerRecoverTimer = 0;
    }
    if (motionBlendToAll(arg1, sp24, gPlayerIdleMotionReq, 5) != 0) {
        return 0;
    }
    return 1;
}

extern u8 D_801BBB90[];
extern u8 D_801BBB92[];
extern u8 D_801BBB94[];
extern f32 D_801BBBB4;

extern void camGetViewAngles(void *, void *);
extern void camGetRoll(void *);

typedef struct camOperationSaveView_StructB {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camOperationSaveView_StructB;
typedef struct camOperationSaveView_StructA {
    u8 pad0[0x2C];
    camOperationSaveView_StructB *unk2C;
} camOperationSaveView_StructA;

extern u8 D_801BBB98[];
extern f32 D_801BBB9C;
extern f32 D_801BBBA0;
extern f32 D_801BBBA4;
extern f32 D_801BBBA8;
extern f32 D_801BBBAC;
extern f32 D_801BBBB0;

void camOperationSaveView(void) {
    f32 a;
    f32 b;
    f32 c;

    camGetViewAngles(D_801BBB90, D_801BBB92);
    camGetRoll(D_801BBB94);
    D_801BBBA8 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk3C;
    D_801BBBAC = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk40;
    D_801BBBB0 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk44;
    D_801BBB9C = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk30;
    D_801BBBA0 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk34;
    D_801BBBA4 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk38;
    camGetViewAngles(D_801BBB94 + 2, D_801BBB98);
    a = D_801BBBA8 - D_801BBB9C;
    b = D_801BBBAC - D_801BBBA0;
    c = D_801BBBB0 - D_801BBBA4;
    D_801BBBB4 = func_8002FC20(a * a + b * b + c * c);
}


typedef struct camOperationPlayerMotion_Struct0 {
    u8 pad0[0x5C];
    void *unk5C;
} camOperationPlayerMotion_Struct0;

typedef struct camOperationPlayerMotion_Struct1 {
    u8 pad0[0x1C];
    u32 unk1C;
} camOperationPlayerMotion_Struct1;

extern u16 motionPlay(u32 **, void *);

void camOperationPlayerMotion(camOperationPlayerMotion_Struct0 *arg0, s32 arg1) {
    camOperationPlayerMotion_Struct1 *sp24;
    s32 flags;

    sp24 = arg0->unk5C;
    flags = ((camOperationPlayerBlend_Struct1 *) &gGameWork)->unkEF0;
    if (flags & 0x2000) {
        gPlayerRecoverTimer -= 1;
        if (gPlayerRecoverTimer <= 0) {
            gPlayerRecoverTimer = 0;
            ((camOperationPlayerBlend_Struct1 *) &gGameWork)->unkEF0 = flags & 0xDFFF;
        }
    } else {
        gPlayerRecoverTimer = 0;
    }
    if (sp24->unk1C == 0x01680041) {
        motionPlay(arg1, sp24);
        return;
    }
    motionBlendToAll(arg1, (s32) sp24, gPlayerIdleMotionReq, 5);
}

/* Readonly diagnostics, formerly _ro_cam_operation1_selfview_init.s. */
const u8 D_801895E0[0x70] =
    "STICK X %d   Y %d\000\000\000"
    "c_Hnrad, c_Vnrad = %s%x, %s%x\n\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "EXprocess(cam_operation1_selfview_init)\n\000\000\000";

#define camOperationClaim_Struct camOperationClaim_Struct__cam_operation1_selfview_init
extern s32 gCamDebugModes;
typedef struct camOperationClaim_Struct {
    u8 pad0[0x18E];
    u16 unk18E;
    u16 unk190;
    u8 pad1[0x1D8 - 0x192];
    u16 unk1D8;
    u8 pad2[2];
    u16 unk1DC;
} camOperationClaim_Struct;


typedef struct cam_operation1_selfview_init_Struct {
    u8 pad0[0x18];
    s8 unk18;
    u8 pad19[0xA2 - 0x19];
    s16 unkA2;
    s16 unkA4;
} cam_operation1_selfview_init_Struct;
extern const u8 D_801895E0[];

#define H ((cam_operation1_selfview_init_Struct *)&gGameWork)
#define ABS(x) (((x) < 0) ? -(x) : (x))

#define DPRINT (void)
#define A0 (*(s16 *)p0)
#define A1 (*(s16 *)p1)
void cam_operation1_selfview_init(void *p0, void *p1) {
extern void dbgPrintf();
    f32 x, y;
    s16 t;

    dbgPrintf(8, 0x14, 0x6E, D_801895E0, H->unkA2, H->unkA4);
    x = (ABS(H->unkA2) > 10) ? H->unkA2 : 0.0;
    y = (ABS(H->unkA4) > 10) ? (s32)(H->unkA4 * (u32)H->unk18) : 0.0;
    if (ABS(x) > ABS(y)) {
        A0 = (s16)(A0 + (16.0f * x) / 20.0) & 0x1FFF;
    }
    if (ABS(x) < ABS(y) || (ABS(x) < 10.0f && ABS(y) < 10.0f)) {
        t = A1 + (*(s16 *)D_801BBB98 + (2048.0f * y) / 90.0 - A1) * 0.125;
        if (ABS(t) < 0x800) {
            A1 = t;
        }
    }
    if (gCamDebugModes != 0) {
        DPRINT(D_801895E0 + 0x14, (A0 < 0) ? D_801895E0 + 0x34 : D_801895E0 + 0x38, ABS(A0), (A1 < 0) ? D_801895E0 + 0x3C : D_801895E0 + 0x40, ABS(A1));
    }
    DPRINT(D_801895E0 + 0x44);
}
#undef camOperationClaim_Struct


#define G ((camDefaultEyeAt_Struct *)&gGameWork)

void camSelfviewEyeAt(s16 arg0, s16 arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7) {
    f32 t;

    t = mathCosTbl13(arg1);
    *arg2 = G->unkE0->unk2C->unk4 - (mathCosTbl13(arg0) * (3.0 * t));
    *arg3 = (G->unkE0->unk2C->unk8 + 18.0) - (mathSinTbl13(arg1) * 3.0);
    t = mathCosTbl13(arg1);
    *arg4 = G->unkE0->unk2C->unkC - (mathSinTbl13(arg0) * (3.0 * t));
    t = mathCosTbl13(arg1);
    *arg5 = ((f64)mathCosTbl13(arg0) * (f64)t) + G->unkE0->unk2C->unk4;
    *arg6 = mathSinTbl13(arg1) + (G->unkE0->unk2C->unk8 + 18.0);
    t = mathCosTbl13(arg1);
    *arg7 = ((f64)mathSinTbl13(arg0) * (f64)t) + G->unkE0->unk2C->unkC;
}

/* Readonly diagnostics, formerly _ro_cam_operation1_selfview_main.s. */
const u8 D_80189650[0x108] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000\000"
    "EXprocess(cam_operation1_selfview_main)\n\000\000\000\000"
    "g->Bvx, g->Bvy, g->Bvz = %f, %f, %f\n\000\000\000\000"
    "process(cam_operation1_selfview_main damage_end)\n\000\000\000"
    "process(cam_operation1_selfview_main normal_end)\n\000\000\000"
    "\312\344\300\265\303\346\n";

#define camOperationPlayerBlend camOperationPlayerBlend__cam_operation1_selfview_main
#define cam_operation2_init cam_operation2_init__cam_operation1_selfview_main
#define camOperationPlayerBlend camOperationPlayerBlend_ctx
#undef camOperationPlayerBlend
extern s32 camOperationPlayerBlend();

typedef struct cam_operation1_selfview_main_StructB {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x1C - 0x14];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} cam_operation1_selfview_main_StructB;
typedef struct cam_operation1_selfview_main_StructA {
    u8 pad0[0x2C];
    cam_operation1_selfview_main_StructB *unk2C;
} cam_operation1_selfview_main_StructA;
extern const u8 D_80189650[];
extern f32 D_801BBBB8;
extern struct cam_operation3_main_Struct1 *D_801BBCD0;
extern void gobjSetMidProc();
extern void cam_operation2_init();

#undef cam_operation2_init
#define D_801BBCD0 D_801BBCD0__cam_operation1_selfview_main_e669883c
#define D_801BBCD8 D_801BBCD8__cam_operation1_selfview_main_e669883c
#define camOperationPlayerBlend camOperationPlayerBlend__cam_operation1_selfview_main_e669883c
#define camSelfviewEyeAt camSelfviewEyeAt__cam_operation1_selfview_main_e669883c
#define cam_operation1_selfview_main_StructA cam_operation1_selfview_main_StructA__cam_operation1_selfview_main_e669883c
#define cam_operation1_selfview_main_StructB cam_operation1_selfview_main_StructB__cam_operation1_selfview_main_e669883c
#define cam_operation2_init cam_operation2_init__cam_operation1_selfview_main_e669883c

typedef struct cam_operation1_selfview_main_StructB {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x1C - 0x14];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} cam_operation1_selfview_main_StructB;
typedef struct cam_operation1_selfview_main_StructA {
    u8 pad0[0x2C];
    cam_operation1_selfview_main_StructB *unk2C;
} cam_operation1_selfview_main_StructA;
extern cam_operation1_selfview_main_StructA *D_801BBCD0;
extern cam_operation1_selfview_main_StructA *D_801BBCD8;
extern void camSelfviewEyeAt(s16 arg0, s16 arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7);
extern s32 camOperationPlayerBlend();
extern void cam_operation2_init();

void cam_operation1_selfview_main(s32 arg0, s32 arg1) {
    f32 sp8C, sp88, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C, sp68, sp64, sp60;
    cam_operation1_selfview_main_StructB *v;

    *(s16 *)D_801BBB90 = (s16)(0x800 - D_801BBCD0->unk2C->unk12) & 0x1FFF;
    *(s16 *)D_801BBB92 = 0;
    camSelfviewEyeAt(*(s16 *)D_801BBB90, *(s16 *)D_801BBB92, &sp74, &sp70, &sp6C, &sp68, &sp64, &sp60);
    v = D_801BBCD8->unk2C;
    sp8C = v->unk30 + (sp74 - v->unk30) * 0.25;
    sp88 = v->unk34 + (sp70 - v->unk34) * 0.25;
    sp84 = v->unk38 + (sp6C - v->unk38) * 0.25;
    sp80 = v->unk3C + (sp68 - v->unk3C) * 0.25;
    sp7C = v->unk40 + (sp64 - v->unk40) * 0.25;
    sp78 = v->unk44 + (sp60 - v->unk44) * 0.25;
    camera_changeEX(D_80189650, 0x1AD, arg0, 0, 1, 0.0f, sp8C, sp88, sp84, 0.0f, sp80, sp7C, sp78, 0.0f, v->unk1C, -1, -1);
    if (camOperationPlayerBlend(arg0, arg1) == 0) {
        *(s16 *)D_801BBB90 = (s16)(0x800 - D_801BBCD0->unk2C->unk12) & 0x1FFF;
        *(s16 *)D_801BBB92 = 0;
        *(s16 *)D_801BBB98 = 0;
        D_801BBBB8 = 8.0f;
        gobjSetMidProc(arg0, cam_operation2_init);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef camOperationPlayerBlend
#undef camSelfviewEyeAt
#undef cam_operation1_selfview_main_StructA
#undef cam_operation1_selfview_main_StructB
#undef cam_operation2_init
#define cam_operation2_init cam_operation2_init__cam_operation1_selfview_main
#undef camOperationPlayerBlend
#undef cam_operation2_init

/* Readonly diagnostics, formerly _ro_cam_operation2_init.s. */
const u8 D_80189758[0x8C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000\000"
    "EXprocess(cam_operation2_init)\n\000"
    "g->Bvx, g->Bvy, g->Bvz = %f, %f, %f\n\000\000\000";

#define camDebugWallDistance camDebugWallDistance__cam_operation2_init
#define cam_operation1_selfview_init cam_operation1_selfview_init__cam_operation2_init

typedef struct cam_operation2_init_Struct2 {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x1C - 0x14];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    u8 pad34[0x38 - 0x34];
    f32 unk38;
} cam_operation2_init_Struct2;
typedef struct cam_operation2_init_Struct1 {
    u8 pad0[0x2C];
    cam_operation2_init_Struct2 *unk2C;
} cam_operation2_init_Struct1;
typedef struct cam_operation2_init_Struct4 {
    u8 pad0[0x22];
    u8 unk22;
} cam_operation2_init_Struct4;
typedef struct cam_operation2_init_Struct0 {
    u8 pad0[0x24];
    cam_operation2_init_Struct4 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation2_init_Struct0;
typedef struct cam_operation2_init_Struct3 {
    u8 pad0[0x9E];
    u16 unk9E;
    u8 padA0[0xE8 - 0xA0];
    cam_operation2_init_Struct1 *unkE8;
    u8 padEC[0x380 - 0xEC];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad38C[0xEF0 - 0x38C];
    u16 unkEF0;
} cam_operation2_init_Struct3;

extern const u8 D_80189758[];
extern void D_80117F64();
extern void camDebugWallDistance(f32, f32, f32, f32, f32, f32);
extern void cam_operation1_selfview_init(void *, void *);
extern u8 playerMoveMain[];
extern u8 playerDamageStart[];

#define G_80118768 ((cam_operation2_init_Struct3 *) &gGameWork)
#define YAW_80118768 (*(s16 *) D_801BBB90)
#define PITCH_80118768 (*(s16 *) D_801BBB92)

void cam_operation2_init(cam_operation2_init_Struct0 *arg0) {
    f32 sp9C, sp98, sp94, sp90, sp8C, sp88;
    f32 sp84, sp80, sp7C, sp78, sp74, sp70;
    f32 sp6C, sp68, sp64;
    cam_operation2_init_Struct2 *t;

    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
    arg0->unk24->unk22 = 0;
    if (G_80118768->unkEF0 & 0x1000) {
        arg0->unk24->unk22 = 1;
        camChangeToDefault((s32) arg0);
        gobjSetMidProc(arg0, playerDamageStart);
        return;
    }
    if (!(G_80118768->unk9E & 4) || (gGameWork.unk18E != 0) || !(arg0->unk30 & 4)) {
        arg0->unk24->unk22 = 1;
        camChangeToDefault((s32) arg0);
        gobjSetMidProc(arg0, playerMoveMain);
        return;
    }
    D_80117F64(arg0);
    cam_operation1_selfview_init(D_801BBB90, D_801BBB92);
    camSelfviewEyeAt(YAW_80118768, PITCH_80118768, &sp84, &sp80, &sp7C, &sp78, &sp74, &sp70);
    sp6C = 7.5 * mathCosTbl13(PITCH_80118768) * mathCosTbl13(YAW_80118768) + sp84;
    sp68 = (f32) (((f64) mathSinTbl13(PITCH_80118768) * 7.5) + (f64) sp80);
    sp64 = 7.5 * mathCosTbl13(PITCH_80118768) * mathSinTbl13(YAW_80118768) + sp7C;
    if (colLineTestCamera(sp84, sp80, sp7C, sp6C, sp68, sp64) != 0) {
        sp84 += G_80118768->unk380 - sp6C;
        sp80 += G_80118768->unk384 - sp68;
        sp7C += G_80118768->unk388 - sp64;
    }
    t = G_80118768->unkE8->unk2C;
    if ((f64) func_8002FC20((sp84 - t->unk30) * (sp84 - t->unk30) + (sp7C - t->unk38) * (sp7C - t->unk38)) < 1.5) {
        D_801BBBB8 = 4.0f;
    }
    t = ((cam_operation2_init_Struct1 *) D_801BBCD8)->unk2C;
    sp9C = t->unk30 + ((sp84 - t->unk30) / D_801BBBB8);
    sp98 = sp80;
    sp94 = t->unk38 + ((sp7C - t->unk38) / D_801BBBB8);
    sp90 = sp78;
    sp8C = sp74;
    sp88 = sp70;
    camDebugWallDistance(sp9C, sp80, sp94, sp78, sp74, sp70);
    camera_changeEX(D_80189758, 0x20B, (s32) arg0, 0, 1, 10.0f, sp9C, sp98, sp94, 10.0f, sp90, sp8C, sp88, 0.0f, ((struct camChangeToDefault_Struct0 *) D_801BBCD8)->unk2C->unk1C, -1, -1);
    ((cam_operation2_init_Struct1 *) D_801BBCD0)->unk2C->unk12 = (s16) (0x800 - YAW_80118768) & 0x1FFF;
}
#undef camDebugWallDistance
#undef cam_operation1_selfview_init

#define camOperationPlayerBlend camOperationPlayerBlend__camOperation2Start
#define camOperationSaveView camOperationSaveView__camOperation2Start

extern s32 camOperationPlayerBlend();
extern void camOperationSaveView();
extern void cam_operation2_main();

void camOperation2Start(s32 arg0) {
    if (camOperationPlayerBlend() == 0) {
        camOperationSaveView();
        gobjSetMidProc(arg0, cam_operation2_main);
    }
}
#undef camOperationPlayerBlend
#undef camOperationSaveView

#undef G
/* Readonly diagnostics, formerly _ro_cam_operation2_main.s. */
const u8 D_801897E4[0x70] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000\000"
    "process(cam_operation2_main damage_end)\n\000\000\000";
const u8 D_80189854[0x78] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000\000"
    "process(cam_operation2_main normal_end)\n\000\000\000\000"
    "\312\344\300\265\303\346\n";
const u8 D_801898CC[0x148] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000\000"
    "EXprocess(cam_operation3_init1)\n\000\000\000\000"
    "DIS_3D2(PGx, PGy + CGAY_INIT, PGz, CGax, CGay, CGaz) = %f\n\000\000"
    "g->Bvx, g->Bvy, g->Bvz = %f, %f, %f\n\000\000\000\000"
    "process(cam_operation3_main damage_end)\n\000\000\000\000"
    "process(cam_operation3_main normal_end)\n\000\000\000\000"
    "c_Vnrad(1) = %s%x\n\000\000"
    "-\000\000\000"
    "\000\000\000\000"
    "\312\344\300\265\303\346\n";

#define D_801897E4 D_801897E4__cam_operation2_main
#define D_80189854 D_80189854__cam_operation2_main
#define D_801898CC D_801898CC__cam_operation2_main
#define cam_operation3_main_Struct0 cam_operation3_main_Struct0__cam_operation2_main
#define cam_operation3_main_Struct1 cam_operation3_main_Struct1__cam_operation2_main
#define cam_operation3_main_Struct2 cam_operation3_main_Struct2__cam_operation2_main
#define cam_operation3_main_Struct3 cam_operation3_main_Struct3__cam_operation2_main
#define cam_operation3_main_Struct4 cam_operation3_main_Struct4__cam_operation2_main
#define camUpFromRoll camUpFromRoll__cam_operation2_main
typedef struct cam_operation3_main_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C - 0x10];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    u8 pad34[0x38 - 0x34];
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation3_main_Struct2;
typedef struct cam_operation3_main_Struct1 {
    u8 pad0[0x2C];
    cam_operation3_main_Struct2 *unk2C;
} cam_operation3_main_Struct1;
typedef struct cam_operation3_main_Struct3 {
    u8 pad0[0x9E];
    u16 unk9E;
    u8 padA0[0xE8 - 0xA0];
    cam_operation3_main_Struct1 *unkE8;
    u8 padEC[0x380 - 0xEC];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad38C[0xEF0 - 0x38C];
    u16 unkEF0;
} cam_operation3_main_Struct3;
#define G ((cam_operation3_main_Struct3 *)&gGameWork)
#define PITCH (*(s16 *)D_801BBB92)
#define YAW (*(s16 *)D_801BBB90)
typedef struct cam_operation3_main_Struct4 {
    u8 pad0[0x22];
    u8 unk22;
} cam_operation3_main_Struct4;
typedef struct cam_operation3_main_Struct0 {
    u8 pad0[0x24];
    cam_operation3_main_Struct4 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation3_main_Struct0;
extern void camUpFromRoll(s16, s16, s16, void *, void *, void *);

extern const u8 D_801897E4[];
extern const u8 D_80189854[];
extern const u8 D_801898CC[];

typedef struct cam_operation2_main_Struct {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} cam_operation2_main_Struct;

void cam_operation2_main(cam_operation3_main_Struct0 *arg0, s32 arg1)
{
    f32 sp9C, sp98, sp94, sp90, sp8C, sp88, sp84, sp80, a, sp78, sp74, sp70;
    s16 sp6E, sp6C;
    f32 sp68;
    cam_operation2_main_Struct *c;

    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
    if (G->unkEF0 & 0x1000) {
        camera_changeEX(D_801897E4, 0x235, (s32)arg0, 2, 1, 0.0f, D_801BBB9C, D_801BBBA0, D_801BBBA4, 0.0f, D_801BBBA8, D_801BBBAC, D_801BBBB0, 0.0f, ((cam_operation2_main_Struct *)G->unkE8->unk2C)->unk1C, -1, -1);
        if (gCamDebugModes != 0) {
            DPRINT(D_801897E4 + 0x44); /* "process(cam_operation2_main damage_end)\n" */
        }
        gobjSetMidProc(arg0, playerDamageStart);
    } else if (!(G->unk9E & 1) || ((camOperationClaim_Struct *)&gGameWork)->unk18E != 0 || !(arg0->unk30 & 4)) {
        camera_changeEX(D_80189854, 0x244, (s32)arg0, 2, 1, 0.0f, D_801BBB9C, D_801BBBA0, D_801BBBA4, 0.0f, D_801BBBA8, D_801BBBAC, D_801BBBB0, 0.0f, ((cam_operation2_main_Struct *)G->unkE8->unk2C)->unk1C, -1, -1);
        if (gCamDebugModes != 0) {
            DPRINT(D_80189854 + 0x44); /* "process(cam_operation2_main normal_end)\n" */
        }
        gobjSetMidProc(arg0, playerMoveMain);
    } else {
        camOperationPlayerMotion((camOperationPlayerMotion_Struct0 *)arg0, arg1);
        cam_operation1_selfview_init(D_801BBB90, D_801BBB92);
        sp84 = (sp68 = mathCosTbl13(PITCH), mathCosTbl13(YAW)) * (D_801BBBB4 * sp68) + D_801BBB9C;
        sp80 = (mathSinTbl13(PITCH) * D_801BBBB4) + D_801BBBA0;
        a = (sp68 = mathCosTbl13(PITCH), mathSinTbl13(YAW)) * (D_801BBBB4 * sp68) + D_801BBBA4;
        c = (cam_operation2_main_Struct *)G->unkE8->unk2C;
        sp90 = (f32)((f64)c->unk3C + ((f64)(sp84 - c->unk3C) * 0.25));
        sp8C = sp80;
        sp88 = (f32)((f64)c->unk44 + ((f64)(a - c->unk44) * 0.25));
        sp78 = (f32)(((f64)(sp68 = mathCosTbl13(PITCH), mathCosTbl13(YAW)) * (8.5 * (f64)sp68)) + (f64)D_801BBB9C);
        sp74 = (f32)(((f64)mathSinTbl13(PITCH) * 8.5) + (f64)D_801BBBA0);
        sp70 = (f32)(((f64)(sp68 = mathCosTbl13(PITCH), mathSinTbl13(YAW)) * (8.5 * (f64)sp68)) + (f64)D_801BBBA4);
        if (colLineTestCamera(D_801BBB9C, D_801BBBA0, D_801BBBA4, sp78, sp74, sp70) != 0) {
            if (gCamDebugModes != 0) {
                DPRINT(D_80189854 + 0x70); /* "補正中" (correcting), EUC-JP in the ROM */
            }
            sp9C = (G->unk380 - sp78) + D_801BBB9C;
            sp98 = (G->unk384 - sp74) + D_801BBBA0;
            sp94 = (G->unk388 - sp70) + D_801BBBA4;
        } else {
            sp9C = D_801BBB9C;
            sp98 = D_801BBBA0;
            sp94 = D_801BBBA4;
        }
        c = (cam_operation2_main_Struct *)G->unkE8->unk2C;
        camDebugWallDistance(c->unk30, c->unk34, c->unk38, sp90, sp8C, sp88);
        camera_changeEX(D_801898CC, 0x26D, (s32)arg0, 0, 1, 0.0f, sp9C, sp98, sp94, 0.0f, sp90, sp8C, sp88, 0.0f, ((cam_operation2_main_Struct *)G->unkE8->unk2C)->unk1C, -1, -1);
        camGetViewAngles(&sp6E, &sp6C);
        c = (cam_operation2_main_Struct *)G->unkE8->unk2C;
        camUpFromRoll(sp6E, sp6C, *(s16 *)D_801BBB94, &c->unk48, &c->unk4C, &c->unk50);
    }
}
#undef G
#undef PITCH
#undef YAW
#undef D_801897E4
#undef D_80189854
#undef D_801898CC
#undef cam_operation3_main_Struct0
#undef cam_operation3_main_Struct1
#undef cam_operation3_main_Struct2
#undef cam_operation3_main_Struct3
#undef cam_operation3_main_Struct4
#undef camUpFromRoll
#define G ((camDefaultEyeAt_Struct *)&gGameWork)

#define camOperationPlayerBlend camOperationPlayerBlend__camOperation3Start
#define camOperationSaveView camOperationSaveView__camOperation3Start
#define cam_operation3_main cam_operation3_main__camOperation3Start
extern s32 camOperationPlayerBlend();
extern void camOperationSaveView();
extern void cam_operation3_main();

void camOperation3Start(s32 arg0) {
    if (camOperationPlayerBlend() == 0) {
        camOperationSaveView();
        gobjSetMidProc(arg0, cam_operation3_main);
    }
}
#undef camOperationPlayerBlend
#undef camOperationSaveView
#undef cam_operation3_main

void func_80119134(void) {
}

/* Readonly diagnostics, formerly _ro_cam_operation3_main.s. */
const u8 D_80189A14[0x10C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/camera/cam_operation.c\000\000\000\000"
    "process(cam_operation4_init)\n\000\000\000"
    "process(cam_operation4_main)\n\000\000\000"
    "process(cam_operationA_end)\n\000\000\000\000"
    "\242\250\242\250\242\250\242\250\242\250 \245\327\245\354\245\244\245\344\241\274\244\246\244\264\244\261\241\252 \242\250\242\250\242\250\242\250\242\250\n\000\000\000"
    "\242\250\242\250\242\250 \244\336\244\242\302\324\244\306\241\242\244\336\244\300\302\324\244\301\276\365\302\326\244\313\244\312\244\303\244\306\244\312\244\244\244\253\244\351 \242\250\242\250\242\250\n\000\000\000"
    "\000\000\000";

#define D_801BBCD0 D_801BBCD0__cam_operation3_main
#define camDebugWallDistance camDebugWallDistance__cam_operation3_main
#define cam_operation1_selfview_init cam_operation1_selfview_init__cam_operation3_main

typedef struct cam_operation3_main_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C - 0x10];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    u8 pad34[0x38 - 0x34];
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation3_main_Struct2;

typedef struct cam_operation3_main_Struct1 {
    u8 pad0[0x2C];
    cam_operation3_main_Struct2 *unk2C;
} cam_operation3_main_Struct1;

typedef struct cam_operation3_main_Struct4 {
    u8 pad0[0x22];
    u8 unk22;
} cam_operation3_main_Struct4;

typedef struct cam_operation3_main_Struct0 {
    u8 pad0[0x24];
    cam_operation3_main_Struct4 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation3_main_Struct0;

typedef struct cam_operation3_main_Struct3 {
    u8 pad0[0x9E];
    u16 unk9E;
    u8 padA0[0xE8 - 0xA0];
    cam_operation3_main_Struct1 *unkE8;
    u8 padEC[0x380 - 0xEC];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad38C[0xEF0 - 0x38C];
    u16 unkEF0;
} cam_operation3_main_Struct3;

extern s32 mathAtan2Tbl13(f32, f32);
extern void camDebugWallDistance(f32, f32, f32, f32, f32, f32);
extern void cam_operation1_selfview_init(void *, void *);
extern void camUpFromRoll(s16, s16, s16, void *, void *, void *);
extern void camFitEyeAt(s16, s16, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern const u8 D_80189A14[];

extern cam_operation3_main_Struct1 *D_801BBCD0;

#define G ((cam_operation3_main_Struct3 *)&gGameWork)
#define YAW (*(s16 *)D_801BBB90)
#define PITCH (*(s16 *)D_801BBB92)
#define CALC() mathAtan2Tbl13(spB4 - spC0, func_8002FC20((spC4 - spB8) * (spC4 - spB8) + (spBC - spB0) * (spBC - spB0)))

#undef CALC
#undef D_801BBCD0
#undef G
#undef PITCH
#undef YAW
#undef camDebugWallDistance
#undef cam_operation1_selfview_init
#define gGameWork gGameWork__cam_operation3_main_6c1b8323
#define D_801BBCD0 D_801BBCD0__cam_operation3_main_6c1b8323
#define D_801BBCD8 D_801BBCD8__cam_operation3_main_6c1b8323
#define camOperationClaim_Struct camOperationClaim_Struct__cam_operation3_main_6c1b8323
#define camDebugWallDistance camDebugWallDistance__cam_operation3_main_6c1b8323
#define camDefaultEyeAt_Struct camDefaultEyeAt_Struct__cam_operation3_main_6c1b8323
#define camDefaultEyeAt_StructA camDefaultEyeAt_StructA__cam_operation3_main_6c1b8323
#define camDefaultEyeAt_StructB camDefaultEyeAt_StructB__cam_operation3_main_6c1b8323
#define camChangeToYaw camChangeToYaw__cam_operation3_main_6c1b8323
#define camChangeToYaw_Struct0 camChangeToYaw_Struct0__cam_operation3_main_6c1b8323
#define camChangeToYaw_Struct1 camChangeToYaw_Struct1__cam_operation3_main_6c1b8323
#define camOperationPlayerMotion camOperationPlayerMotion__cam_operation3_main_6c1b8323
#define camOperationPlayerMotion_Struct0 camOperationPlayerMotion_Struct0__cam_operation3_main_6c1b8323
#define cam_operation1_selfview_init cam_operation1_selfview_init__cam_operation3_main_6c1b8323
#define cam_operation3_main_Struct0 cam_operation3_main_Struct0__cam_operation3_main_6c1b8323
#define cam_operation3_main_Struct1 cam_operation3_main_Struct1__cam_operation3_main_6c1b8323
#define cam_operation3_main_Struct2 cam_operation3_main_Struct2__cam_operation3_main_6c1b8323
#define cam_operation3_main_Struct3 cam_operation3_main_Struct3__cam_operation3_main_6c1b8323
#define cam_operation3_main_Struct4 cam_operation3_main_Struct4__cam_operation3_main_6c1b8323
#define CALC() mathAtan2Tbl13(spB4 - spC0, func_8002FC20((spC4 - spB8) * (spC4 - spB8) + (spBC - spB0) * (spBC - spB0)))
#define G ((cam_operation3_main_Struct3 *)&gGameWork)
#define PITCH (*(s16 *)D_801BBB92)
#define YAW (*(s16 *)D_801BBB90)
typedef struct cam_operation3_main_Struct0 cam_operation3_main_Struct0;
typedef struct camOperationClaim_Struct {
    u8 pad0[0x18E];
    u16 unk18E;
    u16 unk190;
    u8 pad1[0x1D8 - 0x192];
    u16 unk1D8;
    u8 pad2[2];
    u16 unk1DC;
} camOperationClaim_Struct;
extern camOperationClaim_Struct gGameWork;
struct camChangeToYaw_Struct1 {
    u8 pad[0x1C];
    f32 unk1C;
};
struct camChangeToYaw_Struct0 {
    u8 pad[0x2C];
    struct camChangeToYaw_Struct1 *unk2C;
};
extern struct camChangeToYaw_Struct0 *D_801BBCD8;
typedef struct camDefaultEyeAt_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} camDefaultEyeAt_StructB;
typedef struct camDefaultEyeAt_StructA {
    u8 pad0[0x2C];
    camDefaultEyeAt_StructB *unk2C;
} camDefaultEyeAt_StructA;
typedef struct camDefaultEyeAt_Struct {
    u8 pad0[0xE0];
    camDefaultEyeAt_StructA *unkE0;
    u8 pad1[0x320 - 0xE4];
    f32 unk320;
    u8 pad2[0x374 - 0x324];
    f32 unk374;
    f32 unk378;
    f32 unk37C;
} camDefaultEyeAt_Struct;
#define G ((camDefaultEyeAt_Struct *)&gGameWork)
void camChangeToYaw(s32 arg0, s16 arg1);
typedef struct camOperationPlayerMotion_Struct0 {
    u8 pad0[0x5C];
    void *unk5C;
} camOperationPlayerMotion_Struct0;
void camOperationPlayerMotion(camOperationPlayerMotion_Struct0 *arg0, s32 arg1);


typedef struct cam_operation3_main_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C - 0x10];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    u8 pad34[0x38 - 0x34];
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation3_main_Struct2;

typedef struct cam_operation3_main_Struct1 {
    u8 pad0[0x2C];
    cam_operation3_main_Struct2 *unk2C;
} cam_operation3_main_Struct1;

typedef struct cam_operation3_main_Struct4 {
    u8 pad0[0x22];
    u8 unk22;
} cam_operation3_main_Struct4;

struct cam_operation3_main_Struct0 {
    u8 pad0[0x24];
    cam_operation3_main_Struct4 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};

typedef struct cam_operation3_main_Struct3 {
    u8 pad0[0x9E];
    u16 unk9E;
    u8 padA0[0xE8 - 0xA0];
    cam_operation3_main_Struct1 *unkE8;
    u8 padEC[0x380 - 0xEC];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad38C[0xEF0 - 0x38C];
    u16 unkEF0;
} cam_operation3_main_Struct3;
extern void camDebugWallDistance(f32, f32, f32, f32, f32, f32);
extern void cam_operation1_selfview_init(void *, void *);

extern cam_operation3_main_Struct1 *D_801BBCD0;

#define G ((cam_operation3_main_Struct3 *)&gGameWork)
#define YAW (*(s16 *)D_801BBB90)
#define PITCH (*(s16 *)D_801BBB92)
#define CALC() mathAtan2Tbl13(spB4 - spC0, func_8002FC20((spC4 - spB8) * (spC4 - spB8) + (spBC - spB0) * (spBC - spB0)))

void cam_operation3_main(cam_operation3_main_Struct0 *arg0) {
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    s16 spA2;
    s16 spA0;
    f32 sp9C;
    f32 dx;
    f32 dz;
    f32 dx1, dz1, dx2, dz2, dx3, dz3, dx4, dz4, dx5, dz5;
    s32 v1;

    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
    if (G->unkEF0 & 0x1000) {
        arg0->unk24->unk22 = 1;
        camChangeToYaw((s32)arg0, YAW);
        gobjSetMidProc(arg0, playerDamageStart);
        return;
    }
    if (!(G->unk9E & 2) || (((camOperationClaim_Struct *)&gGameWork)->unk18E != 0) || !(arg0->unk30 & 4)) {
        arg0->unk24->unk22 = 1;
        camChangeToYaw((s32)arg0, YAW);
        gobjSetMidProc(arg0, playerMoveMain);
        return;
    }
    {
extern void camOperationPlayerMotion();
        camOperationPlayerMotion(arg0);
    }
    cam_operation1_selfview_init(D_801BBB90, D_801BBB92);
    if (PITCH >= 0x601) {
        PITCH = 0x600;
    }
    if (PITCH < -0x600) {
        PITCH = -0x600;
    }
    spC4 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk3C - ((sp9C = mathCosTbl13(PITCH), mathCosTbl13(YAW)) * (D_801BBBB4 * sp9C));
    spC0 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk40 - (mathSinTbl13(PITCH) * D_801BBBB4);
    spBC = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk44 - ((sp9C = mathCosTbl13(PITCH), mathSinTbl13(YAW)) * (D_801BBBB4 * sp9C));
    spB8 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk3C + (D_801BBCD0->unk2C->unk4 - ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk3C) * 0.25;
    spB4 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk40 + ((D_801BBCD0->unk2C->unk8 + 15.0) - ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk40) * 0.25;
    spB0 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk44 + (D_801BBCD0->unk2C->unkC - ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk44) * 0.25;
    if (gCamDebugModes != 0) {
        dx = spC4 - spB8;
        dz = spBC - spB0;
        if (mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx * dx + dz * dz)) & 0x1000) {
            dx1 = spC4 - spB8;
            dz1 = spBC - spB0;
            mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx1 * dx1 + dz1 * dz1));
        } else {
            dx2 = spC4 - spB8;
            dz2 = spBC - spB0;
            mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx2 * dx2 + dz2 * dz2));
        }
        dx3 = spC4 - spB8;
        dz3 = spBC - spB0;
        if (mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx3 * dx3 + dz3 * dz3)) & 0x1000) {
            dx4 = spC4 - spB8;
            dz4 = spBC - spB0;
            v1 = (mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx4 * dx4 + dz4 * dz4)) & 0x1FFF) - 0x2000;
        } else {
            dx5 = spC4 - spB8;
            dz5 = spBC - spB0;
            v1 = mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx5 * dx5 + dz5 * dz5)) & 0x1FFF;
        }
        if (v1 < 0) {
            if (CALC() & 0x1000) {
                CALC();
            } else {
                CALC();
            }
        } else {
            if (CALC() & 0x1000) {
                CALC();
            } else {
                CALC();
            }
        }
    }
    camFitEyeAt(YAW, PITCH, &spC4, &spC0, &spBC, &spB8, &spB4, &spB0);
    spAC = (sp9C = mathCosTbl13(PITCH), mathCosTbl13(YAW)) * (6.5 * sp9C) + spC4;
    spA8 = mathSinTbl13(PITCH) * 6.5 + spC0;
    spA4 = (sp9C = mathCosTbl13(PITCH), mathSinTbl13(YAW)) * (6.5 * sp9C) + spBC;
    if (colLineTestCamera(spC4, spC0, spBC, spAC, spA8, spA4) != 0) {
        spC4 += G->unk380 - spAC;
        spC0 += G->unk384 - spA8;
        spBC += G->unk388 - spA4;
    }
    spC4 = G->unkE8->unk2C->unk30 + (spC4 - G->unkE8->unk2C->unk30) * 0.25;
    spBC = G->unkE8->unk2C->unk38 + (spBC - G->unkE8->unk2C->unk38) * 0.25;
    camDebugWallDistance(spC4, spC0, spBC, spB8, spB4, spB0);
    camera_changeEX(D_80189A14, 0x310, (s32)arg0, 0, 1, 0.0f, spC4, spC0, spBC, 0.0f, spB8, spB4, spB0, 0.0f, ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk1C, -1, -1);
    if (func_8002FC20((spC4 - D_801BBCD0->unk2C->unk4) * (spC4 - D_801BBCD0->unk2C->unk4) + (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) * (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) + (spBC - D_801BBCD0->unk2C->unkC) * (spBC - D_801BBCD0->unk2C->unkC)) < 8.6) {
        arg0->unk24->unk22 = 0;
    } else if (func_8002FC20((spC4 - D_801BBCD0->unk2C->unk4) * (spC4 - D_801BBCD0->unk2C->unk4) + (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) * (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) + (spBC - D_801BBCD0->unk2C->unkC) * (spBC - D_801BBCD0->unk2C->unkC)) > 12.0) {
        arg0->unk24->unk22 = 1;
    }
    camGetViewAngles(&spA2, &spA0);
    camUpFromRoll(spA2, spA0, *(s16 *)D_801BBB94, &((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk48, &((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk48 + 1, &((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk48 + 2);
}
#undef CALC
#undef G
#undef PITCH
#undef YAW
#undef gGameWork
#undef D_801BBCD0
#undef D_801BBCD8
#undef camOperationClaim_Struct
#undef camDebugWallDistance
#undef camDefaultEyeAt_Struct
#undef camDefaultEyeAt_StructA
#undef camDefaultEyeAt_StructB
#undef camChangeToYaw
#undef camChangeToYaw_Struct0
#undef camChangeToYaw_Struct1
#undef camOperationPlayerMotion
#undef camOperationPlayerMotion_Struct0
#undef cam_operation1_selfview_init
#undef cam_operation3_main_Struct0
#undef cam_operation3_main_Struct1
#undef cam_operation3_main_Struct2
#undef cam_operation3_main_Struct3
#undef cam_operation3_main_Struct4
#define CALC() mathAtan2Tbl13(spB4 - spC0, func_8002FC20((spC4 - spB8) * (spC4 - spB8) + (spBC - spB0) * (spBC - spB0)))
#define D_801BBCD0 D_801BBCD0__cam_operation3_main
#define G ((cam_operation3_main_Struct3 *)&gGameWork)
#define PITCH (*(s16 *)D_801BBB92)
#define YAW (*(s16 *)D_801BBB90)
#define camDebugWallDistance camDebugWallDistance__cam_operation3_main
#define cam_operation1_selfview_init cam_operation1_selfview_init__cam_operation3_main
#undef D_801BBCD0
#undef camDebugWallDistance
#undef cam_operation1_selfview_init

#define camOperationClaim camOperationClaim__cam_operation4_init
#define cam_operation4_main cam_operation4_main__cam_operation4_init
s32 camOperationClaim(s32 arg0);
void cam_operation4_main(s32 arg0, s32 arg1);


void cam_operation4_init(s32 arg0, s32 arg1) {
    if (camOperationClaim(0) != 0) {
        camGetViewAngles(D_801BBB90, D_801BBB92);
        camGetRoll(D_801BBB94);
        gobjSetMidProc(arg0, cam_operation4_main);
    }
}
#undef camOperationClaim
#undef cam_operation4_main

#define cam_operationA_end cam_operationA_end__cam_operation4_main

extern u16 D_801BBC8E;
extern void cam_operationA_end();

void cam_operation4_main(s32 arg0, s32 arg1) {
    if (!(D_801BBC8E & 4)) {
        gobjSetMidProc(arg0, cam_operationA_end);
    }
}
#undef cam_operationA_end


extern u8 gCamDanjonSlowRise;
extern u8 gCamDanjonEyeYPending;
extern u8 gCamDanjonAtYPending;
extern void cam_danjon_main();

void cam_operationA_end(s32 arg0, s32 arg1) {
    if (gGameWork.unk1DC == 1) {
        *(u16 *)((u8 *)&gGameWork + 0x1DA) = 2;
        gCamDanjonSlowRise = gCamDanjonEyeYPending = gCamDanjonAtYPending = 0;
        gobjSetMidProc(arg0, cam_danjon_main, &gGameWork);
    }
}

