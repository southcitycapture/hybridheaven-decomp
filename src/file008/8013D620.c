#include "common.h"

#define gRenderFxXluNoZDl gRenderFxXluNoZDl__obj052Init
#define D_8017E484 D_8017E484__obj052Init
#define D_8017E494 D_8017E494__obj052Init
#define D_801BBCCC D_801BBCCC__obj052Init
#define gMapMarkers gMapMarkers__obj052Init
#define gobjSetMidProc gobjSetMidProc__obj052Init
#define dobjCreate dobjCreate__obj052Init
#define gobjCollectDobjs gobjCollectDobjs__obj052Init
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj052Init
#define objSetDobjKindModel objSetDobjKindModel__obj052Init
#define gfxIsHiResVariant1 gfxIsHiResVariant1__obj052Init
#define obj052Main obj052Main__obj052Init
typedef struct T_D_8016379C { /* size >= 0x10 */
    /* 0x000 */ s32 unk0; /* 1 use */
    /* 0x004 */ s32 unk4; /* 3 uses */
    /* 0x008 */ u16 flags; /* 3 uses */
    /* 0x00A */ u16 unkA; /* 4 uses */
    /* 0x00C */ struct T_dobjCamPerspLookAtInit_a1 *unkC; /* 29 uses */
} T_D_8016379C;
extern T_D_8016379C D_8017E484;
typedef struct T_D_8017E494 { /* size >= 0x10 */
    /* 0x000 */ void *unk0; /* 1 use */
    /* 0x004 */ f32 *unk4; /* 1 use */
    /* 0x008 */ f32 *unk8; /* 1 use */
    /* 0x00C */ f32 *unkC; /* 1 use */
} T_D_8017E494;
extern T_D_8017E494 D_8017E494;
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x63];
    /* 0x063 */ u8 unk63; /* 18 uses */
    /* 0x064 */ u8 pad64[0x50];
} T_bootSoundInit_a0;
extern struct T_bootSoundInit_a0 *D_801BBCCC;
extern s32 gMapMarkers;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 gfxIsHiResVariant1();
void obj052Main(s32 arg0, s32 arg1);


typedef struct obj052Init_StructB {
    u8 pad0[4];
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
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj052Init_StructB;

typedef struct obj052Init_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj052Init_StructB *unk30;
} obj052Init_StructA;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void objSetDobjOwnKindModel(s32, s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 gRenderFxXluNoZDl;

#undef gRenderFxXluNoZDl
#undef D_8017E484
#undef D_8017E494
#undef D_801BBCCC
#undef gMapMarkers
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjOwnKindModel
#undef objSetDobjKindModel
#undef gfxIsHiResVariant1
#undef obj052Main
#define gRenderFxXluNoZDl gRenderFxXluNoZDl__obj052Init_3411d235
#define D_8017E484 D_8017E484__obj052Init_3411d235
#define D_8017E494 D_8017E494__obj052Init_3411d235
#define D_801BBCCC D_801BBCCC__obj052Init_3411d235
#define gMapMarkers gMapMarkers__obj052Init_3411d235
#define T_D_8016379C T_D_8016379C__obj052Init_3411d235
#define T_D_8017E494 T_D_8017E494__obj052Init_3411d235
#define T_bootSoundInit_a0 T_bootSoundInit_a0__obj052Init_3411d235
#define gobjSetMidProc gobjSetMidProc__obj052Init_3411d235
#define dobjCreate dobjCreate__obj052Init_3411d235
#define gobjCollectDobjs gobjCollectDobjs__obj052Init_3411d235
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj052Init_3411d235
#define objSetDobjKindModel objSetDobjKindModel__obj052Init_3411d235
#define gfxIsHiResVariant1 gfxIsHiResVariant1__obj052Init_3411d235
#define obj052Init_StructA obj052Init_StructA__obj052Init_3411d235
#define obj052Init_StructB obj052Init_StructB__obj052Init_3411d235
#define obj052Main obj052Main__obj052Init_3411d235

typedef struct T_D_8016379C { /* size >= 0x10 */
    /* 0x000 */ s32 unk0; /* 1 use */
    /* 0x004 */ s32 unk4; /* 3 uses */
    /* 0x008 */ u16 flags; /* 3 uses */
    /* 0x00A */ u16 unkA; /* 4 uses */
    /* 0x00C */ struct T_dobjCamPerspLookAtInit_a1 *unkC; /* 29 uses */
} T_D_8016379C;
extern T_D_8016379C D_8017E484;
typedef struct T_D_8017E494 { /* size >= 0x10 */
    /* 0x000 */ void *unk0; /* 1 use */
    /* 0x004 */ f32 *unk4; /* 1 use */
    /* 0x008 */ f32 *unk8; /* 1 use */
    /* 0x00C */ f32 *unkC; /* 1 use */
} T_D_8017E494;
extern T_D_8017E494 D_8017E494;
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x63];
    /* 0x063 */ u8 unk63; /* 18 uses */
    /* 0x064 */ u8 pad64[0x50];
} T_bootSoundInit_a0;
extern struct T_bootSoundInit_a0 *D_801BBCCC;
extern s32 gMapMarkers;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 gfxIsHiResVariant1();
void obj052Main(s32 arg0, s32 arg1);


