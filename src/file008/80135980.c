#include "common.h"

extern f32 D_8018DB68;
extern f32 D_8018DB70;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 D_801BBD82;
extern s16 D_801BBD84;
extern s32 D_801268F4(s32);
extern s32 D_80135E60(void *, f32, s32, f32);
extern s32 gSignMessages[];
extern s32 msgIsDone();
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objStructStart(s32, void *);
extern s32 obj024PlayerInFront(void *, f32, s32, f32);
extern s32 itemGetCount(s32, s32);
extern s32 doorIsPassing();
extern s8 D_801BBC06;
extern u16 D_801BBD86;
extern u8 D_80217F5C[];
extern u8 D_80217FB0[];
extern u8 objCommonDestruct[];
extern void obj024Main();
extern void gobjDestroy(s32 arg0);
extern void gobjSetMidProc();
extern void msgStart();
extern void sndPlay2();
extern s32 camRequestOperation1(s32);
extern void evtFlagSet(u32 arg0);
extern void obj024TriggerDone();
extern void obj024PanelWait();
extern void obj024PanelStartUse();
extern void obj024PanelUse();
extern void obj024PanelEnd();
extern void obj024PanelWaitLeave();
extern void obj024PanelRelease();
extern void obj024Panel2Wait();
extern void obj024Panel2StartUse(u8 *arg0, void *arg1);
extern void obj024Panel2Use();
extern void obj024Panel2End();
extern void obj024Panel2WaitLeave();
extern void obj024Panel2Release(s32 arg0, s32 arg1);
extern void obj024SignWait();
extern void obj024SignRelease(s32 arg0, s32 arg1);
extern void obj024ViewZoneIdle(s32 arg0, s32 arg1);



void obj024Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj024Main);
    }
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj024Main
#define gKindTable gKindTable__obj024Main
#define gModelSetupDlTexEdge gModelSetupDlTexEdge__obj024Main
#define gGameWork gGameWork__obj024Main
#define resSegToAddr resSegToAddr__obj024Main
#define dobjCreateWrapper dobjCreateWrapper__obj024Main
#define gobjCollectDobjs gobjCollectDobjs__obj024Main
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj024Main
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj024Main
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj024Main
#define obj024Idle obj024Idle__obj024Main
#define obj024TriggerMain obj024TriggerMain__obj024Main
#define obj024TriggerMain_Struct obj024TriggerMain_Struct__obj024Main
#define obj024TriggerMain_StructInner obj024TriggerMain_StructInner__obj024Main
#define obj024PanelStartUse_StructBBBF0 obj024PanelStartUse_StructBBBF0__obj024Main
#define obj024ViewZoneMain obj024ViewZoneMain__obj024Main
#define obj024ViewZoneMain_Struct obj024ViewZoneMain_Struct__obj024Main
#define obj024ViewZoneMain_StructInner obj024ViewZoneMain_StructInner__obj024Main
#define obj024ViewZoneUnload obj024ViewZoneUnload__obj024Main
typedef struct obj024PanelStartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024PanelStartUse_StructBBBF0;
extern obj024PanelStartUse_StructBBBF0 gGameWork;
extern void obj024Idle(s32 arg0, s32 arg1);
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
extern void obj024TriggerMain(obj024TriggerMain_Struct *arg0, s32 arg1);
typedef struct obj024ViewZoneMain_StructInner {
    u8 pad[0x10];
    s32 unk10;
    u32 unk14;
    u32 unk18;
} obj024ViewZoneMain_StructInner;
typedef struct obj024ViewZoneMain_Struct {
    u8 pad[0x38];
    obj024ViewZoneMain_StructInner *unk38;
} obj024ViewZoneMain_Struct;
extern void obj024ViewZoneMain(obj024ViewZoneMain_Struct *arg0, s32 arg1);
extern void obj024ViewZoneUnload(s32 arg0, s32 arg1);


typedef struct obj024Main_StructPos {
    u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 ang;
} obj024Main_StructPos;
typedef struct obj024Main_StructMid { u8 pad[0x30]; obj024Main_StructPos *p30; } obj024Main_StructMid;
typedef struct obj024Main_StructState { u8 pad[0x10]; u32 unk10; } obj024Main_StructState;
typedef struct obj024Main_StructObj {
    u8 pad[0x24]; obj024Main_StructMid *unk24; u8 pad28[4]; s32 unk2C; u8 pad30[6]; u16 unk36;
    obj024Main_StructState *unk38; u8 pad3C[0x38]; s32 unk74; f32 unk78,unk7C,unk80;
    s16 unk84,unk86,unk88; u8 pad8A[2]; void *unk8C; u16 unk90;
} obj024Main_StructObj;
typedef struct obj024Main_StructModel {
    s16 unk0; u8 pad2[0x16]; f32 unk18,unk1C,unk20; s32 unk24; void *unk28;
    s32 unk2C,unk30; u8 pad34[0x18]; u8 unk4C,unk4D,unk4E,unk4F;
} obj024Main_StructModel;
typedef struct obj024Main_StructHolder { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj024Main_StructModel *unk30; } obj024Main_StructHolder;
struct obj024Main_StructAnimData { u8 pad[12]; s32 unkC; };
typedef struct obj024Main_StructAnim { u16 *unk0; struct obj024Main_StructAnimData *unk4; } obj024Main_StructAnim;
extern u8 gSdataModelDobjDesc[];
extern u8 D_3000210[];
extern u8 gModelSetupDlTexEdge[];
extern obj024Main_StructAnim *gKindTable[];
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 resSegToAddr(u16, s32);

