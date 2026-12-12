#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
extern u8 D_80000000[];
extern u8 D_801E4070[];
extern void fxDustBurstMain();
extern void fxDustPuffInit();
u32 D_801E0D10[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)fxDustBurstMain,
    0x00000000,
};

u32 D_801E0D24[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)fxDustPuffInit,
    0x00000000,
};

u32 D_801E0D38[0x8] = {
    0x0168005B, 0x0002000F, (u32)D_801E4070, 0x002F0000,
    0x0168005B, 0x00000000, (u32)D_801E0D38, 0x00000000,
};

u32 D_801E0D58[0x4] = {
    0x0168005A, 0x0002000F, (u32)D_801E4070, 0x002F0000,
};

u32 D_801E0D68[0x4] = {
    0x0168005A, 0x00000000, (u32)D_801E0D58, 0x00000000,
};

/* D_801E0D7E = D_801E0D78 + 0x6 (unaligned: IDO aligns C objects to 4) */
u32 D_801E0D78[0x4] = {
    0x01680059, 0x0002000F, (u32)D_801E4070, 0x002F0000,
};

u32 D_801E0D88[0x4] = {
    0x01680059, 0x00000000, (u32)D_801E0D78, 0x00000000,
};
/* hh-data-storage end */

extern f32 D_801E33A4;
extern f32 D_801E33A8;
extern f32 D_801E33AC;
extern f32 D_801E3430;
extern f32 D_801E3434;
extern f32 D_801E3438;
extern f32 D_801E343C;
extern s16 D_8001EF38(f32, f32);
extern s32 D_80006214(void *);
extern s32 D_801CE330(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern s32 battleIsActive(void);
extern s32 randInt(s32);
extern s32 efSpawnConstColors(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern u8 gRoomLightsDl[];
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC25;
extern u8 D_801E0CA0[];
extern u8 gItemUseLightDL[];
extern u8 D_801E0CE8[];
extern u8 D_801E0CFC[];
extern u8 D_801E4070[];
#define fxGroupDestroy fxGroupDestroy__decl
extern u8 fxGroupDestroy[];
extern u8 playerMoveMain[];
extern void *gobjCreateChild(void *, void *);
extern void *efSpawn(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, f32, f32, f32, u8);
extern void gobjDestroy(s32);
extern void gobjSetMidProc(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjPauseOff(void);
extern void sndPlay(s32);
extern s32 camera_create(u16);
extern s32 camera_delete(u16);
extern s32 fileRelease(s32);
extern void *humanoidGetNodePos(s32 *, u8 *, void *, s32);
extern s32 gobjClearDobjLights(void *);
extern void fxLightReset(void);
#define objSetDobjCameraBits objSetDobjCameraBits__decl
extern void objSetDobjCameraBits(void *, void **, s32);
extern void itemUseFxBurstB(u8 *arg0, s32 arg1);
extern void itemUsePlayerLoad();
extern void itemUsePlayerEnd();
extern void fxGroupWait();
extern void *efSpawnColorFade(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, u8);
extern s32 motionSeqStepFighter(s32, s32, u8);



void fxLightSetAmbient(u8 arg0, u8 arg1, u8 arg2) {
    D_801E0CA0[4] = arg0;
    D_801E0CA0[0] = arg0;
    D_801E0CA0[5] = arg1;
    D_801E0CA0[1] = arg1;
    D_801E0CA0[6] = arg2;
    D_801E0CA0[2] = arg2;
}


void fxLightSetColor(u8 arg0, u8 arg1, u8 arg2) {
    D_801E0CA0[0xC] = arg0;
    D_801E0CA0[0x8] = arg0;
    D_801E0CA0[0xD] = arg1;
    D_801E0CA0[0x9] = arg1;
    D_801E0CA0[0xE] = arg2;
    D_801E0CA0[0xA] = arg2;
}



void fxLightSetDir(s8 arg0, s32 arg1, s8 arg2) {
    D_801E0CA0[0x10] = arg0;
    D_801E0CA0[0x11] = arg2;
}


void fxLightSet(u8 a0, u8 a1, u8 a2, u8 a3, u8 a4, u8 a5, s8 a6, s8 a7, s8 a8) {
    fxLightSetAmbient(a0, a1, a2);
    fxLightSetColor(a3, a4, a5);
    fxLightSetDir(a6, a7, a8);
    D_801E0CA0[0x13] = 0;
    D_801E0CA0[0xF] = 0;
    D_801E0CA0[0xB] = 0;
    D_801E0CA0[0x7] = 0;
    D_801E0CA0[0x3] = 0;
}


#define fxLightSet fxLightSet__decl81
void fxLightSet(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

void fxLightReset(void) {
    fxLightSet(0x80, 0x80, 0x80, 0, 0xFF, 0xFF, 0, -0x7F, 0);
}
#undef fxLightSet

#undef objSetDobjCameraBits


struct objSetDobjCameraBits_StructInner {
    u8 pad[0xC];
    u16 count;
};
struct objSetDobjCameraBits_StructOuter {
    u8 pad[0x5C];
    struct objSetDobjCameraBits_StructInner *inner;
};
struct objSetDobjCameraBits_StructNode {
    u8 pad[0x28];
    u16 value;
};

void objSetDobjCameraBits(struct objSetDobjCameraBits_StructOuter *arg0, struct objSetDobjCameraBits_StructNode **arg1, u16 arg2) {
    struct objSetDobjCameraBits_StructInner *inner = arg0->inner;
    s32 i;

    for (i = 0; i < inner->count; i++) {
        arg1[i]->value = arg2;
    }
}
#define objSetDobjCameraBits objSetDobjCameraBits__decl

#define fxLightReset fxLightReset__itemUseModelOnCamera

struct itemUseModelOnCamera_Inner {
    u8 pad[0xC];
    u16 unkC;
};

struct itemUseModelOnCamera_Outer {
    u8 pad[0x5C];
    struct itemUseModelOnCamera_Inner *unk5C;
};

struct itemUseModelOnCamera_Sub {
    u8 pad[0x34];
    void *unk34;
};

struct itemUseModelOnCamera_Node {
    u8 pad[0x2C];
    struct itemUseModelOnCamera_Sub *unk2C;
};

extern void fxLightReset(void);

void itemUseModelOnCamera(struct itemUseModelOnCamera_Outer *arg0, void **arg1) {
    struct itemUseModelOnCamera_Inner *sp1C;

    sp1C = arg0->unk5C;
    camera_create(0x40);
    objSetDobjCameraBits(arg0, arg1, 0x40);
    gobjClearDobjLights(arg0);
    fxLightReset();
    ((struct itemUseModelOnCamera_Node *)*arg1)->unk2C->unk34 = gItemUseLightDL;
    ((struct itemUseModelOnCamera_Node *)arg1[sp1C->unkC - 1])->unk2C->unk34 = gRoomLightsDl;
}
#undef fxLightReset



struct itemUseModelOffCamera_Sub {
    u8 pad[0x34];
    s32 unk34;
};

struct itemUseModelOffCamera_Node {
    u8 pad[0x2C];
    struct itemUseModelOffCamera_Sub *unk2C;
};

struct itemUseModelOffCamera_Mid {
    u8 pad[0xC];
    u16 unkC;
};

struct itemUseModelOffCamera_Top {
    u8 pad[0x24];
    struct itemUseModelOffCamera_Node *unk24;
    u8 pad2[0x4];
    s32 unk2C;
    u8 pad30[0x2C];
    struct itemUseModelOffCamera_Mid *unk5C;
};

void itemUseModelOffCamera(struct itemUseModelOffCamera_Top *arg0, struct itemUseModelOffCamera_Node **arg1) {
    struct itemUseModelOffCamera_Mid *sp1C;

    sp1C = arg0->unk5C;
    objSetDobjCameraBits(arg0, arg1, 0x1000);
    camera_delete(0x40);
    arg0->unk24->unk2C->unk34 = 0;
    arg1[sp1C->unkC - 1]->unk2C->unk34 = 0;
}





#define D_801E4080 D_801E4080__itemUseFxInit
#define itemUseFxGlowA itemUseFxGlowA__itemUseFxInit
#define itemUseFxBurstA itemUseFxBurstA__itemUseFxInit
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxInit
#define itemUseFxGlowB itemUseFxGlowB__itemUseFxInit
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
typedef struct T_itemUsePlayerStart_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_itemUsePlayerStart_ret_801CC9EC;
void itemUseFxGlowB(void *arg0, s32 arg1);
extern void itemUseFxBurstA(void *, s32);
extern void itemUseFxGlowA(void *, s32);

#define OBJ ((T_itemUsePlayerStart_ret_801CC9EC *)D_801E4080)

void itemUseFxInit(void *arg0, s32 arg1)
{
    D_801E4080->unk4C = 0;
    D_801E4080->unk4E = 0;
    if (D_801BCC25 == 1) {
        switch (OBJ->unk30) {
        case 16:
        case 30:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0x40;
            OBJ->unk36 = 0;
            break;
        case 17:
        case 31:
            OBJ->unk34 = 0;
            OBJ->unk35 = 0x80;
            OBJ->unk36 = 0xFF;
            break;
        case 18:
        case 32:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0xFF;
            OBJ->unk36 = 0;
            break;
        default:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0xFF;
            OBJ->unk36 = 0xFF;
            break;
        }
        switch (OBJ->unk30) {
        case 16:
        case 17:
        case 18:
            gobjSetMidProc(arg0, itemUseFxGlowB);
            break;
        case 30:
        case 31:
        case 32:
            D_801E4080->unk4C = 2;
            gobjSetMidProc(arg0, itemUseFxBurstB);
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            D_801E4080->unk4C = 2;
            gobjSetMidProc(arg0, itemUseFxBurstA);
            break;
        case 1:
        default:
            gobjSetMidProc(arg0, itemUseFxGlowA);
            break;
        }
    }
}
#undef OBJ
#undef D_801E4080
#undef itemUseFxGlowA
#undef itemUseFxBurstA
#undef itemUseFxEnd_Struct
#undef itemUseFxGlowB



#define gProcDobjs gProcDobjs__itemUseFxGlowA
#define D_801BCAE0 D_801BCAE0__itemUseFxGlowA
#define D_801E4080 D_801E4080__itemUseFxGlowA
#define itemUseFxBurstA itemUseFxBurstA__itemUseFxGlowA
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxGlowA
extern u8 gProcDobjs[];
extern u16 D_801BCAE0;
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;


struct itemUseFxGlowA_StructInner { u8 pad[0x5C]; s32 unk5C; };
struct itemUseFxGlowA_StructOuter { u8 pad[0xC]; struct itemUseFxGlowA_StructInner *unkC; };
extern void itemUseFxBurstA(void *, s32);

#undef gProcDobjs
#undef D_801BCAE0
#undef D_801E4080
#undef itemUseFxBurstA
#undef itemUseFxEnd_Struct
#define gProcDobjs gProcDobjs__itemUseFxGlowA_16115f81
#define D_801BCAE0 D_801BCAE0__itemUseFxGlowA_16115f81
#define D_801E4080 D_801E4080__itemUseFxGlowA_16115f81
#define itemUseFxGlowA_StructInner itemUseFxGlowA_StructInner__itemUseFxGlowA_16115f81
#define itemUseFxGlowA_StructOuter itemUseFxGlowA_StructOuter__itemUseFxGlowA_16115f81
#define itemUseFxBurstA itemUseFxBurstA__itemUseFxGlowA_16115f81
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxGlowA_16115f81
extern u8 gProcDobjs[];
extern u16 D_801BCAE0;
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;

extern void itemUseFxBurstA();
struct itemUseFxGlowA_StructInner { u8 pad[0x5C]; s32 unk5C; };
struct itemUseFxGlowA_StructOuter { u8 pad[0xC]; struct itemUseFxGlowA_StructInner *unkC; };

void itemUseFxGlowA(void *object, s32 arg1)
{
    s32 data;
    Vec3f pos;
    u16 duration;
    u16 intensity;
    u8 r, g, b;

    data = ((struct itemUseFxGlowA_StructOuter *)object)->unkC->unk5C;
    intensity = 0xFF;
    switch (((u8 *)D_801E4080)[0x30]) {
    case 9: case 10: case 11: case 12:
        g = (r = intensity, 0xC0);
        b = 0;
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
    default:
        b = (g = 0xA0, intensity);
        r = 0;
        break;
    }
    switch (((u8 *)D_801E4080)[0x30]) {
    case 2: case 10:
        duration = 10;
        break;
    case 3: case 11:
        duration = 15;
        break;
    case 4: case 12:
        duration = 20;
        break;
    case 1: case 5: case 6: case 7: case 8: case 9:
    default:
        duration = 5;
        break;
    }
    gobjCollectDobjs(((struct itemUseFxGlowA_StructOuter *)object)->unkC);
    if (!battleIsActive() && (D_801BCAE0 & 0x100)) {
        arg1 = 6;
    } else {
        arg1 = 3;
    }
    humanoidGetNodePos((s32 *)&pos, gProcDobjs, data, arg1);
    gobjCollectDobjs(object);
    if (D_801CE330(object, 0, pos.x, pos.y, pos.z, 255, 255, 255, 255, r, g, b, 255, duration, 30, 0.01f, 8)) {
        D_801E4080->unk4C = 1;
        sndPlay(0x10C);
    } else {
        D_801E4080->unk4C = 2;
    }
    gobjSetMidProc(object, itemUseFxBurstA);
}
#undef gProcDobjs
#undef D_801BCAE0
#undef D_801E4080
#undef itemUseFxGlowA_StructInner
#undef itemUseFxGlowA_StructOuter
#undef itemUseFxBurstA
#undef itemUseFxEnd_Struct
#define gProcDobjs gProcDobjs__itemUseFxGlowA
#define D_801BCAE0 D_801BCAE0__itemUseFxGlowA
#define D_801E4080 D_801E4080__itemUseFxGlowA
#define itemUseFxBurstA itemUseFxBurstA__itemUseFxGlowA
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxGlowA
#undef gProcDobjs
#undef D_801BCAE0
#undef D_801E4080
#undef itemUseFxBurstA
#undef itemUseFxEnd_Struct



#define gProcDobjs gProcDobjs__itemUseFxBurstA
#define D_801BCAE0 D_801BCAE0__itemUseFxBurstA
#define D_801CE1C8 D_801CE1C8__itemUseFxBurstA
#define D_801E0D7E D_801E0D7E__itemUseFxBurstA
#define D_801E3388 D_801E3388__itemUseFxBurstA
#define D_801E338C D_801E338C__itemUseFxBurstA
#define D_801E3390 D_801E3390__itemUseFxBurstA
#define D_801E3394 D_801E3394__itemUseFxBurstA
#define D_801E3398 D_801E3398__itemUseFxBurstA
#define D_801E339C D_801E339C__itemUseFxBurstA
#define D_801E33A0 D_801E33A0__itemUseFxBurstA
#define D_801E4080 D_801E4080__itemUseFxBurstA
#define T_itemUsePlayerStart_ret_801CC9EC T_itemUsePlayerStart_ret_801CC9EC__itemUseFxBurstA
#define itemUseFxEnd itemUseFxEnd__itemUseFxBurstA
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxBurstA
extern u8 gProcDobjs[];
extern u16 D_801BCAE0;
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
typedef struct T_itemUsePlayerStart_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_itemUsePlayerStart_ret_801CC9EC;
void itemUseFxEnd(s32 arg0, s32 arg1);


struct itemUseFxBurstA_StructV { u8 pad[4]; s32 x, y; f32 z; };
struct itemUseFxBurstA_StructN { u8 pad[0x2C]; struct itemUseFxBurstA_StructV *v; };
struct itemUseFxBurstA_StructB {
    u8 pad[0x24]; struct itemUseFxBurstA_StructN *n;
    u8 pad28[0x34]; s32 data;
};
struct itemUseFxBurstA_StructA { u8 pad[0xC]; struct itemUseFxBurstA_StructB *b; };
extern u16 D_801E0D7E;
extern void *D_801CE1C8(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, f32, f32, f32, u8);
extern f32 D_801E3388;
extern f32 D_801E338C;
extern f32 D_801E3390;
extern f32 D_801E3394;
extern f32 D_801E3398;
extern f32 D_801E339C;
extern f32 D_801E33A0;

#undef gProcDobjs
#undef D_801BCAE0
#undef D_801CE1C8
#undef D_801E0D7E
#undef D_801E3388
#undef D_801E338C
#undef D_801E3390
#undef D_801E3394
#undef D_801E3398
#undef D_801E339C
#undef D_801E33A0
#undef D_801E4080
#undef T_itemUsePlayerStart_ret_801CC9EC
#undef itemUseFxEnd
#undef itemUseFxEnd_Struct
#define gProcDobjs gProcDobjs__itemUseFxBurstA_549ea4e8
#define D_801BCAE0 D_801BCAE0__itemUseFxBurstA_549ea4e8
#define D_801CE1C8 D_801CE1C8__itemUseFxBurstA_549ea4e8
#define D_801E0D7E D_801E0D7E__itemUseFxBurstA_549ea4e8
#define D_801E4080 D_801E4080__itemUseFxBurstA_549ea4e8
#define T_itemUsePlayerStart_ret_801CC9EC T_itemUsePlayerStart_ret_801CC9EC__itemUseFxBurstA_549ea4e8
#define itemUseFxBurstA_StructA itemUseFxBurstA_StructA__itemUseFxBurstA_549ea4e8
#define itemUseFxBurstA_StructB itemUseFxBurstA_StructB__itemUseFxBurstA_549ea4e8
#define itemUseFxBurstA_StructN itemUseFxBurstA_StructN__itemUseFxBurstA_549ea4e8
#define itemUseFxBurstA_StructV itemUseFxBurstA_StructV__itemUseFxBurstA_549ea4e8
#define itemUseFxEnd itemUseFxEnd__itemUseFxBurstA_549ea4e8
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxBurstA_549ea4e8
extern u8 gProcDobjs[];
extern u16 D_801BCAE0;
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
typedef struct T_itemUsePlayerStart_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_itemUsePlayerStart_ret_801CC9EC;
void itemUseFxEnd(s32 arg0, s32 arg1);


struct itemUseFxBurstA_StructV { u8 pad[4]; s32 x, y; f32 z; };
struct itemUseFxBurstA_StructN { u8 pad[0x2C]; struct itemUseFxBurstA_StructV *v; };
struct itemUseFxBurstA_StructB {
    u8 pad[0x24]; struct itemUseFxBurstA_StructN *n;
    u8 pad28[0x34]; s32 data;
};
struct itemUseFxBurstA_StructA { u8 pad[0xC]; struct itemUseFxBurstA_StructB *b; };
extern u16 D_801E0D7E;
extern void *D_801CE1C8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, u16, f32, f32, f32, f32, s32);

void itemUseFxBurstA(struct itemUseFxBurstA_StructA *arg0, s32 arg1)
{
    struct itemUseFxBurstA_StructV *v;
    s32 data;
    f32 pos[3];
    u16 life;
    u16 r, g, b, r2, g2, b2;
    u16 r3, g3, b3, rate;
    f32 scale1, scale2;
    u16 cg;
#define l r
#define cr g
#define cb r2
#define crate g2

    v = arg0->b->n->v;
    data = arg0->b->data;
    if (D_801E4080->unk4C >= 2) {
        D_801E4080->unk4E = 0;
        life = D_801E0D7E + 60;
        switch (((T_itemUsePlayerStart_ret_801CC9EC *)D_801E4080)->unk30) {
        case 9: case 10: case 11: case 12:
            r2 = 255; r = 255; g2 = 160; g = 160; b2 = 0; b = 0;
            r3 = 255;
            goto bright_rest;
bright_rest:
            g3 = 224; b3 = 0;
            break;
        case 5: case 6: case 7: case 8:
            r2 = 255; r = 255; g2 = 128; g = 128; b2 = 0; b = 0;
            r3 = 255; g3 = 0; b3 = 0;
            life += 30;
            break;
        case 1: case 2: case 3: case 4:
        default:
            r2 = 80; r = 80; g2 = 255; g = 255; b2 = 255; b = 255;
            r3 = 0;
            goto default_rest;
default_rest:
            g3 = 160;
            goto default_last;
default_last:
            b3 = 255;
            break;
        }
        switch (((T_itemUsePlayerStart_ret_801CC9EC *)D_801E4080)->unk30) {
        case 1: case 5: case 9:
            rate = 5;
            break;
        case 2: case 6: case 10:
            rate = 10;
            break;
        case 3: case 7: case 11:
            rate = 20;
            break;
        case 4: case 8: case 12:
        default:
            b = 255; g = 255; r = 255;
            rate = 20;
            break;
        }
        if (battleIsActive() == 0 && (D_801BCAE0 & 0x100)) {
            scale1 = 0.00499999989f;
            scale2 = 0.0199999996f;
        } else {
            scale2 = 0.00999999978f;
            scale1 = 0.00999999978f;
        }
        D_801CE1C8(arg0, 1, v->x, v->y, v->z,
            r, g, b, 255, r2, g2, b2,
            0, 0, 0, 0, 0, 0, 0, 0, 0, 1, life,
            0.00999999978f, scale1, scale2, 0.0f, 12);
        sndPlay(0x10D);
        gobjCollectDobjs(arg0->b);
        humanoidGetNodePos((s32 *)pos, gProcDobjs, data, 27);
        D_80006214(arg0);
        l = life;
        cr = (u8)r3;
        cg = (u8)g3;
        cb = (u8)b3;
        crate = (u8)rate;
        efSpawnColorFade(arg0, 2, pos[0], pos[1], pos[2],
            255, 255, 255, 255, cr, cg, cb, 0, crate,
            l - 20, 0.00999999978f, 9);
        efSpawnColorFade(arg0, 3, pos[0], pos[1] + 2.0, pos[2],
            255, 255, 255, 255, cr, cg, cb, 0, crate,
            l - 10, 0.00999999978f, 8);
        gobjSetMidProc(arg0, itemUseFxEnd);
    }
}
#undef l
#undef cr
#undef cb
#undef crate
#undef gProcDobjs
#undef D_801BCAE0
#undef D_801CE1C8
#undef D_801E0D7E
#undef D_801E4080
#undef T_itemUsePlayerStart_ret_801CC9EC
#undef itemUseFxBurstA_StructA
#undef itemUseFxBurstA_StructB
#undef itemUseFxBurstA_StructN
#undef itemUseFxBurstA_StructV
#undef itemUseFxEnd
#undef itemUseFxEnd_Struct
#define gProcDobjs gProcDobjs__itemUseFxBurstA
#define D_801BCAE0 D_801BCAE0__itemUseFxBurstA
#define D_801CE1C8 D_801CE1C8__itemUseFxBurstA
#define D_801E0D7E D_801E0D7E__itemUseFxBurstA
#define D_801E3388 D_801E3388__itemUseFxBurstA
#define D_801E338C D_801E338C__itemUseFxBurstA
#define D_801E3390 D_801E3390__itemUseFxBurstA
#define D_801E3394 D_801E3394__itemUseFxBurstA
#define D_801E3398 D_801E3398__itemUseFxBurstA
#define D_801E339C D_801E339C__itemUseFxBurstA
#define D_801E33A0 D_801E33A0__itemUseFxBurstA
#define D_801E4080 D_801E4080__itemUseFxBurstA
#define T_itemUsePlayerStart_ret_801CC9EC T_itemUsePlayerStart_ret_801CC9EC__itemUseFxBurstA
#define itemUseFxEnd itemUseFxEnd__itemUseFxBurstA
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUseFxBurstA
#undef l
#undef cr
#undef cg
#undef cb
#undef crate
#undef gProcDobjs
#undef D_801BCAE0
#undef D_801CE1C8
#undef D_801E0D7E
#undef D_801E3388
#undef D_801E338C
#undef D_801E3390
#undef D_801E3394
#undef D_801E3398
#undef D_801E339C
#undef D_801E33A0
#undef D_801E4080
#undef T_itemUsePlayerStart_ret_801CC9EC
#undef itemUseFxEnd
#undef itemUseFxEnd_Struct


typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;

extern itemUseFxEnd_Struct *D_801E4080;

void itemUseFxEnd(s32 arg0, s32 arg1) {
    if ((s32) D_801E4080->unk4C >= (s32) (D_801E4080->unk4E + 0x8002)) {
        if (battleIsActive() != 1) {
            fileRelease(0x1AA);
            fileRelease(0x1AB);
            fileRelease(0x1AC);
            fileRelease(0x1AD);
            fileRelease(0x1AF);
        }
        gobjDestroy(arg0);
        D_801E4080 = NULL;
    }
}

#define itemUseFxBurstB itemUseFxBurstB__itemUseFxGlowB
extern u8 gProcDobjs[];
extern u16 D_801BCAE0;


void itemUseFxBurstB(u8 *arg0, s32 arg1);

struct itemUseFxGlowB_Act {
    u8 pad0[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
};

struct itemUseFxGlowB_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
};

typedef struct itemUseFxGlowB_Temp_a0 {
    u8 pad0[0x5C];
    s32 unk5C;
} itemUseFxGlowB_Temp_a0;
typedef struct itemUseFxGlowB_Arg0 {
    u8 pad0[0xC];
    void *unkC;
} itemUseFxGlowB_Arg0;
void itemUseFxGlowB(itemUseFxGlowB_Arg0 *arg0, s32 arg1) {
    s32 sp64;
    struct itemUseFxGlowB_Out out;
    s32 a3;
    itemUseFxGlowB_Temp_a0 *temp_a0;

    temp_a0 = arg0->unkC;
    sp64 = temp_a0->unk5C;
    gobjCollectDobjs(temp_a0);
    if ((battleIsActive() == 0) && (D_801BCAE0 & 0x100)) {
        a3 = 6;
    } else {
        a3 = 3;
    }
    humanoidGetNodePos((s32 *)&out, gProcDobjs, sp64, a3);
    D_80006214(arg0);
    if (efSpawnConstColors(arg0, 0, out.unk0, out.unk4, out.unk8, 0xFF, 0xFF, 0xFF, 0xFF, ((struct itemUseFxGlowB_Act *)D_801E4080)->unk34, ((struct itemUseFxGlowB_Act *)D_801E4080)->unk35, ((struct itemUseFxGlowB_Act *)D_801E4080)->unk36, 0xFF, 0xA, 0x1E, 0.00999999978f, 8) != 0) {
        sndPlay(0x10C);
        D_801E4080->unk4C = 1;
    } else {
        D_801E4080->unk4C = 2;
    }
    gobjSetMidProc(arg0, itemUseFxBurstB);
}
#undef itemUseFxBurstB



void itemUseFxBurstB(u8 *arg0, s32 arg1) {
    u8 *v1;
    s32 sp78;
    s32 sp6C[3];
    u8 *t2;

    v1 = *(u8 **)(arg0 + 0xC);
    t2 = *(u8 **)(*(u8 **)(v1 + 0x24) + 0x2C);
    sp78 = *(s32 *)(v1 + 0x5C);
    if (D_801E4080->unk4C >= 2) {
        D_801E4080->unk4E = 0;
        efSpawnColorFade(arg0, 7, *(f32 *)(t2 + 4), *(f32 *)(t2 + 8), *(f32 *)(t2 + 0xC),
            D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0xFF, D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0, 1, 0x3C, 0.200000003f, 0xC);
        gobjCollectDobjs(*(void **)(arg0 + 0xC));
        humanoidGetNodePos(sp6C, gProcDobjs, sp78, 0x1B);
        gobjCollectDobjs(arg0);
        efSpawnColorFade(arg0, 2, *(f32 *)&sp6C[0], *(f32 *)&sp6C[1], *(f32 *)&sp6C[2],
            D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0xFF, D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0, 0x1E, 0x3C, 0.00999999978f, 9);
        sndPlay(0x10A);
        gobjSetMidProc(arg0, itemUseFxEnd);
    }
}

extern s32 D_801BBCCC;

struct itemUsePlayerStart_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};

#define D_801BBCCC D_801BBCCC__itemUsePlayerStart
#define D_801E4080 D_801E4080__itemUsePlayerStart
#define itemUseModelOnCamera itemUseModelOnCamera__itemUsePlayerStart
#define itemUseModelOnCamera_Inner itemUseModelOnCamera_Inner__itemUsePlayerStart
#define itemUseModelOnCamera_Outer itemUseModelOnCamera_Outer__itemUsePlayerStart
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUsePlayerStart
#define itemUsePlayerStart_Struct itemUsePlayerStart_Struct__itemUsePlayerStart
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
struct itemUseModelOnCamera_Inner {
    u8 pad[0xC];
    u16 unkC;
};
struct itemUseModelOnCamera_Outer {
    u8 pad[0x5C];
    struct itemUseModelOnCamera_Inner *unk5C;
};
void itemUseModelOnCamera(struct itemUseModelOnCamera_Outer *arg0, void **arg1);


struct itemUsePlayerStart_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern void *D_801BBCCC;

void itemUsePlayerStart(struct itemUsePlayerStart_Struct *arg0, void **arg1) {
    u8 saved[8];
    u8 *var_v0;

    if ((void *)arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    saved[3] = var_v0[0x2D9];
    D_801E4080 = gobjCreateChild(arg0, D_801E0CE8);
    ((u8 *)D_801E4080)[0x30] = saved[3];
    arg0->unk2C = arg0->unk2C & ~0x80;
    itemUseModelOnCamera((void *)arg0, arg1);
    gobjSetMidProc(arg0, itemUsePlayerLoad);
}
#undef D_801BBCCC
#undef D_801E4080
#undef itemUseModelOnCamera
#undef itemUseModelOnCamera_Inner
#undef itemUseModelOnCamera_Outer
#undef itemUseFxEnd_Struct
#undef itemUsePlayerStart_Struct


#define D_8008D544 D_8008D544__itemUsePlayerLoad
#define D_801E0D68 D_801E0D68__itemUsePlayerLoad
#define D_801E0D88 D_801E0D88__itemUsePlayerLoad
#define D_801E4080 D_801E4080__itemUsePlayerLoad
#define motionResetBlend motionResetBlend__itemUsePlayerLoad
#define motionClearHold motionClearHold__itemUsePlayerLoad
#define fileLoadThrottled fileLoadThrottled__itemUsePlayerLoad
#define itemUseFxEnd_Struct itemUseFxEnd_Struct__itemUsePlayerLoad
#define itemUsePlayerMotion itemUsePlayerMotion__itemUsePlayerLoad
#define itemUsePlayerMotion_Inner itemUsePlayerMotion_Inner__itemUsePlayerLoad
#define itemUsePlayerMotion_Outer itemUsePlayerMotion_Outer__itemUsePlayerLoad
/* lastopen study 2026-12-06 (Fable 5.2). try_func: score 185/197 "instructions match but an address is wrong" (only the function static `counter`, ROM 0x801E0D98). rule_check: no hits. srcbuild infile today: FAIL "unplaced writable storage: .data=0x10"; dry run (lastopen/dry2.py, stand-in span 0x801E0D90+0x10) -> ACC owned-layout-named-isolate-data-only. Needs unit file009/801CBC70 to own its .data up to 0x801E0DA0. Key: all 32 case labels written out (no if(0), no volatile). */
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
struct itemUsePlayerMotion_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};
struct itemUsePlayerMotion_Outer {
    u8 pad0[0x5C];
    struct itemUsePlayerMotion_Inner *unk5C;
};
void itemUsePlayerMotion(struct itemUsePlayerMotion_Outer *arg0, s32 arg1);


struct itemUsePlayerLoad_StructVec { s32 x, y, z; };
struct itemUsePlayerLoad_StructNode {
    u8 pad[0x1C];
    union {
        struct itemUsePlayerLoad_StructVec v;
        struct { s32 x; u16 unk20; u16 unk22; s32 z; } f;
    } u;
    u8 pad28[0x54];
    void *unk7C;
    u16 unk80, unk82;
    u8 pad84[4];
    struct itemUsePlayerLoad_StructVec saved;
};
struct itemUsePlayerLoad_StructOuter {
    u8 pad[0x5C];
    struct itemUsePlayerLoad_StructNode *node;
};
struct itemUsePlayerLoad_StructData {
    s32 unk0;
    u16 unk4, unk6;
    s32 unk8;
    u16 unkC;
};
struct itemUsePlayerLoad_StructGlobal {
    u8 pad[0x47D];
    u8 unk47D;
    u8 pad47E[0xEF0-0x47E];
    u16 unkEF0;
};
extern u32 D_801E0D68[];
extern u32 D_801E0D88[];
extern u8 D_8008D544;
extern s32 fileLoadThrottled();
extern void motionResetBlend();
extern s32 motionClearHold(s32 *, u16 *);
#define DATA ((struct itemUsePlayerLoad_StructData *)D_801E4070)
#define GLOBAL ((struct itemUsePlayerLoad_StructGlobal *)gGameWork)
void itemUsePlayerLoad(struct itemUsePlayerLoad_StructOuter *arg0, void *arg1)
{
    struct itemUsePlayerLoad_StructNode *p;
    static u8 counter = 0;
    p = arg0->node;
    if (battleIsActive() != 1) {
        if (counter == 0) {
            if (fileLoadThrottled(arg0, 0x1AA, 0, p) != 1) return;
            counter++;
        }
        if (counter == 1) {
            if (fileLoadThrottled(arg0, 0x1AB, 0, p) != 1) return;
            counter++;
        }
        if (counter == 2) {
            if (fileLoadThrottled(arg0, 0x1AC, 0, p) != 1) return;
            counter++;
        }
        if (counter == 3) {
            if (fileLoadThrottled(arg0, 0x1AD, 0, p) != 1) return;
            counter++;
        }
        if (counter == 4) {
            if (fileLoadThrottled(arg0, 0x1AF, 0, p) != 1) return;
            counter++;
        }
    }
    if (D_801E4080->unk4C != 0) {
        p->saved = p->u.v;
        DATA->unk0 = p->u.v.x;
        DATA->unk4 = p->u.f.unk22 | 1;
        counter = 0;
        if (battleIsActive() == 1) DATA->unk4 &= ~0x10;
        DATA->unkC = p->u.f.unk20;
        DATA->unk6 = p->u.v.x;
        DATA->unk8 = 0;
        motionResetBlend(arg1, p, DATA);
        if (p->u.f.unk22 & 1) {
            motionClearHold(arg1, &p->u.f.unk22);
        }
        switch (((u8 *)D_801E4080)[0x30]) {
        case 16: case 17: case 18: case 30: case 31: case 32:
            p->unk7C = D_801E0D68;
            break;
        case 1: case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
        default:
            p->unk7C = D_801E0D88;
            break;
        case 5: case 6: case 7: case 8:
            p->unk7C = D_801E0D68;
            break;
        }
        p->unk82 = 3;
        p->unk80 = 3;
        if (battleIsActive() == 0) {
            GLOBAL->unk47D = (GLOBAL->unk47D & ~0x60) | 0x40;
            if (GLOBAL->unkEF0 & 0x100) {
                if (D_8008D544 != 0) p->unk82 = 0x82;
                else p->unk82 = 0x41;
                p->unk7C = DATA;
            }
        }
        gobjSetMidProc(arg0, itemUsePlayerMotion);
    }
}
#undef DATA
#undef GLOBAL
#undef D_8008D544
#undef D_801E0D68
#undef D_801E0D88
#undef D_801E4080
#undef motionResetBlend
#undef motionClearHold
#undef fileLoadThrottled
#undef itemUseFxEnd_Struct
#undef itemUsePlayerMotion
#undef itemUsePlayerMotion_Inner
#undef itemUsePlayerMotion_Outer

#define D_801E4080 D_801E4080__itemUsePlayerMotion
#define itemUsePlayerEnd itemUsePlayerEnd__itemUsePlayerMotion

struct itemUsePlayerMotion_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};

struct itemUsePlayerMotion_Outer {
    u8 pad0[0x5C];
    struct itemUsePlayerMotion_Inner *unk5C;
};

struct itemUsePlayerMotion_Global {
    u8 pad0[0x4C];
    u16 unk4C;
};

extern void itemUsePlayerEnd();
extern struct itemUsePlayerMotion_Global *D_801E4080;

void itemUsePlayerMotion(struct itemUsePlayerMotion_Outer *arg0, s32 arg1) {
    struct itemUsePlayerMotion_Inner *temp_v0;

    temp_v0 = arg0->unk5C;
    if (D_801BCC25 == 1) {
        motionSeqStepFighter(arg0, arg1, 0);
        if (temp_v0->unk7C == D_801E4070 && temp_v0->unk80 == 0) {
            D_801E4080->unk4C = D_801E4080->unk4C | 0x8000;
            D_801BCC25 = 0;
            gobjSetMidProc(arg0, itemUsePlayerEnd);
        }
    }
}
#undef D_801E4080
#undef itemUsePlayerEnd


typedef struct itemUsePlayerEnd_S12 {
    s32 a;
    s32 b;
    s32 c;
} itemUsePlayerEnd_S12;
struct itemUsePlayerEnd_Mid {
    u8 pad[0x1C];
    itemUsePlayerEnd_S12 unk1C;
    u8 pad2[0x88 - 0x28];
    itemUsePlayerEnd_S12 unk88;
};
typedef union itemUsePlayerEnd_BF {
    s32 w;
    struct {
        u8 a : 1;
        u8 b : 6;
        u8 c : 1;
        u8 d : 1;
        u8 e : 4;
        u8 f : 3;
    } bf;
} itemUsePlayerEnd_BF;
typedef struct itemUsePlayerEnd_G {
    u8 pad[0x30];
    itemUsePlayerEnd_BF u30;
    itemUsePlayerEnd_BF u34;
    itemUsePlayerEnd_BF w38;
    itemUsePlayerEnd_BF w3C;
    u8 pad3[0x324 - 0x40];
    void *unk324;
} itemUsePlayerEnd_G;
extern void humanoidSetBodyMotion(void *, itemUsePlayerEnd_S12);

void itemUsePlayerEnd(arg0, arg1)
    struct itemUseModelOffCamera_Top *arg0;
    s32 arg1;
{
    struct itemUsePlayerEnd_Mid *t0;
    itemUsePlayerEnd_G *v0;

    t0 = (struct itemUsePlayerEnd_Mid *)arg0->unk5C;
    if (D_801E4080 == 0) {
        if (battleIsActive() == 1) {
            if ((void *)arg0 == *(void **)(gGameWork + 0xDC)) {
                v0 = (itemUsePlayerEnd_G *)D_801BC03C;
            } else {
                v0 = (itemUsePlayerEnd_G *)D_801BC3D8;
            }
            v0->u30 = v0->u34;
            v0->w38 = v0->w3C;
            v0->u30.bf.f = 0;
            v0->u30.bf.a = 0;
            v0->u30.bf.c = 0;
            v0->u30.bf.d = 0;
            itemUseModelOffCamera(arg0, (void *)arg1);
            t0->unk1C = t0->unk88;
            humanoidSetBodyMotion((void *)arg1, t0->unk1C);
            gobjSetMidProc(arg0, v0->unk324);
            return;
        }
        itemUseModelOffCamera(arg0, (void *)arg1);
        t0->unk1C = t0->unk88;
        humanoidSetBodyMotion((void *)arg1, t0->unk1C);
        arg0->unk2C |= 0x80;
        *(u16 *)(gGameWork + 0xEF0) &= 0xFFEF;
        gobjPauseOff();
        gobjSetMidProc(arg0, playerMoveMain);
    }
}




typedef struct fxWallHitSpawn_Temp_v0 {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x4];
    f32 unk7C;
    f32 unk80;
    f32 unk84;
} fxWallHitSpawn_Temp_v0;
void fxWallHitSpawn(void *arg0, Vec3f v, f32 arg4, f32 arg5, f32 arg6) {
    fxWallHitSpawn_Temp_v0 *temp_v0;

    temp_v0 = gobjCreateChild(arg0, D_801E0CFC);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = v.x;
        temp_v0->unk70 = v.y;
        temp_v0->unk74 = v.z;
        temp_v0->unk7C = arg4;
        temp_v0->unk80 = arg5;
        temp_v0->unk84 = arg6;
    }
}