typedef struct obj052Init_StructB {
    u8 pad0[4];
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
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj052Init_StructB;

typedef struct obj052Init_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj052Init_StructB *unk30;
} obj052Init_StructA;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void objSetDobjOwnKindModel(s32, s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 gRenderFxXluNoZDl;

void obj052Init(s32 arg0, obj052Init_StructA **arg1) {
    s32 i;
    T_D_8017E494 sp54;

    sp54 = D_8017E494;
    if (D_801BBCCC->unk63 != 0) {
        dobjCreate(arg0, &D_8017E484);
        dobjCreate(arg0, &D_8017E484);
        for (i = 0; i < 3; i++) {
            ((T_D_8017E494 *)&gMapMarkers)[i] = sp54;
            dobjCreate(arg0, &D_8017E484);
        }
        gobjCollectDobjs(arg0);
        arg1[0]->unk22 = 0;
        arg1[0]->unk30->unk30 = (s32)&gRenderFxXluNoZDl | 0x40000000;
        arg1[0]->unk30->unk24 |= 0x100;
        arg1[0]->unk30->unk48 = 0;
        arg1[0]->unk30->unk49 = 0xFF;
        arg1[0]->unk30->unk4A = 0;
        arg1[0]->unk30->unk4B = 0x40;
        if (gfxIsHiResVariant1() == 0) {
            arg1[0]->unk30->unk18 = 0.1f;
            arg1[0]->unk30->unk1C = 1.0f;
            arg1[0]->unk30->unk20 = 0.1f;
        } else {
            arg1[0]->unk30->unk18 = 0.075f;
            arg1[0]->unk30->unk1C = 1.0f;
            arg1[0]->unk30->unk20 = 0.075f;
        }
        objSetDobjOwnKindModel(arg0, 0, 0);
        arg1[1]->unk22 = 0;
        arg1[1]->unk30->unk30 = (s32)&gRenderFxXluNoZDl | 0x40000000;
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0;
        arg1[1]->unk30->unk4A = 0;
        arg1[1]->unk30->unk4B = 0xC0;
        arg1[1]->unk30->unk4 = 0.0f;
        arg1[1]->unk30->unk8 = 0.0f;
        arg1[1]->unk30->unkC = 0.0f;
        arg1[1]->unk30->unk10 = 0;
        arg1[1]->unk30->unk12 = 0;
        arg1[1]->unk30->unk14 = 0;
        arg1[1]->unk30->unk18 = 0.3f;
        arg1[1]->unk30->unk1C = 0.3f;
        arg1[1]->unk30->unk20 = 0.3f;
        objSetDobjKindModel(arg0, 1, 0x3F2, 0);
        for (i = 0; i < 3; i++) {
            arg1[i + 2]->unk22 = 0;
            arg1[i + 2]->unk30->unk30 = (s32)&gRenderFxXluNoZDl | 0x40000000;
            arg1[i + 2]->unk30->unk24 |= 0x100;
            arg1[i + 2]->unk30->unk48 = 0xFF;
            arg1[i + 2]->unk30->unk49 = 0xFF;
            arg1[i + 2]->unk30->unk4A = 0xFF;
            arg1[i + 2]->unk30->unk4B = 0xC0;
            arg1[i + 2]->unk30->unk4 = 0.0f;
            arg1[i + 2]->unk30->unk8 = 0.0f;
            arg1[i + 2]->unk30->unkC = 0.0f;
            arg1[i + 2]->unk30->unk10 = 0;
            arg1[i + 2]->unk30->unk12 = 0;
            arg1[i + 2]->unk30->unk14 = 0;
            arg1[i + 2]->unk30->unk18 = 0.3f;
            arg1[i + 2]->unk30->unk1C = 0.3f;
            arg1[i + 2]->unk30->unk20 = 0.3f;
            objSetDobjKindModel(arg0, i + 2, 0x3F3, 0);
        }
        gobjSetMidProc(arg0, (void (*)(void))obj052Main);
    }
}
#undef gRenderFxXluNoZDl
#undef D_8017E484
#undef D_8017E494
#undef D_801BBCCC
#undef gMapMarkers
#undef T_D_8016379C
#undef T_D_8017E494
#undef T_bootSoundInit_a0
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjOwnKindModel
#undef objSetDobjKindModel
#undef gfxIsHiResVariant1
#undef obj052Init_StructA
#undef obj052Init_StructB
#undef obj052Main
#define gRenderFxXluNoZDl gRenderFxXluNoZDl__obj052Init
#define D_8017E484 D_8017E484__obj052Init
#define D_8017E494 D_8017E494__obj052Init
#define D_801BBCCC D_801BBCCC__obj052Init
#define gMapMarkers gMapMarkers__obj052Init
#define gobjSetMidProc gobjSetMidProc__obj052Init
#define dobjCreate dobjCreate__obj052Init
#define gobjCollectDobjs gobjCollectDobjs__obj052Init
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj052Init
#define objSetDobjKindModel objSetDobjKindModel__obj052Init
#define gfxIsHiResVariant1 gfxIsHiResVariant1__obj052Init
#define obj052Main obj052Main__obj052Init
#undef gRenderFxXluNoZDl
#undef D_8017E484
#undef D_8017E494
#undef D_801BBCCC
#undef gMapMarkers
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjOwnKindModel
#undef objSetDobjKindModel
#undef gfxIsHiResVariant1
#undef obj052Main


struct obj052Main_StructB {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
    u8 pad8[0x20];
    f32 f28;
    f32 f2C;
    u8 pad30[4];
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
};
struct obj052Main_StructC {
    u8 pad[0x2C];
    struct obj052Main_StructB *p2C;
};
struct obj052Main_StructD {
    u8 pad[0x26C];
    struct obj052Main_StructC *p26C;
};

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
void mapViewStart(s32 arg0, s32 arg1);
extern s32 mainIsHiRes();
extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern s32 camera_create(u16);
extern s32 gfxIsHiResVariant1();
extern struct obj052Main_StructD gGameWork;
extern f32 D_801BEB40;
extern f32 D_801BEB44;
extern f32 D_801BEB48;
extern s16 D_801BEB4C;
extern s16 D_801BEB4E;

void obj052Main(s32 arg0, s32 arg1) {
    D_801BEB40 = 0.0f;
    D_801BEB44 = 0.0f;
    D_801BEB48 = 0.0f;
    D_801BEB4C = 0;
    D_801BEB4E = 0;
    camera_create(0x20);
    if (mainIsHiRes() == 0) {
        gGameWork.p26C->p2C->x0 = 0xC5;
        gGameWork.p26C->p2C->x2 = 0x8F;
        gGameWork.p26C->p2C->x4 = 0x115;
        gGameWork.p26C->p2C->x6 = 0xDF;
    } else if (gfxIsHiResVariant1() == 0) {
        gGameWork.p26C->p2C->x0 = 0x18A;
        gGameWork.p26C->p2C->x2 = 0x11E;
        gGameWork.p26C->p2C->x4 = 0x22A;
        gGameWork.p26C->p2C->x6 = 0x1BE;
    } else {
        gGameWork.p26C->p2C->x0 = 0x1E2;
        gGameWork.p26C->p2C->x2 = 0x110;
        gGameWork.p26C->p2C->x4 = 0x25A;
        gGameWork.p26C->p2C->x6 = 0x188;
    }
    gGameWork.p26C->p2C->f28 = 10.0f;
    gGameWork.p26C->p2C->f2C = 20.0f;
    gGameWork.p26C->p2C->f50 = 0.0f;
    gGameWork.p26C->p2C->f34 = -1.0f;
    gGameWork.p26C->p2C->f38 = -100.0f;
    gGameWork.p26C->p2C->f3C = 0.0f;
    gGameWork.p26C->p2C->f40 = 0.0f;
    gGameWork.p26C->p2C->f44 = 0.0f;
    gGameWork.p26C->p2C->f48 = 0.0f;
    gGameWork.p26C->p2C->f4C = mathSinTbl13(-0x800);
    gGameWork.p26C->p2C->f54 = mathCosTbl13(-0x800);
    gobjSetMidProc(arg0, (void (*)(void))mapViewStart);
}


extern void mapViewUpdate();

void mapViewStart(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, mapViewUpdate);
}