#define INIT_ANIM() \
        dobjCreateWrapper(arg0, gSdataModelDobjDesc); \
        gobjCollectDobjs(arg0); \
        objSetDobjOwnKindModel(arg0, 0, 2); \
        (*arg1)->unk30->unk24 = 0x13; \
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1); \
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32]; \
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33]; \
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34]; \
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35]; \
        objSetDobjFromPlacement(arg0, 0); \
        arg0->unk2C |= 0xC00; \
        anim = gKindTable[arg0->unk36]; \
        arg0->unk74 = resSegToAddr(*anim->unk0, anim->unk4->unkC); \
        arg0->unk78 = arg0->unk24->p30->x; \
        arg0->unk7C = arg0->unk24->p30->y; \
        arg0->unk80 = arg0->unk24->p30->z; \
        arg0->unk84 = 0; \
        arg0->unk86 = arg0->unk24->p30->ang; \
        arg0->unk88 = 0

void obj024Main(obj024Main_StructObj *arg0, obj024Main_StructHolder **arg1) {
    f32 f;
    obj024Main_StructAnim *anim;
    switch (arg0->unk38->unk10 >> 24) {
    case 0:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((obj024Main_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        arg0->unk90 = arg0->unk38->unk10;
        f = (u32)(arg0->unk90 & 0xFFFF);
        (*arg1)->unk30->unk20 = f;
        (*arg1)->unk30->unk1C = f;
        (*arg1)->unk30->unk18 = f;
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlTexEdge;
        objSetDobjFromPlacement(arg0, 0);
        (*arg1)->unk22 = 0;
        gobjSetMidProc(arg0, obj024TriggerMain);
        return;
    case 4:
        arg0->unk8C = obj024ViewZoneUnload;
        gobjSetMidProc(arg0, obj024ViewZoneMain);
        return;
    case 1:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjOwnKindModel(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjFromPlacement(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        gobjSetMidProc(arg0, obj024PanelWait);
        return;
    case 2:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((obj024Main_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        objSetDobjFromPlacement(arg0, 0);
        (*arg1)->unk22 = 0;
        gobjSetMidProc(arg0, obj024SignWait);
        return;
    case 3:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjOwnKindModel(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjFromPlacement(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        gobjSetMidProc(arg0, obj024Panel2Wait);
        return;
    }
    gobjSetMidProc(arg0, obj024Idle);
}
#undef INIT_ANIM
#undef gSdataModelDobjDesc
#undef gKindTable
#undef gModelSetupDlTexEdge
#undef gGameWork
#undef resSegToAddr
#undef dobjCreateWrapper
#undef gobjCollectDobjs
#undef dobjFlagsToDisplayList
#undef objSetDobjFromPlacement
#undef objSetDobjOwnKindModel
#undef obj024Idle
#undef obj024TriggerMain
#undef obj024TriggerMain_Struct
#undef obj024TriggerMain_StructInner
#undef obj024PanelStartUse_StructBBBF0
#undef obj024ViewZoneMain
#undef obj024ViewZoneMain_Struct
#undef obj024ViewZoneMain_StructInner
#undef obj024ViewZoneUnload


void obj024Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;

typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;

s32 objIsPlayerNear(obj024TriggerMain_Struct *arg0, f32 arg1);

void obj024TriggerMain(obj024TriggerMain_Struct *arg0, s32 arg1) {
    if (objIsPlayerNear(arg0, (f32) (arg0->unk90 * 0xA)) != 0) {
        evtFlagSet(arg0->unk38->unk14 >> 0x10);
        gobjSetMidProc(arg0, obj024TriggerDone);
    }
}


void obj024TriggerDone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj024PlayerInFront_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } obj024PlayerInFront_Inner;
typedef struct obj024PlayerInFront_Mid { u8 pad0[0x30]; obj024PlayerInFront_Inner *p30; } obj024PlayerInFront_Mid;
typedef struct obj024PlayerInFront_Obj { u8 pad0[0x24]; obj024PlayerInFront_Mid *p24; u8 pad28[4]; obj024PlayerInFront_Inner *p2C; } obj024PlayerInFront_Obj;
extern obj024PlayerInFront_Obj *D_801BBCD0;
#define O ((obj024PlayerInFront_Obj *)a0)

#undef O
#define D_801BBCD0 D_801BBCD0__obj024PlayerInFront
#define objIsPlayerNear objIsPlayerNear__obj024PlayerInFront
#define obj024TriggerMain_Struct obj024TriggerMain_Struct__obj024PlayerInFront
#define obj024TriggerMain_StructInner obj024TriggerMain_StructInner__obj024PlayerInFront
#define obj024PlayerInFront_Inner obj024PlayerInFront_Inner__obj024PlayerInFront
#define obj024PlayerInFront_Mid obj024PlayerInFront_Mid__obj024PlayerInFront
#define obj024PlayerInFront_Obj obj024PlayerInFront_Obj__obj024PlayerInFront
#define O ((obj024PlayerInFront_Obj *)a0)
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
typedef struct obj024PlayerInFront_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } obj024PlayerInFront_Inner;
typedef struct obj024PlayerInFront_Mid { u8 pad0[0x30]; obj024PlayerInFront_Inner *p30; } obj024PlayerInFront_Mid;
typedef struct obj024PlayerInFront_Obj { u8 pad0[0x24]; obj024PlayerInFront_Mid *p24; u8 pad28[4]; obj024PlayerInFront_Inner *p2C; } obj024PlayerInFront_Obj;
extern obj024PlayerInFront_Obj *D_801BBCD0;
#define O ((obj024PlayerInFront_Obj *)a0)

#undef D_801BBCD0
#undef O
#undef objIsPlayerNear
#undef obj024TriggerMain_Struct
#undef obj024TriggerMain_StructInner
#undef obj024PlayerInFront_Inner
#undef obj024PlayerInFront_Mid
#undef obj024PlayerInFront_Obj
#define D_801BBCD0 D_801BBCD0__obj024PlayerInFront_2a93be5b
#define objIsPlayerNear objIsPlayerNear__obj024PlayerInFront_2a93be5b
#define obj024TriggerMain_Struct obj024TriggerMain_Struct__obj024PlayerInFront_2a93be5b
#define obj024TriggerMain_StructInner obj024TriggerMain_StructInner__obj024PlayerInFront_2a93be5b
#define obj024PlayerInFront_Inner obj024PlayerInFront_Inner__obj024PlayerInFront_2a93be5b
#define obj024PlayerInFront_Mid obj024PlayerInFront_Mid__obj024PlayerInFront_2a93be5b
#define obj024PlayerInFront_Obj obj024PlayerInFront_Obj__obj024PlayerInFront_2a93be5b
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
s32 objIsPlayerNear(obj024TriggerMain_Struct *arg0, f32 arg1);

typedef struct obj024PlayerInFront_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } obj024PlayerInFront_Inner;
typedef struct obj024PlayerInFront_Mid { u8 pad0[0x30]; obj024PlayerInFront_Inner *p30; } obj024PlayerInFront_Mid;
typedef struct obj024PlayerInFront_Obj { u8 pad0[0x24]; obj024PlayerInFront_Mid *p24; u8 pad28[4]; obj024PlayerInFront_Inner *p2C; } obj024PlayerInFront_Obj;
extern obj024PlayerInFront_Obj *D_801BBCD0;
#define DPRINT(args) ((void)(args))
typedef struct obj024PlayerInFront_Ofs { f32 x; f32 z; } obj024PlayerInFront_Ofs;
#define O ((obj024PlayerInFront_Obj *)a0)

s32 obj024PlayerInFront(void *a0, f32 arg1, s32 arg2, f32 arg3) {
    obj024PlayerInFront_Ofs ofs;
    f32 s;
    s16 d;
    s32 v;
    f32 n;
    f32 c;

    if (objIsPlayerNear(a0, arg1) == 0) {
        return 0;
    }
    s = mathSinTbl13(O->p24->p30->ang);
    c = mathCosTbl13(O->p24->p30->ang);
    n = -arg3;
    DPRINT((ofs));
    d = mathAtan2Tbl13(D_801BBCD0->p2C->x - (s * n + O->p24->p30->x),
                      D_801BBCD0->p2C->z - (c * n + O->p24->p30->z)) - O->p24->p30->ang;
    if (d & 0x1000) {
        d = (d & 0x1FFF) - 0x2000;
    } else {
        d = d & 0x1FFF;
    }
    v = d < 0 ? -d : d;
    if (v >= 0x201) return 0;
    if ((u8)arg2 == 0) {
        d = D_801BBCD0->p2C->ang - O->p24->p30->ang + 0x1000;
        if (d & 0x1000) {
            d = (d & 0x1FFF) - 0x2000;
        } else {
            d = d & 0x1FFF;
        }
        v = d < 0 ? -d : d;
        if (v >= 0x401) return 0;
    }
    return 1;
}
#undef DPRINT
#undef O
#undef D_801BBCD0
#undef objIsPlayerNear
#undef obj024TriggerMain_Struct
#undef obj024TriggerMain_StructInner
#undef obj024PlayerInFront_Inner
#undef obj024PlayerInFront_Mid
#undef obj024PlayerInFront_Obj
#define D_801BBCD0 D_801BBCD0__obj024PlayerInFront
#define O ((obj024PlayerInFront_Obj *)a0)
#define objIsPlayerNear objIsPlayerNear__obj024PlayerInFront
#define obj024TriggerMain_Struct obj024TriggerMain_Struct__obj024PlayerInFront
#define obj024TriggerMain_StructInner obj024TriggerMain_StructInner__obj024PlayerInFront
#define obj024PlayerInFront_Inner obj024PlayerInFront_Inner__obj024PlayerInFront
#define obj024PlayerInFront_Mid obj024PlayerInFront_Mid__obj024PlayerInFront
#define obj024PlayerInFront_Obj obj024PlayerInFront_Obj__obj024PlayerInFront
#undef O
#undef D_801BBCD0
#undef objIsPlayerNear
#undef obj024TriggerMain_Struct
#undef obj024TriggerMain_StructInner
#undef obj024PlayerInFront_Inner
#undef obj024PlayerInFront_Mid
#undef obj024PlayerInFront_Obj
#define O ((obj024PlayerInFront_Obj *)a0)

typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024PanelReady_Struct {
    u8 pad0[0x38];
    obj024PanelReady_StructInner *unk38;
} obj024PanelReady_Struct;
void obj024PanelReady(obj024PanelReady_Struct *arg0, s32 arg1);
typedef struct obj024PanelStartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024PanelStartUse_StructBBBF0;
extern obj024PanelStartUse_StructBBBF0 gGameWork;


typedef struct obj024PanelWait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024PanelWait_StructPos;
typedef struct obj024PanelWait_StructLink {
    u8 pad[0x30];
    obj024PanelWait_StructPos *pos;
} obj024PanelWait_StructLink;
typedef struct obj024PanelWait_Struct {
    u8 pad[0x24];
    obj024PanelWait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024PanelWait_Struct;
typedef struct obj024PanelWait_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} obj024PanelWait_StructGlobal;

#define gGameWork gGameWork__obj024PanelWait
#define obj024PlayerInFront obj024PlayerInFront__obj024PanelWait
#define obj024PanelWait_Struct obj024PanelWait_Struct__obj024PanelWait
#define obj024PanelWait_StructGlobal obj024PanelWait_StructGlobal__obj024PanelWait
#define obj024PanelWait_StructLink obj024PanelWait_StructLink__obj024PanelWait
#define obj024PanelWait_StructPos obj024PanelWait_StructPos__obj024PanelWait
#define obj024PanelReady obj024PanelReady__obj024PanelWait
#define obj024PanelReady_Struct obj024PanelReady_Struct__obj024PanelWait
#define obj024PanelReady_StructInner obj024PanelReady_StructInner__obj024PanelWait
#define obj024PanelStartUse_StructBBBF0 obj024PanelStartUse_StructBBBF0__obj024PanelWait
extern s32 obj024PlayerInFront(void *, f32, s32, f32);
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024PanelReady_Struct {
    u8 pad0[0x38];
    obj024PanelReady_StructInner *unk38;
} obj024PanelReady_Struct;
void obj024PanelReady(obj024PanelReady_Struct *arg0, s32 arg1);
typedef struct obj024PanelStartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024PanelStartUse_StructBBBF0;
extern obj024PanelStartUse_StructBBBF0 gGameWork;
typedef struct obj024PanelWait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024PanelWait_StructPos;
typedef struct obj024PanelWait_StructLink {
    u8 pad[0x30];
    obj024PanelWait_StructPos *pos;
} obj024PanelWait_StructLink;
typedef struct obj024PanelWait_Struct {
    u8 pad[0x24];
    obj024PanelWait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024PanelWait_Struct;
typedef struct obj024PanelWait_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} obj024PanelWait_StructGlobal;

void obj024PanelWait(obj024PanelWait_Struct *arg0, s32 arg1)
{
  if (obj024PlayerInFront(arg0, (f32) ((arg0->data->unk10 >> 16) & 0xFF), 0, 5.0f))
  {
    camRequestOperation1(0);
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->state = 5;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->x = (mathSinTbl13(arg0->link->pos->angle) * 7.0) + arg0->link->pos->x;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->z = (mathCosTbl13(arg0->link->pos->angle) * 7.0) + arg0->link->pos->z;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->x2 = (mathSinTbl13(arg0->link->pos->angle) * (-5.0)) + arg0->link->pos->x;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->z2 = (mathCosTbl13(arg0->link->pos->angle) * (-5.0)) + arg0->link->pos->z;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->value = (0.3f);
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->flags = 0x0168003E;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->zero = 0;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->mode = 0x1100;
    ((obj024PanelWait_StructGlobal *) (&gGameWork))->scale = 1.0f;
    gobjSetMidProc(arg0, obj024PanelReady);
  }
}
#undef gGameWork
#undef obj024PlayerInFront
#undef obj024PanelWait_Struct
#undef obj024PanelWait_StructGlobal
#undef obj024PanelWait_StructLink
#undef obj024PanelWait_StructPos
#undef obj024PanelReady
#undef obj024PanelReady_Struct
#undef obj024PanelReady_StructInner
#undef obj024PanelStartUse_StructBBBF0





void obj024PanelReady(obj024PanelReady_Struct *arg0, s32 arg1) {
    if (obj024PlayerInFront(arg0, (f32) ((arg0->unk38->unk10 >> 16) & 0xFF), 1, 8.0f) == 0) {
        gobjSetMidProc(arg0, &obj024PanelRelease);
        return;
    }
    if (D_801BBD86 == 1) {
        if (itemGetCount(0x27, 0) == 0) {
            D_801BBD82 = 1;
            msgStart(&D_80217F5C);
            sndPlay2(0x3DB);
            gobjSetMidProc(arg0, &obj024PanelEnd);
            return;
        }
        msgStart(&D_80217F5C);
        sndPlay2(0x3DB);
        D_801BBC06 = (arg0->unk38->unk10 >> 8) & 0xFF;
        gobjSetMidProc(arg0, &obj024PanelStartUse);
    }
}




void obj024PanelStartUse(u8 *arg0, void *arg1) {
    if (msgIsDone() != 0) {
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        *(s16 *)((u8 *)&gGameWork + 0x192) = 4;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        gobjSetMidProc(arg0, obj024PanelUse);
    }
}


struct obj024PanelUse_Struct {
    u8 pad[0x90];
    s16 unk90;
};


void obj024PanelUse(struct obj024PanelUse_Struct *arg0, s32 arg1) {
    s16 var_v0;

    var_v0 = arg0->unk90;
    if (var_v0 == 0x20) {
        sndPlay2(0x3DE);
        var_v0 = arg0->unk90;
    }
    arg0->unk90 = var_v0 - 1;
    if (var_v0 == 0) {
        msgStart(D_80217FB0);
        sndPlay2(0x3DC);
        gobjSetMidProc(arg0, obj024PanelEnd);
    }
}



void obj024PanelEnd(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        sndPlay2(0x3DE);
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        gobjSetMidProc((void *)arg0, (void *)obj024PanelWaitLeave);
    }
}


typedef struct obj024PanelWaitLeave_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelWaitLeave_StructInner;

typedef struct obj024PanelWaitLeave_Struct {
    u8 pad0[0x38];
    obj024PanelWaitLeave_StructInner *unk38;
} obj024PanelWaitLeave_Struct;


#define gobjSetMidProc gobjSetMidProc__obj024PanelWaitLeave
#define objIsPlayerNear objIsPlayerNear__obj024PanelWaitLeave
#define obj024TriggerMain_Struct obj024TriggerMain_Struct__obj024PanelWaitLeave
#define obj024TriggerMain_StructInner obj024TriggerMain_StructInner__obj024PanelWaitLeave
#define obj024PanelWait obj024PanelWait__obj024PanelWaitLeave
#define obj024PanelWait_Struct obj024PanelWait_Struct__obj024PanelWaitLeave
#define obj024PanelWait_StructLink obj024PanelWait_StructLink__obj024PanelWaitLeave
#define obj024PanelWait_StructPos obj024PanelWait_StructPos__obj024PanelWaitLeave
#define obj024PanelReady_StructInner obj024PanelReady_StructInner__obj024PanelWaitLeave
#define obj024PanelWaitLeave_Struct obj024PanelWaitLeave_Struct__obj024PanelWaitLeave
#define obj024PanelWaitLeave_StructInner obj024PanelWaitLeave_StructInner__obj024PanelWaitLeave
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
s32 objIsPlayerNear(obj024TriggerMain_Struct *arg0, f32 arg1);
typedef struct obj024PanelWait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024PanelWait_StructPos;
typedef struct obj024PanelWait_StructLink {
    u8 pad[0x30];
    obj024PanelWait_StructPos *pos;
} obj024PanelWait_StructLink;
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024PanelWait_Struct {
    u8 pad[0x24];
    obj024PanelWait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024PanelWait_Struct;
void obj024PanelWait(obj024PanelWait_Struct *arg0, s32 arg1);


typedef struct obj024PanelWaitLeave_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelWaitLeave_StructInner;

typedef struct obj024PanelWaitLeave_Struct {
    u8 pad0[0x38];
    obj024PanelWaitLeave_StructInner *unk38;
} obj024PanelWaitLeave_Struct;


void obj024PanelWaitLeave(obj024PanelWaitLeave_Struct *arg0, s32 arg1)
{
  D_801BBD84 = 2;
  if (objIsPlayerNear(arg0, (f32) (((((u32) arg0->unk38->unk10) >> 0x10) & 0xFF) + 0x1E)) == 0)
  {
    gobjSetMidProc(arg0, &obj024PanelWait);
  }
}
#undef gobjSetMidProc
#undef objIsPlayerNear
#undef obj024TriggerMain_Struct
#undef obj024TriggerMain_StructInner
#undef obj024PanelWait
#undef obj024PanelWait_Struct
#undef obj024PanelWait_StructLink
#undef obj024PanelWait_StructPos
#undef obj024PanelReady_StructInner
#undef obj024PanelWaitLeave_Struct
#undef obj024PanelWaitLeave_StructInner



void obj024PanelRelease(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&gGameWork + 0x194) = 2;
    if (*(u16 *)((u8 *)&gGameWork + 0x18E) == 0) {
        gobjSetMidProc((void *)arg0, (void *)obj024PanelWait);
    }
}

#define obj024Panel2Ready obj024Panel2Ready__obj024Panel2Wait
#define obj024Panel2Ready_Struct obj024Panel2Ready_Struct__obj024Panel2Wait
#define obj024Panel2Ready_StructInner obj024Panel2Ready_StructInner__obj024Panel2Wait
typedef struct obj024Panel2Ready_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2Ready_StructInner;
typedef struct obj024Panel2Ready_Struct {
    u8 pad0[0x38];
    obj024Panel2Ready_StructInner *unk38;
} obj024Panel2Ready_Struct;
extern void obj024Panel2Ready(obj024Panel2Ready_Struct *arg0, s32 arg1);

extern f32 D_8018DB6C;

typedef struct obj024Panel2Wait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024Panel2Wait_StructPos;
typedef struct obj024Panel2Wait_StructLink {
    u8 pad[0x30];
    obj024Panel2Wait_StructPos *pos;
} obj024Panel2Wait_StructLink;
typedef struct obj024Panel2Wait_Struct {
    u8 pad[0x24];
    obj024Panel2Wait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024Panel2Wait_Struct;
typedef struct obj024Panel2Wait_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} obj024Panel2Wait_StructGlobal;

#undef obj024Panel2Ready
#undef obj024Panel2Ready_Struct
#undef obj024Panel2Ready_StructInner
#define obj024PlayerInFront obj024PlayerInFront__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Wait_Struct obj024Panel2Wait_Struct__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Wait_StructGlobal obj024Panel2Wait_StructGlobal__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Wait_StructLink obj024Panel2Wait_StructLink__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Wait_StructPos obj024Panel2Wait_StructPos__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Ready obj024Panel2Ready__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Ready_Struct obj024Panel2Ready_Struct__obj024Panel2Wait_8cf26fb3
#define obj024Panel2Ready_StructInner obj024Panel2Ready_StructInner__obj024Panel2Wait_8cf26fb3
typedef struct obj024Panel2Ready_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2Ready_StructInner;
typedef struct obj024Panel2Ready_Struct {
    u8 pad0[0x38];
    obj024Panel2Ready_StructInner *unk38;
} obj024Panel2Ready_Struct;
extern void obj024Panel2Ready(obj024Panel2Ready_Struct *arg0, s32 arg1);
extern s32 obj024PlayerInFront(void *, f32, s32, f32);
typedef struct obj024Panel2Wait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024Panel2Wait_StructPos;
typedef struct obj024Panel2Wait_StructLink {
    u8 pad[0x30];
    obj024Panel2Wait_StructPos *pos;
} obj024Panel2Wait_StructLink;
typedef struct obj024Panel2Wait_Struct {
    u8 pad[0x24];
    obj024Panel2Wait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024Panel2Wait_Struct;
typedef struct obj024Panel2Wait_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} obj024Panel2Wait_StructGlobal;

void obj024Panel2Wait(obj024Panel2Wait_Struct *arg0, s32 arg1)
{
  if (obj024PlayerInFront(arg0, (f32) ((arg0->data->unk10 >> 16) & 0xFF), 0, 8.0f))
  {
    camRequestOperation1(0);
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->state = 5;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->x = (mathSinTbl13(arg0->link->pos->angle) * 10.0) + arg0->link->pos->x;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->z = (mathCosTbl13(arg0->link->pos->angle) * 10.0) + arg0->link->pos->z;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->x2 = (mathSinTbl13(arg0->link->pos->angle) * (-8.0)) + arg0->link->pos->x;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->z2 = (mathCosTbl13(arg0->link->pos->angle) * (-8.0)) + arg0->link->pos->z;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->value = (0.3f);
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->flags = 0x0168003E;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->zero = 0;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->mode = 0x1100;
    ((obj024Panel2Wait_StructGlobal *) (&gGameWork))->scale = 1.0f;
    gobjSetMidProc(arg0, obj024Panel2Ready);
  }
}
#undef obj024PlayerInFront
#undef obj024Panel2Wait_Struct
#undef obj024Panel2Wait_StructGlobal
#undef obj024Panel2Wait_StructLink
#undef obj024Panel2Wait_StructPos
#undef obj024Panel2Ready
#undef obj024Panel2Ready_Struct
#undef obj024Panel2Ready_StructInner
#define obj024Panel2Ready obj024Panel2Ready__obj024Panel2Wait
#define obj024Panel2Ready_Struct obj024Panel2Ready_Struct__obj024Panel2Wait
#define obj024Panel2Ready_StructInner obj024Panel2Ready_StructInner__obj024Panel2Wait
#undef obj024Panel2Ready
#undef obj024Panel2Ready_Struct
#undef obj024Panel2Ready_StructInner


typedef struct obj024Panel2Ready_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2Ready_StructInner;

typedef struct obj024Panel2Ready_Struct {
    u8 pad0[0x38];
    obj024Panel2Ready_StructInner *unk38;
} obj024Panel2Ready_Struct;

void obj024Panel2Ready(obj024Panel2Ready_Struct *arg0, s32 arg1) {
    if (obj024PlayerInFront(arg0, (f32) ((arg0->unk38->unk10 >> 16) & 0xFF), 1, 8.0f) == 0) {
        gobjSetMidProc(arg0, &obj024Panel2Release);
        return;
    }
    if (D_801BBD86 == 1) {
        if (itemGetCount(0x27, 0) == 0) {
            D_801BBD82 = 1;
            msgStart(&D_80217F5C);
            sndPlay2(0x3DB);
            gobjSetMidProc(arg0, &obj024Panel2End);
            return;
        }
        msgStart(&D_80217F5C);
        D_801BBC06 = (arg0->unk38->unk10 >> 8) & 0xFF;
        gobjSetMidProc(arg0, &obj024Panel2StartUse);
    }
}


typedef struct obj024Panel2StartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024Panel2StartUse_StructBBBF0;


void obj024Panel2StartUse(u8 *arg0, void *arg1) {
    if (msgIsDone() != 0) {
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        *(s16 *)((u8 *)&gGameWork + 0x192) = 4;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        gobjSetMidProc(arg0, obj024Panel2Use);
    }
}


typedef struct obj024Panel2Use_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj024Panel2Use_Struct;


void obj024Panel2Use(obj024Panel2Use_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        msgStart(D_80217FB0);
        sndPlay2(0x3DC);
        gobjSetMidProc(arg0, obj024Panel2End);
    }
}



void obj024Panel2End(s32 arg0, void *arg1) {
    if (msgIsDone() != 0) {
        *(s16 *)&gGameWork.pad0[0x194] = 1;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        gobjSetMidProc((void *)arg0, (void *)&obj024Panel2WaitLeave);
    }
}


typedef struct obj024Panel2WaitLeave_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2WaitLeave_StructInner;

typedef struct obj024Panel2WaitLeave_Struct {
    u8 pad0[0x38];
    obj024Panel2WaitLeave_StructInner *unk38;
} obj024Panel2WaitLeave_Struct;


#define gobjSetMidProc gobjSetMidProc__obj024Panel2WaitLeave
#define objIsPlayerNear objIsPlayerNear__obj024Panel2WaitLeave
#define obj024TriggerMain_Struct obj024TriggerMain_Struct__obj024Panel2WaitLeave
#define obj024TriggerMain_StructInner obj024TriggerMain_StructInner__obj024Panel2WaitLeave
#define obj024PanelReady_StructInner obj024PanelReady_StructInner__obj024Panel2WaitLeave
#define obj024Panel2Wait obj024Panel2Wait__obj024Panel2WaitLeave
#define obj024Panel2Wait_Struct obj024Panel2Wait_Struct__obj024Panel2WaitLeave
#define obj024Panel2Wait_StructLink obj024Panel2Wait_StructLink__obj024Panel2WaitLeave
#define obj024Panel2Wait_StructPos obj024Panel2Wait_StructPos__obj024Panel2WaitLeave
#define obj024Panel2WaitLeave_Struct obj024Panel2WaitLeave_Struct__obj024Panel2WaitLeave
#define obj024Panel2WaitLeave_StructInner obj024Panel2WaitLeave_StructInner__obj024Panel2WaitLeave
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
s32 objIsPlayerNear(obj024TriggerMain_Struct *arg0, f32 arg1);
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024Panel2Wait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024Panel2Wait_StructPos;
typedef struct obj024Panel2Wait_StructLink {
    u8 pad[0x30];
    obj024Panel2Wait_StructPos *pos;
} obj024Panel2Wait_StructLink;
typedef struct obj024Panel2Wait_Struct {
    u8 pad[0x24];
    obj024Panel2Wait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024Panel2Wait_Struct;
void obj024Panel2Wait(obj024Panel2Wait_Struct *arg0, s32 arg1);


typedef struct obj024Panel2WaitLeave_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2WaitLeave_StructInner;

typedef struct obj024Panel2WaitLeave_Struct {
    u8 pad0[0x38];
    obj024Panel2WaitLeave_StructInner *unk38;
} obj024Panel2WaitLeave_Struct;


void obj024Panel2WaitLeave(obj024Panel2WaitLeave_Struct *arg0, s32 arg1)
{
  D_801BBD84 = 2;
  if (objIsPlayerNear(arg0, (f32) (((arg0->unk38->unk10 >> 0x10) & 0xFF) + 0x1E)) == 0)
  {
    gobjSetMidProc(arg0, &obj024Panel2Wait);
  }
}
#undef gobjSetMidProc
#undef objIsPlayerNear
#undef obj024TriggerMain_Struct
#undef obj024TriggerMain_StructInner
#undef obj024PanelReady_StructInner
#undef obj024Panel2Wait
#undef obj024Panel2Wait_Struct
#undef obj024Panel2Wait_StructLink
#undef obj024Panel2Wait_StructPos
#undef obj024Panel2WaitLeave_Struct
#undef obj024Panel2WaitLeave_StructInner



void obj024Panel2Release(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&gGameWork + 0x194) = 2;
    if (*(u16 *)((u8 *)&gGameWork + 0x18E) == 0) {
        gobjSetMidProc((void *)arg0, (void *)obj024Panel2Wait);
    }
}



typedef struct obj024SignWait_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} obj024SignWait_Inner;
typedef struct obj024SignWait_Mid {
    u8 pad0[0x30];
    obj024SignWait_Inner *unk30;
} obj024SignWait_Mid;
typedef struct obj024SignWait_Struct {
    u8 pad0[0x24];
    obj024SignWait_Mid *unk24;
    u8 pad1[0x10];
    obj024PanelReady_StructInner *unk38;
} obj024SignWait_Struct;
typedef struct obj024SignWait_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} obj024SignWait_Bss;
#define B ((obj024SignWait_Bss *)&gGameWork)

void obj024SignReady(obj024PanelReady_Struct *arg0, s32 arg1);

#undef B
#define obj024SignWait_Bss obj024SignWait_Bss__obj024SignWait
#define obj024SignWait_Inner obj024SignWait_Inner__obj024SignWait
#define obj024SignWait_Mid obj024SignWait_Mid__obj024SignWait
#define obj024SignWait_Struct obj024SignWait_Struct__obj024SignWait
#define B ((obj024SignWait_Bss *)&gGameWork)
typedef struct obj024SignWait_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} obj024SignWait_Inner;
typedef struct obj024SignWait_Mid {
    u8 pad0[0x30];
    obj024SignWait_Inner *unk30;
} obj024SignWait_Mid;
typedef struct obj024SignWait_Struct {
    u8 pad0[0x24];
    obj024SignWait_Mid *unk24;
    u8 pad1[0x10];
    obj024PanelReady_StructInner *unk38;
} obj024SignWait_Struct;
typedef struct obj024SignWait_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} obj024SignWait_Bss;
#define B ((obj024SignWait_Bss *)&gGameWork)