#define fxGroupWait fxGroupWait__fxWallHitInit

struct fxGroupWait_Struct;
void fxGroupWait(struct fxGroupWait_Struct *arg0, s32 arg1);
struct fxWallHitInit_Struct { u8 pad[0x4E]; s16 unk4E; u8 pad2[0x1C]; f32 unk6C; f32 unk70; f32 unk74; u8 pad3[4]; f32 unk7C; u8 pad4[4]; f32 unk84; s16 unk88; };
struct fxWallHitInit_Obj { u8 pad[0x98]; s16 unk98; };

#undef fxGroupWait


#define fxWallHitInit_Struct fxWallHitInit_Struct__fxWallHitInit_a4c806b5
#define fxGroupWait fxGroupWait__fxWallHitInit_a4c806b5
#define fxGroupWait_Struct fxGroupWait_Struct__fxWallHitInit_a4c806b5
#define efSpawn efSpawn__fxWallHitInit_a4c806b5
struct fxGroupWait_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
extern void *efSpawn(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
struct fxGroupWait_Struct;
void fxGroupWait(struct fxGroupWait_Struct *arg0, s32 arg1);
struct fxWallHitInit_Struct { u8 pad[0x4E]; s16 unk4E; u8 pad2[0x1C]; f32 unk6C; f32 unk70; f32 unk74; u8 pad3[4]; f32 unk7C; u8 pad4[4]; f32 unk84; s16 unk88; };
struct fxWallHitInit_StructObj { u8 pad[0x98]; s16 unk98; };
struct fxWallHitInit_StructEffect { f32 directionX, directionZ, scale; f32 z, y, x; f32 lifetime; };

void fxWallHitInit(struct fxWallHitInit_Struct *arg0, s32 arg1) {
    struct fxWallHitInit_StructEffect effect;
    s16 sp82;
    struct fxWallHitInit_StructObj *o;
    effect.x = arg0->unk6C;
    effect.y = arg0->unk70;
    effect.z = arg0->unk74;
    effect.directionX = arg0->unk7C;
    effect.directionZ = arg0->unk84;
    sp82 = D_8001EF38(effect.directionX, effect.directionZ);
    effect.scale = (0.05000000074505806f);
    arg0->unk88 = sp82;
    arg0->unk4E = 0;
    effect.lifetime = 5.0f;
    o = efSpawn(arg0, 0x18, effect.x, effect.y, effect.z, 0xFF, 0xFF, 0xFF, 0xC0, 0x40, 0x40, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0x18, effect.scale, effect.scale, effect.scale, effect.lifetime, 1);
    if (o != NULL) o->unk98 = sp82;
    o = efSpawn(arg0, 0x17, effect.x, effect.y, effect.z, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0, 0, 0, 0, 0, sp82, 1, 0xA, 0.15625f, 0.15625f, 0.15625f, 0.0f, 4);
    if (o != NULL) o->unk98 = sp82;
    gobjSetMidProc(arg0, fxGroupWait);
}
#undef fxWallHitInit_Struct
#undef fxGroupWait
#undef fxGroupWait_Struct
#undef efSpawn
#define fxGroupWait fxGroupWait__fxWallHitInit
#undef fxGroupWait


struct fxGroupWait_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};