#define gMapRoomOffsets gMapRoomOffsets__mapViewUpdate
#define gMapViewParams gMapViewParams__mapViewUpdate
#define gGameWork gGameWork__mapViewUpdate
#define gMapMarkers gMapMarkers__mapViewUpdate
#define gobjIsPaused gobjIsPaused__mapViewUpdate
#define roomGetAreaRoomCode roomGetAreaRoomCode__mapViewUpdate
#define camGetViewAngles camGetViewAngles__mapViewUpdate
#define battleIsActive battleIsActive__mapViewUpdate
#define obj052Main_StructB obj052Main_StructB__mapViewUpdate
#define obj052Main_StructC obj052Main_StructC__mapViewUpdate
#define obj052Main_StructD obj052Main_StructD__mapViewUpdate
struct obj052Main_StructB {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
    u8 pad8[0x20];
    f32 f28;
    f32 f2C;
    u8 pad30[4];
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
};
struct obj052Main_StructC {
    u8 pad[0x2C];
    struct obj052Main_StructB *p2C;
};
struct obj052Main_StructD {
    u8 pad[0x26C];
    struct obj052Main_StructC *p26C;
};
extern struct obj052Main_StructD gGameWork;
extern s32 gMapMarkers;


struct mapViewUpdate_S30 {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 pad10;
    s16 s12;
};
struct mapViewUpdate_Obj {
    u8 pad0[0x22];
    u8 f22;
    u8 pad23[0xD];
    struct mapViewUpdate_S30 *p30;
};
struct mapViewUpdate_E {
    u8 pad0[0x2C];
    struct mapViewUpdate_S30 *p2C;
};
struct mapViewUpdate_F {
    u8 pad0[0x44];
    f32 f44;
};
struct mapViewUpdate_Ent {
    s32 a;
    f32 *p4;
    f32 *p8;
    f32 *pC;
};
struct mapViewUpdate_W {
    u8 pad0[8];
    s32 f8;
};
struct mapViewUpdate_P {
    s16 x;
    s16 y;
};
extern s32 battleIsActive();
extern s32 gobjIsPaused();
extern s32 roomGetAreaRoomCode();
extern void camGetViewAngles(s16 *, s16 *);
extern Vec3s gMapRoomOffsets[][10];
extern struct mapViewUpdate_P gMapViewParams[];