#undef B
#undef obj024SignWait_Bss
#undef obj024SignWait_Inner
#undef obj024SignWait_Mid
#undef obj024SignWait_Struct
#define obj024SignWait_Bss obj024SignWait_Bss__obj024SignWait_2fe21b9d
#define obj024SignWait_Inner obj024SignWait_Inner__obj024SignWait_2fe21b9d
#define obj024SignWait_Mid obj024SignWait_Mid__obj024SignWait_2fe21b9d
#define obj024SignWait_Struct obj024SignWait_Struct__obj024SignWait_2fe21b9d
#define B ((obj024SignWait_Bss *)&gGameWork)
typedef struct obj024SignWait_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} obj024SignWait_Inner;
typedef struct obj024SignWait_Mid {
    u8 pad0[0x30];
    obj024SignWait_Inner *unk30;
} obj024SignWait_Mid;
typedef struct obj024SignWait_Struct {
    u8 pad0[0x24];
    obj024SignWait_Mid *unk24;
    u8 pad1[0x10];
    obj024PanelReady_StructInner *unk38;
} obj024SignWait_Struct;
typedef struct obj024SignWait_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} obj024SignWait_Bss;
#define B ((obj024SignWait_Bss *)&gGameWork)


#undef B
#undef obj024SignWait_Bss
#undef obj024SignWait_Inner
#undef obj024SignWait_Mid
#undef obj024SignWait_Struct
#define gGameWork gGameWork__obj024SignWait_b93ce036
#define gobjSetMidProc gobjSetMidProc__obj024SignWait_b93ce036
#define obj024PanelReady_Struct obj024PanelReady_Struct__obj024SignWait_b93ce036
#define obj024PanelReady_StructInner obj024PanelReady_StructInner__obj024SignWait_b93ce036
#define obj024PanelStartUse_StructBBBF0 obj024PanelStartUse_StructBBBF0__obj024SignWait_b93ce036
#define obj024SignWait_Bss obj024SignWait_Bss__obj024SignWait_b93ce036
#define obj024SignWait_Inner obj024SignWait_Inner__obj024SignWait_b93ce036
#define obj024SignWait_Mid obj024SignWait_Mid__obj024SignWait_b93ce036
#define obj024SignWait_Struct obj024SignWait_Struct__obj024SignWait_b93ce036
#define obj024SignReady obj024SignReady__obj024SignWait_b93ce036
#define B ((obj024SignWait_Bss *)&gGameWork)
typedef struct obj024PanelStartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024PanelStartUse_StructBBBF0;
extern obj024PanelStartUse_StructBBBF0 gGameWork;
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024PanelReady_Struct {
    u8 pad0[0x38];
    obj024PanelReady_StructInner *unk38;
} obj024PanelReady_Struct;