void fxGroupWait(struct fxGroupWait_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
        gobjSetMidProc(arg0, fxGroupDestroy);
    }
}

#undef fxGroupDestroy



void fxGroupDestroy(s32 arg0, u8 arg1) {
    gobjDestroy(arg0);
}
#define fxGroupDestroy fxGroupDestroy__decl


struct fxDustBurstSpawn_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct fxDustBurstSpawn_Mid {
    u8 pad[0x2C];
    struct fxDustBurstSpawn_Node *unk2C;
};

struct fxDustBurstSpawn_Obj {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
};




struct fxDustBurstSpawn_StructNode {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct fxDustBurstSpawn_StructMid {
    u8 pad[0x2C];
    struct fxDustBurstSpawn_StructNode *unk2C;
};

struct fxDustBurstSpawn_StructObj {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
};


void fxDustBurstSpawn(void *arg0, struct fxDustBurstSpawn_StructMid **arg1) {
    u8 *resource;
    void *owner;
    struct fxDustBurstSpawn_StructNode *sp1C;
    struct fxDustBurstSpawn_StructObj *temp_v0;

    sp1C = (*arg1)->unk2C;
    resource = D_801E0D10;
    owner = arg0;
    temp_v0 = gobjCreateChild(owner, resource);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = sp1C->unk4;
        temp_v0->unk70 = sp1C->unk8;
        temp_v0->unk74 = sp1C->unkC;
        temp_v0->unk78 = 1;
        temp_v0->unk7A = 0;
        temp_v0->unk7B = 0;
    }
}