#define G(T, off) (*(T *)((u8 *)&gGameWork + (off)))
#define E0 G(struct mapViewUpdate_E *, 0xE0)
#define OBJ(i) arg1[i]
#define CAM gGameWork.p26C->p2C

#undef CAM
#undef gMapRoomOffsets
#undef gMapViewParams
#undef gGameWork
#undef gMapMarkers
#undef E0
#undef G
#undef gobjIsPaused
#undef roomGetAreaRoomCode
#undef camGetViewAngles
#undef battleIsActive
#undef obj052Main_StructB
#undef obj052Main_StructC
#undef obj052Main_StructD
#define gMapRoomOffsets gMapRoomOffsets__mapViewUpdate_196d7d51
#define gMapViewParams gMapViewParams__mapViewUpdate_196d7d51
#define gGameWork gGameWork__mapViewUpdate_196d7d51
#define gMapMarkers gMapMarkers__mapViewUpdate_196d7d51
#define gobjIsPaused gobjIsPaused__mapViewUpdate_196d7d51
#define roomGetAreaRoomCode roomGetAreaRoomCode__mapViewUpdate_196d7d51
#define camGetViewAngles camGetViewAngles__mapViewUpdate_196d7d51
#define battleIsActive battleIsActive__mapViewUpdate_196d7d51
#define obj052Main_StructB obj052Main_StructB__mapViewUpdate_196d7d51
#define obj052Main_StructC obj052Main_StructC__mapViewUpdate_196d7d51
#define obj052Main_StructD obj052Main_StructD__mapViewUpdate_196d7d51
struct obj052Main_StructB {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
    u8 pad8[0x20];
    f32 f28;
    f32 f2C;
    u8 pad30[4];
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
};
struct obj052Main_StructC {
    u8 pad[0x2C];
    struct obj052Main_StructB *p2C;
};
struct obj052Main_StructD {
    u8 pad[0x26C];
    struct obj052Main_StructC *p26C;
};
extern struct obj052Main_StructD gGameWork;
extern s32 gMapMarkers;