typedef struct obj024SignWait_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} obj024SignWait_Inner;
typedef struct obj024SignWait_Mid {
    u8 pad0[0x30];
    obj024SignWait_Inner *unk30;
} obj024SignWait_Mid;
typedef struct obj024SignWait_Struct {
    u8 pad0[0x24];
    obj024SignWait_Mid *unk24;
    u8 pad1[0x10];
    obj024PanelReady_StructInner *unk38;
} obj024SignWait_Struct;
typedef struct obj024SignWait_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} obj024SignWait_Bss;
#define B ((obj024SignWait_Bss *)&gGameWork)

void obj024SignReady(obj024PanelReady_Struct *arg0, s32 arg1);

void obj024SignWait(obj024SignWait_Struct *arg0, s32 arg1) {
    if (D_80135E60(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF), 0, 0.0f) != 0) {
        D_801268F4(0);
        B->unk192 = 5;
        B->unk198 = mathSinTbl13(arg0->unk24->unk30->unk12) * 20.0f + arg0->unk24->unk30->unk4;
        B->unk1A0 = mathCosTbl13(arg0->unk24->unk30->unk12) * 20.0f + arg0->unk24->unk30->unkC;
        B->unkF14 = arg0->unk24->unk30->unk4;
        B->unkF18 = arg0->unk24->unk30->unkC;
        B->unkF04 = 0.3f;
        B->unkF08 = 1.0f;
        B->unkF10 = 0x0168003E;
        B->unkF0C = 0;
        B->unkF00 = 0x1100;
        gobjSetMidProc(arg0, obj024SignReady);
    }
}
#undef B
#undef gGameWork
#undef gobjSetMidProc
#undef obj024PanelReady_Struct
#undef obj024PanelReady_StructInner
#undef obj024PanelStartUse_StructBBBF0
#undef obj024SignWait_Bss
#undef obj024SignWait_Inner
#undef obj024SignWait_Mid
#undef obj024SignWait_Struct
#undef obj024SignReady
#define B ((obj024SignWait_Bss *)&gGameWork)
#define obj024SignWait_Bss obj024SignWait_Bss__obj024SignWait_2fe21b9d
#define obj024SignWait_Inner obj024SignWait_Inner__obj024SignWait_2fe21b9d
#define obj024SignWait_Mid obj024SignWait_Mid__obj024SignWait_2fe21b9d
#define obj024SignWait_Struct obj024SignWait_Struct__obj024SignWait_2fe21b9d
#undef B
#undef obj024SignWait_Bss
#undef obj024SignWait_Inner
#undef obj024SignWait_Mid
#undef obj024SignWait_Struct
#define B ((obj024SignWait_Bss *)&gGameWork)
#define obj024SignWait_Bss obj024SignWait_Bss__obj024SignWait
#define obj024SignWait_Inner obj024SignWait_Inner__obj024SignWait
#define obj024SignWait_Mid obj024SignWait_Mid__obj024SignWait
#define obj024SignWait_Struct obj024SignWait_Struct__obj024SignWait
#undef B
#undef obj024SignWait_Bss
#undef obj024SignWait_Inner
#undef obj024SignWait_Mid
#undef obj024SignWait_Struct
#define B ((obj024SignWait_Bss *)&gGameWork)


