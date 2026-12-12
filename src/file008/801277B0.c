#include "common.h"


void roomMarkerIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define roomMarkerMain roomMarkerMain__roomMarkerInit

extern s32 dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void gobjSetMidProc(void *, s32);
extern u8 gNdataModelDobjDesc[];
extern void roomMarkerMain(s32 arg0, s32 arg1);

void roomMarkerInit(s32 arg0, s32 arg1) {
    dobjCreateWrapper(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, roomMarkerMain);
}
#undef roomMarkerMain

/* Readonly diagnostics, formerly D_8018CB20.s. */
const u8 D_8018CB20[0x28] =
    "marker_init kaisi\n\000\000"
    "light_init kaisi\n\000\000";

/* Readonly diagnostics, formerly D_8018CB48.s. */
const u8 D_8018CB48[0x8] =
    "FOG_R\000\000";

/* Readonly diagnostics, formerly D_8018CB50.s. */
const u8 D_8018CB50[0x8] =
    "FOG_G\000\000";

/* Readonly diagnostics, formerly D_8018CB58.s. */
const u8 D_8018CB58[0x8] =
    "FOG_B\000\000";

/* Readonly diagnostics, formerly D_8018CB60.s. */
const u8 D_8018CB60[0x8] =
    "FOG_A\000\000";

/* Readonly diagnostics, formerly D_8018CB68.s. */
const u8 D_8018CB68[0x8] =
    "AMB_R\000\000";

/* Readonly diagnostics, formerly D_8018CB70.s. */
const u8 D_8018CB70[0x8] =
    "AMB_G\000\000";

/* Readonly diagnostics, formerly D_8018CB78.s. */
const u8 D_8018CB78[0x8] =
    "AMB_B\000\000";

/* Readonly diagnostics, formerly D_8018CB80.s. */
const u8 D_8018CB80[0x8] =
    "CO1_R\000\000";

/* Readonly diagnostics, formerly D_8018CB88.s. */
const u8 D_8018CB88[0x8] =
    "CO1_G\000\000";

/* Readonly diagnostics, formerly D_8018CB90.s. */
const u8 D_8018CB90[0x8] =
    "CO1_B\000\000";

/* Readonly diagnostics, formerly D_8018CB98.s. */
const u8 D_8018CB98[0x8] =
    "DI1_X\000\000";

/* Readonly diagnostics, formerly D_8018CBA0.s. */
const u8 D_8018CBA0[0x8] =
    "DI1_Y\000\000";

/* Readonly diagnostics, formerly D_8018CBA8.s. */
const u8 D_8018CBA8[0x8] =
    "DI1_Z\000\000";

/* Readonly diagnostics, formerly D_8018CBB0.s. */
const u8 D_8018CBB0[0x8] =
    "CO2_R\000\000";

/* Readonly diagnostics, formerly D_8018CBB8.s. */
const u8 D_8018CBB8[0x8] =
    "CO2_G\000\000";

/* Readonly diagnostics, formerly D_8018CBC0.s. */
const u8 D_8018CBC0[0x8] =
    "CO2_B\000\000";

/* Readonly diagnostics, formerly D_8018CBC8.s. */
const u8 D_8018CBC8[0x8] =
    "DI2_X\000\000";

/* Readonly diagnostics, formerly D_8018CBD0.s. */
const u8 D_8018CBD0[0x8] =
    "DI2_Y\000\000";

/* Readonly diagnostics, formerly D_8018CBD8.s. */
const u8 D_8018CBD8[0x8] =
    "DI2_Z\000\000";

/* Readonly diagnostics, formerly D_8018CBE0.s. */
const u8 D_8018CBE0[0x8] =
    "NEAR\000\000\000";

/* Readonly diagnostics, formerly D_8018CBE8.s. */
const u8 D_8018CBE8[0x4] =
    "FAR";

/* Readonly diagnostics, formerly D_8018CBEC.s. */
const u8 D_8018CBEC[0x4] =
    "NOP";

/* Readonly diagnostics, formerly D_8018CBF0.s. */
const u8 D_8018CBF0[0x4] =
    "NOP";