struct fxDustBurstMain_Struct {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[4];
};


#define fxDustBurstMain_Struct fxDustBurstMain_Struct__fxDustBurstMain
struct fxDustBurstMain_Struct {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[4];
};


void fxDustBurstMain(struct fxDustBurstMain_Struct *arg0, s32 arg1) {
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    u8 *p;
    u8 sp5F;
    s32 t;

    sp6C = arg0->unk6C;
    sp68 = arg0->unk70;
    sp64 = arg0->unk74;
    t = randInt(3) + 1;
    sp5F = t;
    efSpawnColorFade(arg0, 0x14, sp6C, sp68, sp64, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, t, 0x18, 0.0500000007f, 1);
    p = &arg0->unk78[3];
    t = D_801CE330(arg0, 0x15, sp6C, sp68, sp64, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, 1, 0x18, 0.0500000007f, 1);
    *p += sp5F;

    if (*p >= 6) {
        gobjSetMidProc(arg0, fxGroupWait);
    }
}
#undef fxDustBurstMain_Struct



void fxDustPuffSpawn(s32 a) {
    gobjCreateChild(a, D_801E0D24);
}

#define fxGroupWait fxGroupWait__fxDustPuffInit


extern void fxGroupWait();

#undef fxGroupWait
#define fxGroupWait fxGroupWait__fxDustPuffInit_743e38c6
extern void fxGroupWait();