typedef struct obj024SignReady_StructState {
    u8 pad[0x192];
    u16 unk192;
    u16 unk194;
    u16 unk196;
} obj024SignReady_StructState;

void obj024SignWaitLeave(obj024PanelReady_Struct *arg0, s32 arg1);

void obj024SignReady(obj024PanelReady_Struct *arg0, s32 arg1) {
    if (D_80135E60(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF), 1, 0.0f) == 0) {
        gobjSetMidProc(arg0, obj024SignRelease);
        return;
    }
    if (((obj024SignReady_StructState *)&gGameWork)->unk196 == 1) {
        ((obj024SignReady_StructState *)&gGameWork)->unk192 = 1;
        msgStart(gSignMessages[(arg0->unk38->unk10 >> 8) & 0xFF]);
        gobjSetMidProc(arg0, obj024SignWaitLeave);
    }
}

void obj024SignWaitLeave(obj024PanelReady_Struct *arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        D_801BBD84 = 2;
        if (objIsPlayerNear((void *)arg0, (f32)(((arg0->unk38->unk10 >> 0x10) & 0xFF) + 0x14)) == 0) {
            gobjSetMidProc(arg0, (void *)obj024SignWait);
        }
    }
}



void obj024SignRelease(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&gGameWork + 0x194) = 2;
    if (*(u16 *)((u8 *)&gGameWork + 0x18E) == 0) {
        gobjSetMidProc((void *)arg0, (void *)obj024SignWait);
    }
}