/* Readonly diagnostics, formerly D_8018CBF4.s. */
const u8 D_8018CBF4[0x4] =
    "NOP";

/* Readonly diagnostics, formerly D_8018CBF8.s. */
const u8 D_8018CBF8[0x4] =
    "NOP";

/* Readonly diagnostics, formerly D_8018CBFC.s. */
const u8 D_8018CBFC[0x8] =
    "LEVEL\000\000";

/* Readonly diagnostics, formerly D_8018CC04.s. */
const u8 D_8018CC04[0x4] =
    "BGM";

/* Readonly diagnostics, formerly D_8018CC08.s. */
const u8 D_8018CC08[0x8] =
    "MEMORY\000";

#define roomMarkerMain roomMarkerMain__roomMarkerInitAtPos
extern void roomMarkerMain(s32 arg0, s32 arg1);
extern u8 gGameWork[];

typedef struct roomMarkerInitAtPos_Struct {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[4];
    void *unk28;
} roomMarkerInitAtPos_Struct;

typedef struct roomMarkerInitAtPos_Mid {
    u8 pad[0x2C];
    roomMarkerInitAtPos_Struct *unk2C;
} roomMarkerInitAtPos_Mid;

typedef struct roomMarkerInitAtPos_Obj {
    u8 pad[0x24];
    roomMarkerInitAtPos_Mid *unk24;
} roomMarkerInitAtPos_Obj;

typedef struct roomMarkerInitAtPos_Globals {
    u8 pad[0x112];
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    s16 unk11C;
} roomMarkerInitAtPos_Globals;

extern u8 D_3000210[];

void roomMarkerInitAtPos(void *arg0, roomMarkerInitAtPos_Mid **arg1) {
    f32 temp;

    dobjCreateWrapper((s32) arg0, gNdataModelDobjDesc);
    gobjCollectDobjs((s32) arg0);
    if (1) {
        temp = 0.100000001f;
    }
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk0 = 0x73;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk28 = D_3000210;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk4 = (f32) ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk112;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk8 = (f32) ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk114;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unkC = (f32) ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk116;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk10 = ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk118;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk12 = ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk11A;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk14 = ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk11C;
    (*arg1)->unk2C->unk18 = temp;
    (*arg1)->unk2C->unk1C = temp;
    (*arg1)->unk2C->unk20 = temp;
    gobjSetMidProc((s32) arg0, (void *) roomMarkerMain);
}
#undef roomMarkerMain


void roomMarkerMain(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define roomLightMain roomLightMain__roomLightInit

typedef struct roomLightInit_StructB {
    u8 pad0[0x30];
    void *unk30;
} roomLightInit_StructB;

typedef struct roomLightInit_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    roomLightInit_StructB *unk30;
} roomLightInit_StructA;

extern u8 gSdataModelDobjDesc[];
extern u8 gRoomLightsDl[];
extern u8 roomLightMain[];

void roomLightInit(s32 arg0, roomLightInit_StructA **arg1) {
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    (*arg1)->unk30->unk30 = gRoomLightsDl;
    (*arg1)->unk24 = -3;
    gobjSetMidProc(arg0, roomLightMain);
}
#undef roomLightMain

extern void (*gOverlayLoadPtr)(void);


typedef struct roomLightMain_StructLight {
    u8 unk0, unk1, unk2, unk3;
    u8 unk4, unk5, unk6, unk7;
    u8 unk8, unk9, unkA, unkB;
    u8 unkC, unkD, unkE, unkF;
    u8 unk10, unk11, unk12, unk13;
    u8 pad14[4];
    u8 unk18, unk19, unk1A, unk1B;
    u8 unk1C, unk1D, unk1E, unk1F;
    u8 unk20, unk21, unk22, unk23;
} roomLightMain_StructLight;

typedef struct roomLightMain_StructPos {
    u8 pad[0x30];
    f32 x, y, z, a, b, c;
} roomLightMain_StructPos;

typedef struct roomLightMain_StructObj {
    u8 pad[0x2C];
    roomLightMain_StructPos *pos;
} roomLightMain_StructObj;