typedef struct fxDustPuffInit_Struct {
    f32 z;
    f32 y;
    f32 x;
    f32 w;
} fxDustPuffInit_Struct;

typedef struct fxDustPuffInit_Arg0 {
    u8 pad0[0xC];
    s32 unkC;
} fxDustPuffInit_Arg0;
void fxDustPuffInit(fxDustPuffInit_Arg0 *arg0, s32 arg1) {
    fxDustPuffInit_Struct p;

    p.x = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0x4);
    p.y = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0x8);
    p.z = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0xC);
    efSpawnColorFade(arg0, 0x16, p.x, p.y, p.z, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, randInt(2) + 1, 0x18, 0.00999999978f, 1);
    gobjSetMidProc(arg0, fxGroupWait);
}
#undef fxGroupWait
#define fxGroupWait fxGroupWait__fxDustPuffInit
#undef fxGroupWait

























/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_801E3140.s. */
const u8 D_801E3140[0xC0] =
    "effect_aura_time %d\n\000\000\000\000"
    "item_effect_step %04x item_effect_gcnt %d\n\000\000"
    "process(use_refresh_item_main)  gw.item_step %d item_no = %d\n\000\000\000"
    "\262\363\311\374\245\342\241\274\245\267\245\347\245\363\275\252\316\273\n\000"
    "ChangeProcess(g, player_move_control)\n\000";
/* hh-owned-pool itemUseFxInit 801E3200 801E32C4 */
/* hh-owned-pool itemUseFxGlowA 801E32C4 801E3328 */
/* hh-owned-pool itemUseFxBurstA 801E3328 801E33A4 */
/* hh-owned-pool itemUseFxGlowB 801E33A4 801E33A8 */
/* hh-owned-pool itemUseFxBurstB 801E33A8 801E33B0 */
/* hh-owned-pool itemUsePlayerLoad 801E33B0 801E3430 */
/* hh-owned-pool fxWallHitInit 801E3430 801E3434 */
/* hh-owned-pool fxDustBurstMain 801E3434 801E343C */
/* hh-owned-pool fxDustPuffInit 801E343C 801E3440 */