struct mapViewUpdate_StructPosition {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 pad10;
    s16 s12;
};
struct mapViewUpdate_StructObject {
    u8 pad0[0x22];
    u8 f22;
    u8 pad23[0xD];
    struct mapViewUpdate_StructPosition *p30;
};
struct mapViewUpdate_StructEntity {
    u8 pad0[0x2C];
    struct mapViewUpdate_StructPosition *p2C;
};
struct mapViewUpdate_StructHeight {
    u8 pad0[0x44];
    f32 f44;
};
struct mapViewUpdate_StructEntry {
    s32 a;
    f32 *p4;
    f32 *p8;
    f32 *pC;
};
struct mapViewUpdate_StructWindow {
    u8 pad0[8];
    s32 f8;
};
struct mapViewUpdate_StructPair {
    s16 x;
    s16 y;
};
extern s32 battleIsActive();
extern s32 gobjIsPaused();
extern s16 roomGetAreaRoomCode(void);
extern void camGetViewAngles(s16 *, s16 *);
extern Vec3s gMapRoomOffsets[][10];
extern struct mapViewUpdate_StructPair gMapViewParams[];

#define G(T, off) (*(T *)((u8 *)&gGameWork + (off)))
#define E0 G(struct mapViewUpdate_StructEntity *, 0xE0)
#define CAM gGameWork.p26C->p2C