typedef struct obj024ViewZoneMain_StructInner {
    u8 pad[0x10];
    s32 unk10;
    u32 unk14;
    u32 unk18;
} obj024ViewZoneMain_StructInner;

typedef struct obj024ViewZoneMain_Struct {
    u8 pad[0x38];
    obj024ViewZoneMain_StructInner *unk38;
} obj024ViewZoneMain_Struct;

typedef struct obj024ViewZoneMain_StructGlobal {
    u8 pad0[0x110];
    u16 unk110;
    u8 pad1[0x18A];
    f32 unk29C;
    f32 unk2A0;
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2[0xC89];
    u8 unkF35;
    u8 pad3[0x12];
    u8 unkF48;
} obj024ViewZoneMain_StructGlobal;

void obj024ViewZoneMain(obj024ViewZoneMain_Struct *arg0, s32 arg1) {
    if (doorIsPassing() != 0) {
        ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk29C = ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk2A4;
        ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk2A0 = ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk2A8;
        ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unkF35 = ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unkF48;
        return;
    }
    ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unkF35 = ((u32)arg0->unk38->unk10 >> 16) & 0xFF;
    ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk29C = (f32)arg0->unk38->unk14;
    ((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk2A0 = (f32)arg0->unk38->unk18;
    if (((obj024ViewZoneMain_StructGlobal *)&gGameWork)->unk110 == 1) {
        gobjSetMidProc(arg0, obj024ViewZoneIdle);
    }
}



void obj024ViewZoneIdle(s32 arg0, s32 arg1) {
    u8 *base;

    if (doorIsPassing() != 0) {
        base = (u8 *) &gGameWork;
        *(f32 *) (base + 0x29C) = *(f32 *) (base + 0x2A4);
        *(f32 *) (base + 0x2A0) = *(f32 *) (base + 0x2A8);
        *(u8 *) (base + 0xF35) = *(u8 *) (base + 0xF48);
    }
}


typedef struct obj024ViewZoneUnload_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    f32 unk2A4;
    f32 unk2A8;
    u8 pad1[0xC89];
    u8 unkF35;
    u8 pad2[0x12];
    u8 unkF48;
} obj024ViewZoneUnload_Struct;


void obj024ViewZoneUnload(s32 arg0, s32 arg1) {
    obj024ViewZoneUnload_Struct *ptr = (obj024ViewZoneUnload_Struct *)&gGameWork;

    ptr->unk29C = ptr->unk2A4;
    ptr->unk2A0 = ptr->unk2A8;
    ptr->unkF35 = ptr->unkF48;
    gobjDestroy(arg0);
}






/* Readonly diagnostics, formerly D_8018DA90.s. */
const u8 D_8018DA90[0xC4] =
    "etc2 init come\n\000"
    "\245\310\245\352\245\254\241\274\245\273\245\303\245\310\n\000"
    "\245\307\245\342\266\333\265\336\304\344\273\3372\n\000\000"
    "\245\307\245\342\266\333\265\336\304\344\273\337\n\000\000\000"
    "1\245\307\245\342\312\342\244\255\275\252\316\273%x\n\000\000\000\000"
    "\245\307\245\342\266\333\265\336\304\344\273\3372\n\000\000"
    "\245\307\245\342\266\333\265\336\304\344\273\337\n\000\000\000"
    "\264\335\273\263085\n\000\000\000\000"
    "\245\307\245\342\266\333\265\336\304\344\273\3372\n\000\000"
    "etc2_near_far_end------------------------------\n\000\000\000";