typedef struct roomLightMain_StructGlobals {
    u8 pad0[0xE8];
    void *unkE8;
    u8 padEC[0x7C];
    u16 unk168;
    u8 pad16A[0xDB6];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26, unkF27, unkF28;
    u8 unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E, unkF2F, unkF30, unkF31;
} roomLightMain_StructGlobals;

typedef struct roomLightMain_StructVector {
    s32 x, y, z;
} roomLightMain_StructVector;

extern s16 D_8008934C;
extern void *gHiliteLookAt;
extern void *gHilite;
extern void *gHiliteMtx;
extern roomLightMain_StructLight D_801BCD58;
extern void guLookAtHilite(void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define S (*(roomLightMain_StructGlobals *)gGameWork)
#define OBJ ((roomLightMain_StructObj *)S.unkE8)

void roomLightMain(s32 arg0, s32 arg1) {
    roomLightMain_StructVector color;

    if (OBJ != NULL) {
        D_801BCD58.unk10 = S.unkF26;
        D_801BCD58.unk11 = S.unkF27;
        D_801BCD58.unk12 = S.unkF28;
        D_801BCD58.unk20 = S.unkF2C;
        D_801BCD58.unk3 = 0;
        D_801BCD58.unk7 = 0;
        D_801BCD58.unkB = 0;
        D_801BCD58.unkF = 0;
        D_801BCD58.unk13 = 0;
        D_801BCD58.unk1B = 0;
        D_801BCD58.unk1F = 0;
        D_801BCD58.unk23 = 0;
        color.x = S.unkF20;
        D_801BCD58.unk0 = color.x;
        D_801BCD58.unk4 = color.x;
        color.y = S.unkF21;
        D_801BCD58.unk1 = color.y;
        D_801BCD58.unk5 = color.y;
        color.z = S.unkF22;
        D_801BCD58.unk2 = color.z;
        D_801BCD58.unk6 = color.z;
        D_801BCD58.unk8 = S.unkF23;
        D_801BCD58.unkC = S.unkF23;
        D_801BCD58.unk9 = S.unkF24;
        D_801BCD58.unkD = S.unkF24;
        D_801BCD58.unkA = S.unkF25;
        D_801BCD58.unkE = S.unkF25;
        D_801BCD58.unk18 = S.unkF29;
        D_801BCD58.unk1C = S.unkF29;
        D_801BCD58.unk19 = S.unkF2A;
        D_801BCD58.unk1D = S.unkF2A;
        D_801BCD58.unk1A = S.unkF2B;
        D_801BCD58.unk1E = S.unkF2B;
        D_801BCD58.unk21 = S.unkF2D;
        D_801BCD58.unk22 = S.unkF2E;
        gHiliteLookAt = gGameWork + (D_8008934C << 5) + 0xF50;
        gHilite = gGameWork + (D_8008934C << 4) + 0xF90;
        gHiliteMtx = gGameWork + (D_8008934C << 6) + 0xFB0;
        if (S.unk168 == 1) {
            guLookAtHilite(gHiliteMtx, gHiliteLookAt, gHilite, 0.0f, 25.0f, -55.0f, 0.0f, 15.0f, 0.0f, 0.0f, 1.0f, 0.0f, 13.0f, 25.0f, 30.0f, 80.0f, 10.0f, 50.0f, 32, 32);
            return;
        }
        if (S.unk168 == 2) {
            guLookAtHilite(gHiliteMtx, gHiliteLookAt, gHilite, 160.0f, 120.0f, 100.0f, 225.0f, 80.0f, 0.0f, 0.0f, 1.0f, 0.0f, S.unkF2F, S.unkF30, S.unkF31, 30.0f, 20.0f, -40.0f, 32, 32);
            return;
        }
        guLookAtHilite(gHiliteMtx, gHiliteLookAt, gHilite, OBJ->pos->x, OBJ->pos->y, OBJ->pos->z, OBJ->pos->a, OBJ->pos->b, OBJ->pos->c, 0.0f, 1.0f, 0.0f, S.unkF26, S.unkF27, S.unkF28, S.unkF2C, S.unkF2D, S.unkF2E, 32, 32);
    }
}
#undef S
#undef OBJ