void mapViewUpdate(u32 arg0, struct mapViewUpdate_StructObject **arg1) {
    s32 i;
    u16 room;
    u16 sub;
    s16 otherAngle;

    G(u8, 0x39E) = 0;
    arg1[0]->f22 = 0;
    arg1[1]->f22 = 0;
    for (i = 0; i < 3; i++) {
        arg1[i + 2]->f22 = 0;
    }
    if (battleIsActive() != 0 || gobjIsPaused() != 0) {
        return;
    }
    if (G(u16, 0xEF0) & 0x40) {
        return;
    }
    if (G(u16, 0x18E) != 0) {
        return;
    }
    if (G(struct mapViewUpdate_StructWindow *, 0x58)->f8 != 0) {
        return;
    }
    if ((G(u16, 0xA0) & 0x4000) && G(u8, 0x39F) == 0) {
        G(u8, 0x39C) = G(u8, 0x39C) + 1;
        G(u8, 0x39C) = G(u8, 0x39C) & 1;
    }
    arg0 = roomGetAreaRoomCode();
    i = (s32)arg0 >> 8;
    sub = arg0 & 0xFF;
    if ((room = i) == 0 || sub == 0) {
        return;
    }
    if (G(u8, 0x39C) != 1) {
        return;
    }
    G(u8, 0x39E) = 1;
    arg1[0]->f22 = 1;
    arg1[1]->f22 = 1;
    if (gfxIsHiResVariant1() == 0) {
        D_801BEB40 = (E0->p2C->f4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.1;
        if (G(struct mapViewUpdate_StructHeight *, 0xDC)->f44 == 0.0f) {
            D_801BEB44 = E0->p2C->f8 + gMapRoomOffsets[room - 1][sub - 1].y;
        }
        D_801BEB48 = (E0->p2C->fC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.1;
        D_801BEB4C = E0->p2C->s12;
    } else {
        D_801BEB40 = (E0->p2C->f4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.075;
        if (G(struct mapViewUpdate_StructHeight *, 0xDC)->f44 == 0.0f) {
            D_801BEB44 = E0->p2C->f8 + gMapRoomOffsets[room - 1][sub - 1].y;
        }
        D_801BEB48 = (E0->p2C->fC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.075;
        D_801BEB4C = E0->p2C->s12;
    }
    if (G(u8, 0x17) == 1) {
        D_801BEB4E = 0x1800;
    } else {
        camGetViewAngles(&D_801BEB4E, &otherAngle);
    }
    if (gfxIsHiResVariant1() == 0) {
        arg1[0]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
        arg1[0]->p30->f8 = 0.0f;
        arg1[0]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
        arg1[1]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f + D_801BEB40;
        arg1[1]->p30->f8 = D_801BEB44;
        arg1[1]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f + D_801BEB48;
        arg1[1]->p30->s12 = D_801BEB4C;
    } else {
        arg1[0]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
        arg1[0]->p30->f8 = 0.0f;
        arg1[0]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
        arg1[1]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f + D_801BEB40;
        arg1[1]->p30->f8 = D_801BEB44;
        arg1[1]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f + D_801BEB48;
        arg1[1]->p30->s12 = D_801BEB4C;
    }
    for (i = 0; i != 3; i++) {
        if (((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].a != 0) {
            arg1[i + 2]->f22 = 1;
            if (gfxIsHiResVariant1() == 0) {
                arg1[i + 2]->p30->f4 = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.1 + mathCosTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
                arg1[i + 2]->p30->f8 = *((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p8 + gMapRoomOffsets[room - 1][sub - 1].y;
                arg1[i + 2]->p30->fC = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].pC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.1 + mathSinTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
            } else {
                arg1[i + 2]->p30->f4 = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.075 + mathCosTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
                arg1[i + 2]->p30->f8 = *((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p8 + gMapRoomOffsets[room - 1][sub - 1].y;
                arg1[i + 2]->p30->fC = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].pC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.075 + mathSinTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
            }
        }
    }
    CAM->f28 = gMapViewParams[room - 1].x;
    CAM->f2C = gMapViewParams[room - 1].y;
    CAM->f34 = D_801BEB40 - 1.0f;
    CAM->f38 = D_801BEB44 - 100.0f;
    CAM->f3C = D_801BEB48;
    CAM->f40 = D_801BEB40;
    CAM->f44 = D_801BEB44;
    CAM->f48 = D_801BEB48;
    CAM->f4C = mathSinTbl13((s16)((-0x800 - D_801BEB4E) & 0x1FFF));
    CAM->f54 = mathCosTbl13((s16)((-0x800 - D_801BEB4E) & 0x1FFF));
    if (room == 4 && sub == 6) {
        CAM->f28 = 50.0f;
        CAM->f2C = 150.0f;
    }
    if (room == 4 && sub == 8) {
        CAM->f28 = 30.0f;
        CAM->f2C = 170.0f;
    }
}
#undef G
#undef E0
#undef CAM
#undef gMapRoomOffsets
#undef gMapViewParams
#undef gGameWork
#undef gMapMarkers
#undef gobjIsPaused
#undef roomGetAreaRoomCode
#undef camGetViewAngles
#undef battleIsActive
#undef obj052Main_StructB
#undef obj052Main_StructC
#undef obj052Main_StructD
#define CAM gGameWork.p26C->p2C
#define gMapRoomOffsets gMapRoomOffsets__mapViewUpdate
#define gMapViewParams gMapViewParams__mapViewUpdate
#define gGameWork gGameWork__mapViewUpdate
#define gMapMarkers gMapMarkers__mapViewUpdate
#define E0 G(struct mapViewUpdate_E *, 0xE0)
#define G(T, off) (*(T *)((u8 *)&gGameWork + (off)))
#define gobjIsPaused gobjIsPaused__mapViewUpdate
#define roomGetAreaRoomCode roomGetAreaRoomCode__mapViewUpdate
#define camGetViewAngles camGetViewAngles__mapViewUpdate
#define battleIsActive battleIsActive__mapViewUpdate
#define obj052Main_StructB obj052Main_StructB__mapViewUpdate
#define obj052Main_StructC obj052Main_StructC__mapViewUpdate
#define obj052Main_StructD obj052Main_StructD__mapViewUpdate
#undef G
#undef E0
#undef OBJ
#undef CAM
#undef gMapRoomOffsets
#undef gMapViewParams
#undef gGameWork
#undef gMapMarkers
#undef gobjIsPaused
#undef roomGetAreaRoomCode
#undef camGetViewAngles
#undef battleIsActive
#undef obj052Main_StructB
#undef obj052Main_StructC
#undef obj052Main_StructD


extern s32 gMapMarkers;
extern s32 gPakDir1;

struct mapViewAddMarker_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

s32 mapViewAddMarker(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  struct mapViewAddMarker_Struct *var_v1;
  struct mapViewAddMarker_Struct *var_v2;
 var_v1 = (struct mapViewAddMarker_Struct *) (&gMapMarkers); var_v2 = (struct mapViewAddMarker_Struct *) (&gPakDir1); while (1) { if (var_v1->unk0 == 0) { var_v1->unkC = arg4;
      var_v1->unk0 = arg0;
      var_v1->unk4 = arg2;
      var_v1->unk8 = arg3;
      return 1;
      var_v1 = (struct mapViewAddMarker_Struct *) (&gMapMarkers);
    }
    var_v1++;
    if (var_v1 == var_v2)
    {
      return 0;
    }
  }

}


s32 mapViewRemoveMarker(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    struct mapViewAddMarker_Struct *arr = (struct mapViewAddMarker_Struct *)&gMapMarkers;

    for (i = 0; i < 3; i++) {
        if (arg0 == arr[i].unk0) {
            arr[i].unk0 = 0;
            arr[i].unk4 = 0;
            arr[i].unk8 = 0;
            arr[i].unkC = 0;
            return 1;
        }
    }
    return 0;
}




/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8018E2A0.s. */
const u8 D_8018E2A0[0x5C] =
    "\243\264\317\242\260\312\262\274\244\307\244\317\245\336\245\303\245\301\245\263\245\363\245\334\244\317\244\307\244\312\244\244\n\000\000\000"
    "\245\336\245\303\245\301\244\267\244\277\n\000"
    "%d\244\304\314\334\245\336\245\303\245\301\244\273\244\272\n\000\000\000"
    "\245\253\245\271\245\277\245\340\245\263\245\363\245\334\244\362\301\252\302\362\n\000\000";

/* Readonly diagnostics, formerly D_8018E2FC.s. */
const u8 D_8018E2FC[0x4] =
    "P\000\000";

/* Readonly diagnostics, formerly D_8018E300.s. */
const u8 D_8018E300[0x90] =
    "K\000\000\000"
    "\262\277\317\242\245\263\245\363\245\334\244\316\273\330\304\352\244\254\243\265\317\242\260\312\276\345\244\313\244\312\244\303\244\306\244\244\244\353\244\316\244\307\275\252\316\273\n\000"
    "\272\307\304\343\245\263\245\363\245\334\244\316\273\330\304\352\244\317\243\262\317\242\260\312\276\345\244\313\244\312\244\303\244\306\244\244\244\353\244\316\244\307\275\252\316\273\n\000"
    "\244\263\244\316\245\263\245\363\245\334\277\364 %d \244\307\244\263\244\316\277\364 %d \244\317\244\242\244\352\244\250\244\312\244\244\n\000\000";

/* Readonly diagnostics, formerly D_8018E390.s. */
const u8 D_8018E390[0x14] =
    "Life\241\270Charger\241\270S\000\000\000";

/* Readonly diagnostics, formerly D_8018E3A4.s. */
const u8 D_8018E3A4[0x14] =
    "Life\241\270Charger\241\270M\000\000\000";

/* Readonly diagnostics, formerly D_8018E3B8.s. */
const u8 D_8018E3B8[0x14] =
    "Life\241\270Charger\241\270L\000\000\000";

/* Readonly diagnostics, formerly D_8018E3CC.s. */
const u8 D_8018E3CC[0x14] =
    "Life\241\270Charger\241\270X\000\000\000";

/* Readonly diagnostics, formerly D_8018E3E0.s. */
const u8 D_8018E3E0[0x14] =
    "Stamina\241\270Charger\241\270S";

/* Readonly diagnostics, formerly D_8018E3F4.s. */
const u8 D_8018E3F4[0x14] =
    "Stamina\241\270Charger\241\270M";

/* Readonly diagnostics, formerly D_8018E408.s. */
const u8 D_8018E408[0x14] =
    "Stamina\241\270Charger\241\270L";

/* Readonly diagnostics, formerly D_8018E41C.s. */
const u8 D_8018E41C[0x14] =
    "Stamina\241\270Charger\241\270X";

/* Readonly diagnostics, formerly D_8018E430.s. */
const u8 D_8018E430[0x14] =
    "Battle\241\270Charger\241\270S\000";

/* Readonly diagnostics, formerly D_8018E444.s. */
const u8 D_8018E444[0x14] =
    "Battle\241\270Charger\241\270M\000";

/* Readonly diagnostics, formerly D_8018E458.s. */
const u8 D_8018E458[0x14] =
    "Battle\241\270Charger\241\270L\000";

/* Readonly diagnostics, formerly D_8018E46C.s. */
const u8 D_8018E46C[0x14] =
    "Battle\241\270Charger\241\270X\000";

/* Readonly diagnostics, formerly D_8018E480.s. */
const u8 D_8018E480[0x10] =
    "Speed\241\270Restorer";

/* Readonly diagnostics, formerly D_8018E490.s. */
const u8 D_8018E490[0x14] =
    "Poison\241\270Restorer\000\000\000";

/* Readonly diagnostics, formerly D_8018E4A4.s. */
const u8 D_8018E4A4[0x10] =
    "Super\241\270Restorer";

/* Readonly diagnostics, formerly D_8018E4B4.s. */
const u8 D_8018E4B4[0x10] =
    "Offence\241\270Raiser";

/* Readonly diagnostics, formerly D_8018E4C4.s. */
const u8 D_8018E4C4[0x10] =
    "Defence\241\270Raiser";

/* Readonly diagnostics, formerly D_8018E4D4.s. */
const u8 D_8018E4D4[0x10] =
    "Speed\241\270Raiser\000\000";

/* Readonly diagnostics, formerly D_8018E4E4.s. */
const u8 D_8018E4E4[0x10] =
    "Ring\241\270Eraser\000\000\000";

/* Readonly diagnostics, formerly D_8018E4F4.s. */
const u8 D_8018E4F4[0xC] =
    "Flame\241\270Shot";

/* Readonly diagnostics, formerly D_8018E500.s. */
const u8 D_8018E500[0x10] =
    "Flame\241\270Shot\241\270SP";

/* Readonly diagnostics, formerly D_8018E510.s. */
const u8 D_8018E510[0xC] =
    "Ice\241\270Shot\000\000";

/* Readonly diagnostics, formerly D_8018E51C.s. */
const u8 D_8018E51C[0x10] =
    "Ice\241\270Shot\241\270SP\000\000";

/* Readonly diagnostics, formerly D_8018E52C.s. */
const u8 D_8018E52C[0x10] =
    "Poison\241\270Shot\000\000\000";

/* Readonly diagnostics, formerly D_8018E53C.s. */
const u8 D_8018E53C[0x14] =
    "Poison\241\270Shot\241\270SP\000\000\000";

/* Readonly diagnostics, formerly D_8018E550.s. */
const u8 D_8018E550[0x10] =
    "Hurricane\241\270Shot";

/* Readonly diagnostics, formerly D_8018E560.s. */
const u8 D_8018E560[0x14] =
    "Hurricane\241\270Shot\241\270SP";

/* Readonly diagnostics, formerly D_8018E574.s. */
const u8 D_8018E574[0xC] =
    "Ion\241\270Shot\000\000";

/* Readonly diagnostics, formerly D_8018E580.s. */
const u8 D_8018E580[0x10] =
    "Ion\241\270Shot\241\270SP\000\000";

/* Readonly diagnostics, formerly D_8018E590.s. */
const u8 D_8018E590[0x14] =
    "Offence\241\270Enhancer\000\000";

/* Readonly diagnostics, formerly D_8018E5A4.s. */
const u8 D_8018E5A4[0x14] =
    "Defence\241\270Enhancer\000\000";

/* Readonly diagnostics, formerly D_8018E5B8.s. */
const u8 D_8018E5B8[0x10] =
    "Speed\241\270Enhancer";

/* Readonly diagnostics, formerly D_8018E5C8.s. */
const u8 D_8018E5C8[0x14] =
    "Stamina\241\270Booster\000\000\000";

/* Readonly diagnostics, formerly D_8018E5DC.s. */
const u8 D_8018E5DC[0x10] =
    "Power\241\270Booster\000";

/* Readonly diagnostics, formerly D_8018E5EC.s. */
const u8 D_8018E5EC[0x14] =
    "Offence\241\270Drainer\000\000\000";

/* Readonly diagnostics, formerly D_8018E600.s. */
const u8 D_8018E600[0x14] =
    "Defence\241\270Drainer\000\000\000";

/* Readonly diagnostics, formerly D_8018E614.s. */
const u8 D_8018E614[0x10] =
    "Speed\241\270Drainer\000";

/* Readonly diagnostics, formerly D_8018E624.s. */
const u8 D_8018E624[0x10] =
    "Memory\241\270Card\000\000\000";

/* Readonly diagnostics, formerly D_8018E634.s. */
const u8 D_8018E634[0xC] =
    "Code\241\270Key\000\000";

/* Readonly diagnostics, formerly D_8018E640.s. */
const u8 D_8018E640[0xC] =
    "Map\241\270Viewer";

/* Readonly diagnostics, formerly D_8018E64C.s. */
const u8 D_8018E64C[0x8] =
    "Defuser";

/* Readonly diagnostics, formerly D_8018E654.s. */
const u8 D_8018E654[0xC] =
    "Flame\241\270Unit";

/* Readonly diagnostics, formerly D_8018E660.s. */
const u8 D_8018E660[0xC] =
    "Cold\241\270Unit\000";

/* Readonly diagnostics, formerly D_8018E66C.s. */
const u8 D_8018E66C[0x10] =
    "Invisible\241\270Unit";

/* Readonly diagnostics, formerly D_8018E67C.s. */
const u8 D_8018E67C[0x14] =
    "Impulse\241\270Unit\000\000\000"
    "\000\000\000";
/* hh-owned-pool obj052Init 8018E690 8018E69C */
/* hh-owned-pool mapViewUpdate 8018E6A0 8018E6C0 */
