#include "common.h"

extern f32 D_80258B90;
extern f32 D_80258BB0;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_80258B98;
extern f64 D_80258BA0;
extern f64 D_80258BA8;
extern u16 D_80010550();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay(s32, s32);
extern void motionResetBlend(void *, void *);
extern s32 evtFlagTest(s32);
extern s32 humanoidSetNodesMotion();
extern s32 func_801C2FF8(void);
extern s32 func_801C3B5C();
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_80258780[];
extern const u8 D_802587C0[];
extern const u8 D_80258940[];
extern const u8 D_802589C0[];
extern const u8 D_80258A00[];
#define obj053CamLine309 obj053CamLine309__decl
extern u8 obj053CamLine309[];
#define obj053CamLine35D obj053CamLine35D__decl
extern u8 obj053CamLine35D[];
extern void *D_8025A2A0;
extern void *D_8025A2A4;
extern void gobjDestroy(void *);
extern void sndPlay(s32);
extern void sndPlayMusic(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void evtFlagSet(s32);
extern void evtFlagClear(s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void hudHpShow(void);
extern void hudHpHide(void);
extern void obj053PlayerAct2();
extern void obj053CamLine271();
extern void obj053Delay(void *arg0, s32 arg1);
#define obj053PlayerAct4 obj053PlayerAct4__decl
extern void obj053PlayerAct4(void *, s32);
extern void obj053Cue();
extern void obj053PartsAnimate(void *, s32);
extern void obj053Actor30Place(void *arg0, void **arg1);
extern void obj053Actor30SetMotion();
extern void obj053Actor30SetMotion2(void *arg0, s32 arg1);
extern void obj053Actor30WaitCue(void *arg0, s32 arg1);
extern void obj053Actor30BlendMotion();
extern void obj053Actor30Motion();
extern void obj053Actor30BlendMotion4();
extern void obj053Actor30Cue();
extern void obj053Actor30WaitCue3();
extern void obj053Actor30Cue2();
extern void obj053Actor2DWaitCue(void *arg0, s32 arg1);
extern void obj053Actor2DMotion(void *arg0, s32 arg1);
extern void obj053Actor2DBlendMotion();
extern void obj053Actor2DWaitCue3();
extern void obj053Actor2DWaitCue4();
extern void obj053Actor2DWaitCue5();
extern void obj053BlendMotion();

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj053Init
#define gModelSetupDlOpa gModelSetupDlOpa__obj053Init
#define gGameWork gGameWork__obj053Init
#define D_80252924 D_80252924__obj053Init
#define D_80252938 D_80252938__obj053Init
#define D_802529E0 D_802529E0__obj053Init
#define gobjCreateChild gobjCreateChild__obj053Init
#define dobjCreate dobjCreate__obj053Init
#define gobjCollectDobjs gobjCollectDobjs__obj053Init
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj053Init
#define objStructStart objStructStart__obj053Init
#define objCommonDestruct objCommonDestruct__obj053Init
#define objSetDobjKindModel objSetDobjKindModel__obj053Init
#define obj053Idle obj053Idle__obj053Init
#define obj053CamLine218 obj053CamLine218__obj053Init
#define obj053CamLine218_Struct obj053CamLine218_Struct__obj053Init
#define obj053CamLine218_StructA obj053CamLine218_StructA__obj053Init
#define obj053CamLine218_StructB obj053CamLine218_StructB__obj053Init
typedef struct { u8 pad0[0x40]; f32 f40; u8 pad44[4]; f32 f48; } obj053CamLine218_StructB;
typedef struct { u8 pad[0xDC]; obj053CamLine218_StructB *p; u8 pad2[0x1E8-0xE0]; f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC; } obj053CamLine218_Struct;
extern obj053CamLine218_Struct gGameWork;
extern void obj053Idle(s32 arg0, s32 arg1);
typedef struct { u8 pad[0x3C]; s16 h3C; } obj053CamLine218_StructA;
extern void obj053CamLine218(obj053CamLine218_StructA *arg0, s32 arg1);

typedef struct obj053Init_StructData {
    u8 pad0[4];
    f32 x, y, z;
    s16 rx, ry, rz;
    u8 pad16[2];
    f32 sx, sy, sz;
    u32 flags;
    u8 pad28[8];
    void *data;
    u8 pad34[0x14];
    u8 c0, c1, c2, c3, c4, c5, c6, c7;
} obj053Init_StructData;
typedef struct obj053Init_StructObj {
    u8 pad[0x30];
    obj053Init_StructData *p;
} obj053Init_StructObj;
typedef struct obj053Init_StructState {
    u8 pad[0x94];
    f32 x, y, z, scale;
} obj053Init_StructState;
typedef struct obj053Init_StructMsg { s32 a, b, c, d; } obj053Init_StructMsg;
extern void *gobjCreateChild(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void *dobjFlagsToDisplayList(void *);
extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern obj053Init_StructMsg gSdataModelDobjDesc;
extern u8 gModelSetupDlOpa[];
extern u8 D_80252924[];
extern u8 D_80252938[];
extern u8 D_802529E0[];

#define SCALE(i) \
    arg1[i]->p->sz = 1.0f; \
    arg1[i]->p->sx = arg1[i]->p->sy = arg1[i]->p->sz;
#define POS(i) \
    arg1[i]->p->x = arg0->x; \
    arg1[i]->p->y = arg0->y; \
    arg1[i]->p->z = arg0->z;
#define COLOR(i) \
    arg1[i]->p->c4 = ((u8 *)&gGameWork)[0xF32]; \
    arg1[i]->p->c5 = ((u8 *)&gGameWork)[0xF33]; \
    arg1[i]->p->c6 = ((u8 *)&gGameWork)[0xF34]; \
    arg1[i]->p->c7 = ((u8 *)&gGameWork)[0xF35];

extern const f32 D_80258A5C__load_obj053Init;
extern const f32 D_80258A60__load_obj053Init;
extern const f32 D_80258A64__load_obj053Init;
extern const f32 D_80258A68__load_obj053Init;
extern const f64 D_80258A70__load_obj053Init;
void obj053Init(obj053Init_StructState *arg0, obj053Init_StructObj **arg1) {
    obj053Init_StructMsg msg;
    f32 scale;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x74) == 0) {
            D_8025A2A0 = gobjCreateChild(arg0, D_80252924);
            D_8025A2A4 = gobjCreateChild(arg0, D_80252938);
            arg0->x = -300.0f;
            arg0->y = -125.0f;
            arg0->z = 378.0f;
            arg0->scale = D_80258A5C__load_obj053Init;
            msg = gSdataModelDobjDesc;
            msg.b = 0x80000C00;
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            msg.b = 0x80000600;
            dobjCreate(arg0, &msg);
            msg.b = 0x80000C00;
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            gobjCollectDobjs(arg0);
            objSetDobjKindModel(arg0, 0, 0x2D2, 0);
            arg1[0]->p->data = gModelSetupDlOpa;
            SCALE(0)
            POS(0)
            arg1[0]->p->ry = 0;
            objSetDobjKindModel(arg0, 1, 0x2D4, 5);
            arg1[1]->p->data = gModelSetupDlOpa;
            SCALE(1)
            POS(1)
            arg1[1]->p->ry = 0x1000;
            objSetDobjKindModel(arg0, 2, 0x2D4, 6);
            arg1[2]->p->data = gModelSetupDlOpa;
            SCALE(2)
            POS(2)
            arg1[2]->p->ry = 0x1000;
            objSetDobjKindModel(arg0, 3, 0x289, 7);
            arg1[3]->p->flags = 0x13;
            arg1[3]->p->data = dobjFlagsToDisplayList(arg1[3]);
            SCALE(3)
            arg1[3]->p->x = -300.0f;
            arg1[3]->p->y = -125.0f;
            arg1[3]->p->z = D_80258A60__load_obj053Init;
            arg1[3]->p->ry = 0;
            arg1[3]->p->flags |= 0x400;
            COLOR(3)
            objSetDobjKindModel(arg0, 4, 0x289, 8);
            arg1[4]->p->flags = 0x13;
            arg1[4]->p->data = dobjFlagsToDisplayList(arg1[4]);
            SCALE(4)
            arg1[4]->p->x = -300.0f;
            arg1[4]->p->y = -125.0f;
            arg1[4]->p->z = D_80258A64__load_obj053Init;
            arg1[4]->p->ry = 0;
            arg1[4]->p->flags |= 0x400;
            COLOR(4)
            objSetDobjKindModel(arg0, 5, 0x2D4, 7);
            scale = D_80258A68__load_obj053Init;
            arg1[5]->p->flags |= 0x100;
            arg1[5]->p->data = (void *)((u32)D_802529E0 | 0x40000000);
            arg1[5]->p->sx = scale;
            arg1[5]->p->sy = (f64)arg0->scale * D_80258A70__load_obj053Init;
            arg1[5]->p->sz = scale;
            arg1[5]->p->x = arg0->x;
            arg1[5]->p->y = (f64)arg0->y + 9.5;
            arg1[5]->p->z = arg0->z;
            arg1[5]->p->rx = 0;
            arg1[5]->p->ry = 0;
            arg1[5]->p->rz = 0;
            arg1[5]->p->c0 = 0;
            arg1[5]->p->c1 = 0xFF;
            arg1[5]->p->c2 = 0xFF;
            arg1[5]->p->c3 = 0x80;
            objSetDobjKindModel(arg0, 6, 0x2D4, 0);
            arg1[6]->p->data = gModelSetupDlOpa;
            SCALE(6)
            arg1[6]->p->x = arg0->x + 2.0f;
            arg1[6]->p->y = arg0->y;
            arg1[6]->p->z = arg0->z;
            arg1[6]->p->ry = 0;
            objSetDobjKindModel(arg0, 7, 0x2D4, 1);
            arg1[7]->p->data = gModelSetupDlOpa;
            SCALE(7)
            arg1[7]->p->x = arg0->x - 2.0f;
            arg1[7]->p->y = arg0->y;
            arg1[7]->p->z = arg0->z;
            arg1[7]->p->ry = 0;
            evtFlagClear(0x73);
            evtFlagClear(0x77);
            gobjSetMidProc(arg0, obj053CamLine218);
            return;
        }
        gobjSetMidProc(arg0, obj053Idle);
    }
}
#undef SCALE
#undef POS
#undef COLOR
#undef gSdataModelDobjDesc
#undef gModelSetupDlOpa
#undef gGameWork
#undef D_80252924
#undef D_80252938
#undef D_802529E0
#undef gobjCreateChild
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjFlagsToDisplayList
#undef objStructStart
#undef objCommonDestruct
#undef objSetDobjKindModel
#undef obj053Idle
#undef obj053CamLine218
#undef obj053CamLine218_Struct
#undef obj053CamLine218_StructA
#undef obj053CamLine218_StructB


void obj053Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly diagnostics, formerly _ro_obj053CamLine218.s. */
const u8 D_80258780[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

#define obj053PlayerAct2 obj053PlayerAct2__obj053CamLine218

typedef struct { u8 pad0[0x40]; f32 f40; u8 pad44[4]; f32 f48; } obj053CamLine218_StructB;
typedef struct { u8 pad[0xDC]; obj053CamLine218_StructB *p; u8 pad2[0x1E8-0xE0]; f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC; } obj053CamLine218_Struct;
typedef struct { u8 pad[0x3C]; s16 h3C; } obj053CamLine218_StructA;
extern obj053CamLine218_Struct gGameWork;

extern void obj053PlayerAct2();

extern const f32 D_80258A78__load_obj053CamLine218;
extern const f32 D_80258A7C__load_obj053CamLine218;
extern const f32 D_80258A80__load_obj053CamLine218;
extern const f32 D_80258A84__load_obj053CamLine218;
extern const f32 D_80258A88__load_obj053CamLine218;
extern const f32 D_80258A8C__load_obj053CamLine218;
extern const f32 D_80258A90__load_obj053CamLine218;
extern const f32 D_80258A94__load_obj053CamLine218;
extern const f32 D_80258A98__load_obj053CamLine218;
extern const f32 D_80258A9C__load_obj053CamLine218;
extern const f32 D_80258AA0__load_obj053CamLine218;
extern const f32 D_80258AA4__load_obj053CamLine218;
void obj053CamLine218(obj053CamLine218_StructA *arg0, s32 arg1) {
    if (func_801C3D20((D_80258A78__load_obj053CamLine218), D_80258A7C__load_obj053CamLine218, 20.0f) != 0 || func_801C3D20((D_80258A80__load_obj053CamLine218), D_80258A84__load_obj053CamLine218, 20.0f) != 0 || func_801C3D20((D_80258A88__load_obj053CamLine218), D_80258A8C__load_obj053CamLine218, 20.0f) != 0) {
        evtFlagSet(0x74);
        func_801C3B2C(2);
        func_801C3B10(1);
        gGameWork.p->f40 = 0.0f;
        gGameWork.p->f48 = 0.0f;
        gGameWork.f1E8 = (D_80258A90__load_obj053CamLine218);
        gGameWork.f1EC = (D_80258A94__load_obj053CamLine218);
        gGameWork.f1F0 = D_80258A98__load_obj053CamLine218;
        gGameWork.f1F4 = (D_80258A9C__load_obj053CamLine218);
        gGameWork.f1F8 = (D_80258AA0__load_obj053CamLine218);
        gGameWork.f1FC = D_80258AA4__load_obj053CamLine218;
        camera_changeEX(D_80258780, 0x218, arg0, 0, 1, 0.0f, gGameWork.f1E8, gGameWork.f1EC, gGameWork.f1F0, 0.0f, gGameWork.f1F4, gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        hudHpHide();
        arg0->h3C = 0;
        gobjSetMidProc(arg0, obj053PlayerAct2);
    }
}
#undef obj053PlayerAct2



/* Readonly diagnostics, formerly _ro_obj053PlayerAct2.s. */
const u8 D_802587C0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

#define obj053CamLine271 obj053CamLine271__obj053PlayerAct2

extern void obj053CamLine271();

typedef struct obj053PlayerAct2_StructObj {
    u8 pad[0x3C];
    u16 counter;
} obj053PlayerAct2_StructObj;

typedef union obj053PlayerAct2_StructData {
    u8 storage[0x20];
    struct {
        f32 x, y, z;
        s16 type;
        s32 id;
        f32 scale;
        s16 a, b;
    } first;
    struct {
        s16 type;
        s32 id;
        f32 scale;
        s16 a;
    } second;
} obj053PlayerAct2_StructData;

extern const f32 D_80258AA8__load_obj053PlayerAct2;
extern const f32 D_80258AAC__load_obj053PlayerAct2;
extern const f32 D_80258AB0__load_obj053PlayerAct2;
extern const f32 D_80258AB4__load_obj053PlayerAct2;
extern const f32 D_80258AB8__load_obj053PlayerAct2;
extern const f32 D_80258ABC__load_obj053PlayerAct2;
extern const f32 D_80258AC0__load_obj053PlayerAct2;
extern const f32 D_80258AC4__load_obj053PlayerAct2;
#undef obj053CamLine271
#define gGameWork gGameWork__obj053PlayerAct2_7bac8b05
#define D_801C2F0C D_801C2F0C__obj053PlayerAct2_7bac8b05
#define D_80258AA8 D_80258AA8__obj053PlayerAct2_7bac8b05
#define D_80258AAC D_80258AAC__obj053PlayerAct2_7bac8b05
#define D_80258AB0 D_80258AB0__obj053PlayerAct2_7bac8b05
#define D_80258AB4 D_80258AB4__obj053PlayerAct2_7bac8b05
#define D_80258AB8 D_80258AB8__obj053PlayerAct2_7bac8b05
#define D_80258ABC D_80258ABC__obj053PlayerAct2_7bac8b05
#define D_80258AC0 D_80258AC0__obj053PlayerAct2_7bac8b05
#define D_80258AC4 D_80258AC4__obj053PlayerAct2_7bac8b05
#define obj053PlayerAct2_StructData obj053PlayerAct2_StructData__obj053PlayerAct2_7bac8b05
#define obj053PlayerAct2_StructObj obj053PlayerAct2_StructObj__obj053PlayerAct2_7bac8b05
#define obj053CamLine271 obj053CamLine271__obj053PlayerAct2_7bac8b05
typedef struct obj053PlayerAct2_StructObj {
    unsigned char pad[0x3C];
    unsigned short counter;
} obj053PlayerAct2_StructObj;
extern u8 gGameWork[];
extern s32 D_801C2F0C(s32, void *);
extern void obj053CamLine271();
extern f32 D_80258AA8;
extern f32 D_80258AAC;
extern f32 D_80258AB0;
extern f32 D_80258AB4;
extern f32 D_80258AB8;
extern f32 D_80258ABC;
extern f32 D_80258AC0;
extern f32 D_80258AC4;

typedef union obj053PlayerAct2_StructData {
    u8 storage[0x20];
    struct {
        f32 x, y, z;
        s16 type;
        s32 id;
        f32 scale;
        s16 a, b;
    } first;
    struct {
        s16 type;
        s32 id;
        f32 scale;
        s16 a;
    } second;
} obj053PlayerAct2_StructData;

typedef struct obj053PlayerAct2_StructG {
    u8 pad[0x1E8];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
} obj053PlayerAct2_StructG;
#define G ((obj053PlayerAct2_StructG *)gGameWork)

void obj053PlayerAct2(obj053PlayerAct2_StructObj *arg0, s32 arg1)
{
  obj053PlayerAct2_StructData data;
  u16 temp_v0;
  if (func_801C2FF8() != 0)
  {
    temp_v0 = arg0->counter;
    arg0->counter = temp_v0 + 1;
    if (temp_v0 >= 12)
    {
      if (temp_v0 == 12)
      {
        data.first.type = 0x1100;
        data.first.id = 0x0168003F;
        data.first.a = 0;
        data.first.b = 0;
        data.first.x = -304.0f;
        data.first.y = D_80258AA8;
        data.first.z = 0.0f;
        data.first.scale = D_80258AAC;
        func_801C2F0C(2, &data);
      }
      if (func_801C3B5C() == 4)
      {
        data.second.type = 0x1000;
        data.second.id = 0x01680041;
        data.second.a = 10;
        data.second.scale = 1.0f;
        D_801C2F0C(3, &data);
        G->f1E8 = D_80258AB0;
        G->f1EC = D_80258AB4;
        G->f1F0 = D_80258AB8;
        G->f1F4 = D_80258ABC;
        G->f1F8 = D_80258AC0;
        G->f1FC = D_80258AC4;
        camera_changeEX(D_802587C0, 0x24C, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        arg0->counter = 0;
        sndPlay(7);
        gobjSetMidProc(arg0, obj053CamLine271);
      }
    }
  }
}
#undef G
#undef gGameWork
#undef D_801C2F0C
#undef D_80258AA8
#undef D_80258AAC
#undef D_80258AB0
#undef D_80258AB4
#undef D_80258AB8
#undef D_80258ABC
#undef D_80258AC0
#undef D_80258AC4
#undef obj053PlayerAct2_StructData
#undef obj053PlayerAct2_StructObj
#undef obj053CamLine271
#define obj053CamLine271 obj053CamLine271__obj053PlayerAct2
#undef obj053CamLine271



/* Readonly diagnostics, formerly _ro_obj053CamLine271.s. */
const u8 D_80258800[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";
const u8 D_80258840[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

#define obj053Delay obj053Delay__obj053CamLine271

extern const u8 D_80258800[], D_80258840[];

void obj053Delay(void *arg0, s32 arg1);

typedef struct { u8 pad[4]; f32 f4; u8 pad8[4]; f32 fC; u8 pad10[2]; s16 s12; } obj053CamLine271_StructB;
typedef struct { u8 pad[0x2C]; obj053CamLine271_StructB *p; } obj053CamLine271_StructA;

extern const f32 D_80258AC8__load_obj053CamLine271;
extern const f32 D_80258ACC__load_obj053CamLine271;
extern const f32 D_80258AD0__load_obj053CamLine271;
extern const f32 D_80258AD4__load_obj053CamLine271;
extern const f32 D_80258AD8__load_obj053CamLine271;
extern const f32 D_80258ADC__load_obj053CamLine271;
extern const f32 D_80258AE0__load_obj053CamLine271;
extern const f32 D_80258AE4__load_obj053CamLine271;
extern const f32 D_80258AE8__load_obj053CamLine271;
extern const f32 D_80258AEC__load_obj053CamLine271;
extern const f32 D_80258AF0__load_obj053CamLine271;
extern const f32 D_80258AF4__load_obj053CamLine271;
extern const f32 D_80258AF8__load_obj053CamLine271;
extern const f32 D_80258AFC__load_obj053CamLine271;
extern const f32 D_80258B00__load_obj053CamLine271;
void obj053CamLine271(obj053CamLine218_StructA *arg0, s32 arg1) {
    s32 v = *(u16 *)&arg0->h3C;
    (*(u16 *)&arg0->h3C)++;
    if (v == 0) {
        ((obj053CamLine271_StructA *)*(void **)((u8 *)&gGameWork + 0xE0))->p->f4 = (D_80258AC8__load_obj053CamLine271);
        ((obj053CamLine271_StructA *)*(void **)((u8 *)&gGameWork + 0xE0))->p->fC = D_80258ACC__load_obj053CamLine271;
        ((obj053CamLine271_StructA *)*(void **)((u8 *)&gGameWork + 0xE0))->p->s12 = 0x1000;
    }
    if (v == 0x32) {
        gGameWork.f1E8 = (D_80258AD0__load_obj053CamLine271);
        gGameWork.f1EC = (D_80258AD4__load_obj053CamLine271);
        gGameWork.f1F0 = D_80258AD8__load_obj053CamLine271;
        gGameWork.f1F4 = -278.0f;
        gGameWork.f1F8 = (D_80258ADC__load_obj053CamLine271);
        gGameWork.f1FC = D_80258AE0__load_obj053CamLine271;
        camera_changeEX(D_80258800, 0x271, arg0, 0, 1, 0.0f, gGameWork.f1E8, gGameWork.f1EC, gGameWork.f1F0, 0.0f, gGameWork.f1F4, gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        sndPlay(0x1B5);
        sndPlayMusic(0x7C);
        evtFlagSet(0x77);
    }
    if (v >= 0x6E && D_8011AAF4(D_80258840, 0x27D, arg0, 0, 2, D_80258AE4__load_obj053CamLine271, (D_80258AE8__load_obj053CamLine271), (D_80258AEC__load_obj053CamLine271), D_80258AF0__load_obj053CamLine271, D_80258AF4__load_obj053CamLine271, (D_80258AF8__load_obj053CamLine271), (D_80258AFC__load_obj053CamLine271), D_80258B00__load_obj053CamLine271, 0.0f, 35.0f, -1, -1) == 0) {
        arg0->h3C = 0;
        gobjSetMidProc(arg0, obj053Delay);
    }
}
#undef obj053Delay



void obj053Delay(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((u16 *)arg0)[0x3C / 2];
    ((u16 *)arg0)[0x3C / 2] = temp_v0 + 1;
    if (temp_v0 == 0xA0) {
        ((u16 *)arg0)[0x3C / 2] = 0;
        gobjSetMidProc(arg0, obj053PlayerAct4);
    }
}

#undef obj053PlayerAct4


#define D_80258880 D_80258880__obj053PlayerAct4
#define D_802588C0 D_802588C0__obj053PlayerAct4
#define D_80258B04 D_80258B04__obj053PlayerAct4
#define D_80258B08 D_80258B08__obj053PlayerAct4
#define D_80258B0C D_80258B0C__obj053PlayerAct4
#define D_80258B10 D_80258B10__obj053PlayerAct4
#define D_80258B14 D_80258B14__obj053PlayerAct4
#define D_80258B18 D_80258B18__obj053PlayerAct4
#define D_80258B1C D_80258B1C__obj053PlayerAct4
#define D_80258B20 D_80258B20__obj053PlayerAct4
#define obj053PlayerAct5 obj053PlayerAct5__obj053PlayerAct4
extern void obj053PlayerAct5(void *arg0, s32 arg1);

extern const u8 D_80258880[];
extern const u8 D_802588C0[];
extern f32 D_80258B04;
extern f32 D_80258B08;
extern f32 D_80258B0C;
extern f32 D_80258B10;
extern f32 D_80258B14;
extern f32 D_80258B18;
extern f32 D_80258B1C;
extern f32 D_80258B20;

typedef struct obj053PlayerAct4_StructObj {
    u8 pad[0x3C];
    u16 counter;
} obj053PlayerAct4_StructObj;

typedef struct obj053PlayerAct4_StructData {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    u8 pad[0xC];
} obj053PlayerAct4_StructData;

void obj053PlayerAct4(obj053PlayerAct4_StructObj *arg0, s32 arg1) {
    s32 count;
    u16 old;
    obj053PlayerAct4_StructData data;

    old = arg0->counter;
    arg0->counter = old + 1;
    count = old;
    camera_changeEX(D_80258880, 0x2A2, arg0, 0, 2,
        D_80258B04, gGameWork.f1E8, gGameWork.f1EC,
        gGameWork.f1F0, D_80258B08, gGameWork.f1F4,
        gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
    if (count == 30) {
        evtFlagSet(0x73);
        return;
    }
    if (count == 180) {
        gGameWork.f1E8 = D_80258B0C;
        gGameWork.f1EC = D_80258B10;
        gGameWork.f1F0 = D_80258B14;
        gGameWork.f1F4 = D_80258B18;
        gGameWork.f1F8 = D_80258B1C;
        gGameWork.f1FC = D_80258B20;
        camera_changeEX(D_802588C0, 0x2B1, arg0, 0, 1,
            0.0f, gGameWork.f1E8, gGameWork.f1EC,
            gGameWork.f1F0, 0.0f, gGameWork.f1F4,
            gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        data.unk0 = 0;
        data.unk4 = 0x04100043;
        data.unk8 = 4.0f;
        func_801C2F0C(4, &data);
        func_801C3B5C();
        sndPlay(0x667);
        gobjSetMidProc(arg0, obj053PlayerAct5);
    }
}
#undef D_80258880
#undef D_802588C0
#undef D_80258B04
#undef D_80258B08
#undef D_80258B0C
#undef D_80258B10
#undef D_80258B14
#undef D_80258B18
#undef D_80258B1C
#undef D_80258B20
#undef obj053PlayerAct5
#define obj053PlayerAct4 obj053PlayerAct4__decl

#define obj053Cue obj053Cue__obj053PlayerAct5
#define obj053PartsAnimate obj053PartsAnimate__obj053PlayerAct5
#define obj053BlendMotion obj053BlendMotion__obj053PlayerAct5

struct obj053PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
};

extern void obj053PartsAnimate(void *, s32);
extern void obj053BlendMotion();
extern void obj053Cue();

void obj053PlayerAct5(void *arg0, s32 arg1) {
    struct obj053PlayerAct5_Struct sp18;

    if (func_801C3B5C() == 4) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x04100022;
        sp18.unkC = 6;
        sp18.unk8 = 1.5f;
        func_801C2F0C(5, &sp18);
        gobjSetMidProc(D_8025A2A4, obj053BlendMotion);
        ((s16 *)arg0)[0x3C / 2] = 0;
        gobjSetMidProc(arg0, obj053Cue);
    }
    obj053PartsAnimate(arg0, arg1);
}
#undef obj053Cue
#undef obj053PartsAnimate
#undef obj053BlendMotion



void obj053Cue(obj053PlayerAct2_StructObj *arg0, s32 arg1) {
    if (arg0->counter++ == 5) {
        evtFlagSet(0x77);
    }
    if (func_801C3B5C() == 4) {
        arg0->counter = 0;
        gobjSetMidProc(arg0, obj053CamLine309);
    }
    obj053PartsAnimate(arg0, arg1);
}








#undef obj053CamLine309
/* Readonly diagnostics, formerly _ro_named_6a65fa1dc653af1b.s. */
const u8 D_80258880[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";
const u8 D_802588C0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

/* Readonly diagnostics, formerly _ro_named_cdaff0b0bf420be6.s. */
const u8 D_80258900[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

#define gGameWork gGameWork__obj053CamLine309
#define D_801C2F0C D_801C2F0C__obj053CamLine309
#define D_80258900 D_80258900__obj053CamLine309
#define D_80258B24 D_80258B24__obj053CamLine309
#define D_80258B28 D_80258B28__obj053CamLine309
#define D_80258B2C D_80258B2C__obj053CamLine309
#define D_80258B30 D_80258B30__obj053CamLine309
#define D_80258B34 D_80258B34__obj053CamLine309
#define obj053CamLine218_Struct obj053CamLine218_Struct__obj053CamLine309
#define obj053CamLine218_StructB obj053CamLine218_StructB__obj053CamLine309
#define obj053PlayerAct5B obj053PlayerAct5B__obj053CamLine309
#define obj053PlayerAct5B_Struct obj053PlayerAct5B_Struct__obj053CamLine309
#define obj053PartsAnimate obj053PartsAnimate__obj053CamLine309
#define HZC2(a, b) a##b
#define HZC(a, b) HZC2(a, b)
typedef struct { u8 pad0[0x40]; f32 f40; u8 pad44[4]; f32 f48; } obj053CamLine218_StructB;
typedef struct { u8 pad[0xDC]; obj053CamLine218_StructB *p; u8 pad2[0x1E8-0xE0]; f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC; } obj053CamLine218_Struct;
extern obj053CamLine218_Struct gGameWork;
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad3E[2]; f32 f40; } obj053PlayerAct5B_Struct;
void obj053PlayerAct5B(obj053PlayerAct5B_Struct *arg0, s32 arg1);
extern void obj053PartsAnimate(void *, s32);

extern s32 D_801C2F0C(s32, void *);
extern const u8 D_80258900[];
extern f32 D_80258B24;
extern f32 D_80258B28;
extern f32 D_80258B2C;
extern f32 D_80258B30;
extern f32 D_80258B34;
typedef struct { u8 pad[0x3C]; u16 h3C; } obj053CamLine309_Struct;
typedef struct { s16 a; s32 b; f32 c; u8 post[0x14]; } obj053CamLine309_Msg;

void obj053CamLine309(obj053CamLine309_Struct *arg0, s32 arg1) {
    obj053CamLine309_Msg sp;

    if (arg0->h3C == 0x14 || arg0->h3C == 0x20) {
        sndPlay(0x1B8);
    }
    if (arg0->h3C == 5) {
        sp.a = 0x1000;
        sp.b = 0x4100023;
        sp.c = 1.0f;
        D_801C2F0C(4, &sp);
    }
    if (arg0->h3C++ >= 0x10 && func_801C3B5C() == 4) {
        gGameWork.f1E8 = D_80258B24;
        gGameWork.f1EC = D_80258B28;
        gGameWork.f1F0 = D_80258B2C;
        gGameWork.f1F4 = -278.0f;
        gGameWork.f1F8 = D_80258B30;
        gGameWork.f1FC = D_80258B34;
        camera_changeEX(D_80258900, 0x309, arg0, 0, 1, 0.0f, gGameWork.f1E8, gGameWork.f1EC, gGameWork.f1F0, 0.0f, gGameWork.f1F4, gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        arg0->h3C = 0;
        sndPlay(0x1B5);
        gobjSetMidProc(arg0, obj053PlayerAct5B);
    }
    obj053PartsAnimate(arg0, arg1);
}
#undef HZC2
#undef HZC
#undef gGameWork
#undef D_801C2F0C
#undef D_80258900
#undef D_80258B24
#undef D_80258B28
#undef D_80258B2C
#undef D_80258B30
#undef D_80258B34
#undef obj053CamLine218_Struct
#undef obj053CamLine218_StructB
#undef obj053PlayerAct5B
#undef obj053PlayerAct5B_Struct
#undef obj053PartsAnimate
#define obj053CamLine309 obj053CamLine309__decl



/* Readonly diagnostics, formerly _ro_obj053PlayerAct5B.s. */
const u8 D_80258940[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad3E[2]; f32 f40; } obj053PlayerAct5B_Struct;
typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[8]; } obj053PlayerAct5B_Msg;


extern const f32 D_80258B38__load_obj053PlayerAct5B;
extern const f32 D_80258B3C__load_obj053PlayerAct5B;
extern const f32 D_80258B40__load_obj053PlayerAct5B;
extern const f32 D_80258B44__load_obj053PlayerAct5B;
extern const f32 D_80258B48__load_obj053PlayerAct5B;
extern const f32 D_80258B4C__load_obj053PlayerAct5B;
#undef obj053CamLine35D
#define gGameWork gGameWork__obj053PlayerAct5B
#define D_80258B38 D_80258B38__obj053PlayerAct5B
#define D_80258B3C D_80258B3C__obj053PlayerAct5B
#define D_80258B40 D_80258B40__obj053PlayerAct5B
#define D_80258B44 D_80258B44__obj053PlayerAct5B
#define D_80258B48 D_80258B48__obj053PlayerAct5B
#define D_80258B4C D_80258B4C__obj053PlayerAct5B
#define obj053PlayerAct2_StructG obj053PlayerAct2_StructG__obj053PlayerAct5B
#define obj053PlayerAct5B_Msg obj053PlayerAct5B_Msg__obj053PlayerAct5B
#define obj053PlayerAct5B_Struct obj053PlayerAct5B_Struct__obj053PlayerAct5B
#define obj053CamLine35D obj053CamLine35D__obj053PlayerAct5B
#define obj053CamLine35D_Struct_A obj053CamLine35D_Struct_A__obj053PlayerAct5B
#define obj053CamLine35D_Struct_B obj053CamLine35D_Struct_B__obj053PlayerAct5B
#define obj053CamLine35D_Struct_P obj053CamLine35D_Struct_P__obj053PlayerAct5B
#define obj053CamLine35D_Struct_S obj053CamLine35D_Struct_S__obj053PlayerAct5B
#define G ((obj053PlayerAct2_StructG *)gGameWork)
extern u8 gGameWork[];
typedef struct obj053PlayerAct2_StructG {
    u8 pad[0x1E8];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
} obj053PlayerAct2_StructG;
#define G ((obj053PlayerAct2_StructG *)gGameWork)
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad3E[2]; f32 f40; } obj053PlayerAct5B_Struct;
struct obj053CamLine35D_Struct_A { u8 pad[0x3C]; u16 unk3C; u8 pad2[2]; f32 unk40; f32 unk44; };
struct obj053CamLine35D_Struct_S { u8 pad[0x4]; f32 unk4; };
struct obj053CamLine35D_Struct_P { u8 pad[0x30]; struct obj053CamLine35D_Struct_S *unk30; };
struct obj053CamLine35D_Struct_B { u8 pad[0xC]; struct obj053CamLine35D_Struct_P *unkC; struct obj053CamLine35D_Struct_P *unk10; };
void obj053CamLine35D(struct obj053CamLine35D_Struct_A *arg0, struct obj053CamLine35D_Struct_B *arg1);

typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[0xE]; } obj053PlayerAct5B_Msg;
extern f32 D_80258B38;
extern f32 D_80258B3C;
extern f32 D_80258B40;
extern f32 D_80258B44;
extern f32 D_80258B48;
extern f32 D_80258B4C;

void obj053PlayerAct5B(obj053PlayerAct5B_Struct *arg0, s32 arg1) {
    u16 t;
    obj053PlayerAct5B_Msg m;

    t = arg0->h3C;
    arg0->h3C = t + 1;
    if (t == 0x1E) {
        evtFlagSet(0x73);
        m.a = 0x1100;
        m.b = 0x01680041;
        m.c = 1.0f;
        m.d = 0xA;
        func_801C2F0C(5, &m);
    }
    if (t >= 0x5A && evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        G->f1E8 = -330.0f;
        G->f1EC = D_80258B38;
        G->f1F0 = D_80258B3C;
        G->f1F4 = D_80258B40;
        G->f1F8 = D_80258B44;
        G->f1FC = D_80258B48;
        camera_changeEX(D_80258940, 0x337, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        arg0->h3C = 0;
        arg0->f40 = D_80258B4C;
        gobjSetMidProc(arg0, obj053CamLine35D);
    }
}
#undef G
#undef gGameWork
#undef D_80258B38
#undef D_80258B3C
#undef D_80258B40
#undef D_80258B44
#undef D_80258B48
#undef D_80258B4C
#undef obj053PlayerAct2_StructG
#undef obj053PlayerAct5B_Msg
#undef obj053PlayerAct5B_Struct
#undef obj053CamLine35D
#undef obj053CamLine35D_Struct_A
#undef obj053CamLine35D_Struct_B
#undef obj053CamLine35D_Struct_P
#undef obj053CamLine35D_Struct_S
#define obj053CamLine35D obj053CamLine35D__decl

#undef obj053CamLine35D


#define gGameWork gGameWork__obj053CamLine35D
#define D_80258980 D_80258980__obj053CamLine35D
#define D_80258B50 D_80258B50__obj053CamLine35D
#define D_80258B58 D_80258B58__obj053CamLine35D
#define D_80258B60 D_80258B60__obj053CamLine35D
#define D_80258B64 D_80258B64__obj053CamLine35D
#define D_80258B68 D_80258B68__obj053CamLine35D
#define D_80258B6C D_80258B6C__obj053CamLine35D
#define D_80258B70 D_80258B70__obj053CamLine35D
#define D_80258B74 D_80258B74__obj053CamLine35D
#define D_80258B78 D_80258B78__obj053CamLine35D
#define motionPlay motionPlay__obj053CamLine35D
#define obj053Cue2 obj053Cue2__obj053CamLine35D

struct obj053CamLine35D_Struct_A { u8 pad[0x3C]; u16 unk3C; u8 pad2[2]; f32 unk40; f32 unk44; };
struct obj053CamLine35D_Struct_S { u8 pad[0x4]; f32 unk4; };
struct obj053CamLine35D_Struct_P { u8 pad[0x30]; struct obj053CamLine35D_Struct_S *unk30; };
struct obj053CamLine35D_Struct_B { u8 pad[0xC]; struct obj053CamLine35D_Struct_P *unkC; struct obj053CamLine35D_Struct_P *unk10; };
struct obj053CamLine35D_Struct_G { u8 pad[0x1E8]; f32 f[6]; };
extern const u8 D_80258980[];
extern struct obj053CamLine35D_Struct_G gGameWork;
extern f64 D_80258B50;
extern f64 D_80258B58;
extern f32 D_80258B60;
extern f32 D_80258B64;
extern f32 D_80258B68;
extern f32 D_80258B6C;
extern f32 D_80258B70;
extern f32 D_80258B74;
extern f32 D_80258B78;
extern u8 obj053Cue2[];
extern s32 motionPlay();

void obj053CamLine35D(struct obj053CamLine35D_Struct_A *arg0, struct obj053CamLine35D_Struct_B *arg1) {
    u16 t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t >= 0xF) {
        if (t == 0xF) {
            sndPlay(0x1B9);
        }
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 - arg0->unk40;
        arg1->unk10->unk30->unk4 = -arg1->unkC->unk30->unk4;
        arg0->unk40 = (f64)arg0->unk40 * D_80258B50;
        if ((f64)arg0->unk40 < D_80258B58) {
            gGameWork.f[0] = D_80258B60;
            gGameWork.f[1] = D_80258B64;
            gGameWork.f[2] = D_80258B68;
            gGameWork.f[3] = D_80258B6C;
            gGameWork.f[4] = D_80258B70;
            gGameWork.f[5] = D_80258B74;
            camera_changeEX(D_80258980, 0x35D, arg0, 0, 1, 0.0f, gGameWork.f[0], gGameWork.f[1], gGameWork.f[2], 0.0f, gGameWork.f[3], gGameWork.f[4], gGameWork.f[5], 0.0f, 35.0f, -1, -1);
            arg0->unk3C = 0;
            arg0->unk44 = D_80258B78;
            gobjSetMidProc(arg0, obj053Cue2);
        }
    }
}
#undef gGameWork
#undef D_80258980
#undef D_80258B50
#undef D_80258B58
#undef D_80258B60
#undef D_80258B64
#undef D_80258B68
#undef D_80258B6C
#undef D_80258B70
#undef D_80258B74
#undef D_80258B78
#undef motionPlay
#undef obj053Cue2
#define obj053CamLine35D obj053CamLine35D__decl



#define D_80258B80 D_80258B80__obj053Cue2
#define D_80258B88 D_80258B88__obj053Cue2
#define func_801C4058 func_801C4058__obj053Cue2
#define obj053WaitCue obj053WaitCue__obj053Cue2
#define obj053Cue2 obj053Cue2__ctx

#undef obj053Cue2

typedef struct obj053Cue2_StructObj {
    u8 pad[0x22];
    u8 flag;
    u8 pad23[9];
    Vec3f *p2C;
    Vec3f *p30;
} obj053Cue2_StructObj;
typedef struct obj053Cue2_StructGlobal {
    u8 pad[0x24];
    obj053Cue2_StructObj *p24;
} obj053Cue2_StructGlobal;
typedef struct obj053Cue2_StructState {
    u8 pad[0x3C];
    u16 count;
    u8 pad3E[6];
    f32 velocity;
    u8 pad48[0x50];
    f32 height;
    u8 pad9C[4];
    f32 scale;
} obj053Cue2_StructState;
extern void func_801C4058(void *, f32, f32, s32);
extern void obj053WaitCue();
extern const f64 D_80258B80;
extern const f64 D_80258B88;

void obj053Cue2(obj053Cue2_StructState *arg0, obj053Cue2_StructObj **arg1) {
    s32 count;
    f32 velocity;
    f64 displacement;
    Vec3f *p;
    Vec3f *q;

    count = arg0->count++;
    func_801C4058(arg0, 0.0f, 0.0f, 11);
    if (count >= 30) {
        if (count == 30) {
            sndPlay(442);
        }
        velocity = arg0->velocity;
        displacement = D_80258B80;
        arg0->height += velocity;
        p = ((obj053Cue2_StructGlobal *)D_8025A2A4)->p24->p2C;
        p->z += velocity;
        arg0->velocity -= 0.5;
        arg1[0]->p30->z = arg0->height;
        arg1[1]->p30->z = arg0->height;
        arg1[2]->p30->z = arg0->height;
        arg1[5]->p30->z = (arg0->scale * D_80258B88) + (arg0->height + 9.5);
        arg1[6]->p30->z = arg0->height;
        arg1[7]->p30->z = arg0->height;
        q = arg1[6]->p30;
        q->y -= displacement;
        p = arg1[7]->p30;
        p->y += displacement;
        if (count >= 60) {
            arg1[0]->flag = 0;
            arg0->count = 0;
            evtFlagSet(115);
            gobjSetMidProc(arg0, obj053WaitCue);
        }
    }
}
#undef D_80258B80
#undef D_80258B88
#undef func_801C4058
#undef obj053WaitCue












/* Readonly diagnostics, formerly _ro_named_52d9d3c431c475fc.s. */
const u8 D_80258980[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

#define obj053PlayerAct1 obj053PlayerAct1__obj053WaitCue
#define CTX_CAT2(a, b) a##b
#define CTX_CAT(a, b) CTX_CAT2(a, b)
void obj053PlayerAct1(s32 arg0, s32 arg1);


typedef struct obj053WaitCue_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj053WaitCue_Struct;

void obj053WaitCue(obj053WaitCue_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 2) {
        if (evtFlagTest(0x73) != 0) {
            gobjSetMidProc(arg0, obj053PlayerAct1);
            sndPlay(7);
        }
    }
}
#undef CTX_CAT2
#undef CTX_CAT
#undef obj053PlayerAct1



/* Readonly diagnostics, formerly _ro_obj053PlayerAct1.s. */
const u8 D_802589C0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000";

typedef struct obj053PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj053PlayerAct1_StructB;
typedef struct obj053PlayerAct1_StructA {
    u8 pad[0x2C];
    obj053PlayerAct1_StructB *p;
} obj053PlayerAct1_StructA;

extern obj053PlayerAct1_StructA *D_801BBCD0;


#define D_801BBCD0 D_801BBCD0__obj053PlayerAct1
#define obj053Idle obj053Idle__obj053PlayerAct1
#define obj053PlayerAct1_StructA obj053PlayerAct1_StructA__obj053PlayerAct1
#define obj053PlayerAct1_StructB obj053PlayerAct1_StructB__obj053PlayerAct1
void obj053Idle(s32 arg0, s32 arg1);


typedef struct obj053PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj053PlayerAct1_StructB;
typedef struct obj053PlayerAct1_StructA {
    u8 pad[0x2C];
    obj053PlayerAct1_StructB *p;
} obj053PlayerAct1_StructA;
extern obj053PlayerAct1_StructA *D_801BBCD0[];

void obj053PlayerAct1(s32 arg0, s32 arg1) {
    s32 status;
    f32 sinAngle;

    sinAngle = mathSinTbl13(D_801BBCD0[0]->p->s12);
    status = func_801C3DC8(arg0, (f32)((f64)D_801BBCD0[0]->p->f4 - (f64)sinAngle * 40.0), D_801BBCD0[0]->p->f8 + 20.0f,
                      (f32)((f64)D_801BBCD0[0]->p->fC - (f64)mathCosTbl13(D_801BBCD0[0]->p->s12) * 40.0),
                      D_801BBCD0[0]->p->f4, D_801BBCD0[0]->p->f8 + 17.0f, D_801BBCD0[0]->p->fC, D_80258B90, 35.0f);
    if (status == 0) {
        camera_changeEX(D_802589C0, 0x3A7, (void *)arg0, 2, 1, 0.0f, D_801BBCD0[2]->p->f30, D_801BBCD0[2]->p->f34, D_801BBCD0[2]->p->f38, 0.0f, D_801BBCD0[2]->p->f3C, D_801BBCD0[2]->p->f40, D_801BBCD0[2]->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        hudHpShow();
        sndPlayMusic(0x26);
        sndPlayMusic(0x31);
        gobjSetMidProc((void *)arg0, (void *)obj053Idle);
    }
}
#undef D_801BBCD0
#undef obj053Idle
#undef obj053PlayerAct1_StructA
#undef obj053PlayerAct1_StructB


struct obj053PartsAnimate_Arg0 {
    u8 pad[0x98];
    f32 unk98;
    u8 pad2[4];
    f32 unkA0;
};

struct obj053PartsAnimate_Sub2 {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[6];
    s16 unk12;
    u8 pad2[8];
    f32 unk1C;
};

struct obj053PartsAnimate_Sub1 {
    u8 pad[0x30];
    struct obj053PartsAnimate_Sub2 *unk30;
};

struct obj053PartsAnimate_Arg1 {
    u8 pad[0x14];
    struct obj053PartsAnimate_Sub1 *unk14;
};

void obj053PartsAnimate(void *arg0, s32 arg1)
{
  struct obj053PartsAnimate_Arg0 *a0 = (struct obj053PartsAnimate_Arg0 *) arg0;
  struct obj053PartsAnimate_Sub2 *temp_v0;
  struct obj053PartsAnimate_Arg0 *new_var;
  ((struct obj053PartsAnimate_Arg1 *) arg1)->unk14->unk30->unk8 = (f32) ((((f64) a0->unkA0) * 25.5) + (((f64) a0->unk98) + 9.5));
  temp_v0 = ((struct obj053PartsAnimate_Arg1 *) arg1)->unk14->unk30;
  temp_v0->unk12 = (s16) (((short) (temp_v0->unk12 + 0x16)) & 0x1FFF);
  new_var = a0;
  ((struct obj053PartsAnimate_Arg1 *) arg1)->unk14->unk30->unk1C = (f32) (((f64) a0->unkA0) * 0.05);
  new_var->unkA0 = (f32) (((f64) a0->unkA0) + 0.006);
  if (((f64) new_var->unkA0) > 1.0)
  {
    a0->unkA0 = 1.0f;
  }
}

#define obj053Actor30Place obj053Actor30Place__obj053Actor30Load
void obj053Actor30Place(void *arg0, void **arg1);


void obj053Actor30Init(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x30, 0, 4, obj053Actor30Place);
}
#undef obj053Actor30Place

#define obj053Actor30SetMotion obj053Actor30SetMotion__obj053Actor30Place

struct obj053Actor30Place_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct obj053Actor30Place_Obj {
    u8 pad[0x2C];
    struct obj053Actor30Place_Sub *unk2C;
};

struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};

extern struct obj053Actor30Place_Vec D_8025294C;

extern void obj053Actor30SetMotion();

typedef struct obj053Actor30Place_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj053Actor30Place_Arg0;
void obj053Actor30Place(void *arg0, void **arg1) {
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unk4 = -278.0f;
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unk8 = -125.0f;
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unkC = 385.700012f;
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unk12 = 0x1000;
    humanoidSetNodesMotion(arg1, D_8025294C, 0xFFFFFF);
    ((obj053Actor30Place_Arg0 *)arg0)->unk90 = 0;
    gobjSetMidProc(arg0, obj053Actor30SetMotion);
}
#undef obj053Actor30SetMotion

#define obj053Actor30SetMotion2 obj053Actor30SetMotion2__obj053Actor30SetMotion
void obj053Actor30SetMotion2(void *arg0, s32 arg1);

struct obj053Actor30SetMotion_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};
struct obj053Actor30SetMotion_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct obj053Actor30SetMotion_Vec D_80252958;

void obj053Actor30SetMotion(struct obj053Actor30SetMotion_Obj *arg0, s32 arg1)
{
  u16 temp_v0;
  unsigned int new_var;
  s32 temp;
  s32 flag;
  temp = arg0->unk5C;
  if (motionPlay(arg1, temp) != 0)
  {
    temp_v0 = arg0->unk90;
    new_var = temp_v0;
    flag = ((s32) new_var) >= 2;
    arg0->unk90 = (u16) (new_var + 1);
    temp_v0 = 0x667;
    if (flag == 0)
    {
      humanoidSetNodesMotion(arg1, D_80252958, 0xFFFFFF);
      sndPlay(temp_v0);
      gobjSetMidProc(arg0, &obj053Actor30SetMotion2);
    }
  }
}
#undef obj053Actor30SetMotion2

#define obj053Actor30WaitCue obj053Actor30WaitCue__obj053Actor30SetMotion2

/* Copied exactly from context.h: the in-file build strips #include, so these must appear before use. */
void obj053Actor30WaitCue(void *arg0, s32 arg1);
extern struct obj053Actor30Place_Vec D_80252964;

typedef struct obj053Actor30SetMotion2_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj053Actor30SetMotion2_Arg0;
void obj053Actor30SetMotion2(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((obj053Actor30SetMotion2_Arg0 *)arg0)->unk5C;
    if (motionPlay(arg1, temp) != 0) {
        humanoidSetNodesMotion((void **) arg1, D_80252964, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj053Actor30WaitCue);
    }
}
#undef obj053Actor30WaitCue

#define obj053Actor30BlendMotion obj053Actor30BlendMotion__obj053Actor30WaitCue

struct obj053Actor30WaitCue_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    s16 unk90;
};

extern void obj053Actor30BlendMotion();
extern struct obj053Actor30Place_Vec D_8025297C;

void obj053Actor30WaitCue(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((struct obj053Actor30WaitCue_Obj *) arg0)->unk5C;
    if (motionPlay(arg1, temp) != 0) {
        if (evtFlagTest(0x73) != 0) {
            evtFlagClear(0x73);
            humanoidSetNodesMotion((void **) arg1, D_8025297C, 0xFFFFFF);
            gobjSetMidProc(arg0, obj053Actor30Motion);
            return;
        }
        ((struct obj053Actor30WaitCue_Obj *) arg0)->unk90 = 0;
        gobjSetMidProc(arg0, obj053Actor30BlendMotion);
    }
}
#undef obj053Actor30BlendMotion

struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};
extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;

extern s32 motionBlendToAll(s32, s32, struct obj053Actor30Place_Vec, s32);

struct obj053Actor30BlendMotion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    s16 unk90;
};

void obj053Actor30BlendMotion(struct obj053Actor30BlendMotion_Struct *arg0, s32 arg1)
{
  struct obj053Actor30BlendMotion_Struct *new_var;
  unsigned int new_var2;
  new_var2 = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var2, D_8025294C, 10) != 0)
  {
    humanoidSetNodesMotion(arg1, D_8025294C, 0xFFFFFF);
    new_var = arg0;
    if (D_801BBCD8->unk2C->unk38 < 500.0f)
    {
      sndPlay(0x1B5);
    }
    new_var->unk90 = 0;
    gobjSetMidProc(new_var, obj053Actor30SetMotion);
  }
}

#define motionPlay motionPlay__obj053Actor30Motion
#define obj053Actor30BlendMotion2 obj053Actor30BlendMotion2__obj053Actor30Motion

typedef struct obj053Actor30Motion_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj053Actor30Motion_Struct;
extern void obj053Actor30BlendMotion2();

extern u16 motionPlay();
void obj053Actor30Motion(obj053Actor30Motion_Struct *arg0, s32 arg1) {
    s32 val;

    val = arg0->unk5C;
    if (motionPlay(arg1, val, arg0) != 0) {
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj053Actor30BlendMotion2);
    }
}
#undef motionPlay
#undef obj053Actor30BlendMotion2

#define obj053Actor30WaitCue2 obj053Actor30WaitCue2__obj053Actor30BlendMotion2
struct obj053Actor30WaitCue2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    s16 unk90;
};
void obj053Actor30WaitCue2(struct obj053Actor30WaitCue2_Struct *arg0, s32 arg1);

#undef obj053Actor30WaitCue2
#define D_801BBCD8 D_801BBCD8__obj053Actor30BlendMotion2_b072645a
#define D_8025294C D_8025294C__obj053Actor30BlendMotion2_b072645a
#define motionBlendToAll motionBlendToAll__obj053Actor30BlendMotion2_b072645a
#define obj053Actor30Place_Vec obj053Actor30Place_Vec__obj053Actor30BlendMotion2_b072645a
#define obj053Actor30Motion_Struct obj053Actor30Motion_Struct__obj053Actor30BlendMotion2_b072645a
#define obj053Actor30WaitCue2 obj053Actor30WaitCue2__obj053Actor30BlendMotion2_b072645a
#define obj053Actor30WaitCue2_Struct obj053Actor30WaitCue2_Struct__obj053Actor30BlendMotion2_b072645a
#define obj053Actor30WaitCue2_StructA obj053Actor30WaitCue2_StructA__obj053Actor30BlendMotion2_b072645a
#define obj053Actor30WaitCue2_StructB obj053Actor30WaitCue2_StructB__obj053Actor30BlendMotion2_b072645a
struct obj053Actor30WaitCue2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    s16 unk90;
};
struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};
extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct obj053Actor30Place_Vec D_8025294C;
extern s32 motionBlendToAll(s32, s32, struct obj053Actor30Place_Vec, s32);
typedef struct obj053Actor30Motion_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj053Actor30Motion_Struct;
void obj053Actor30WaitCue2(struct obj053Actor30WaitCue2_Struct *arg0, s32 arg1);


void obj053Actor30BlendMotion2(obj053Actor30Motion_Struct *arg0, s32 arg1) {
    s32 sp24;
    s32 condition;

    sp24 = arg0->unk5C;
    condition = arg0->unk90++ >= 0x1E;
    if (condition && (motionBlendToAll(arg1, sp24, D_8025294C, 0x14) != 0)) {
        humanoidSetNodesMotion(arg1, D_8025294C, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
        gobjSetMidProc(arg0, obj053Actor30WaitCue2);
    }
}
#undef D_801BBCD8
#undef D_8025294C
#undef motionBlendToAll
#undef obj053Actor30Place_Vec
#undef obj053Actor30Motion_Struct
#undef obj053Actor30WaitCue2
#undef obj053Actor30WaitCue2_Struct
#undef obj053Actor30WaitCue2_StructA
#undef obj053Actor30WaitCue2_StructB
#define obj053Actor30WaitCue2 obj053Actor30WaitCue2__obj053Actor30BlendMotion2
#undef obj053Actor30WaitCue2

#define D_801BBCD8 D_801BBCD8__obj053Actor30WaitCue2
#define obj053Actor30WaitCue2_Struct obj053Actor30WaitCue2_Struct__obj053Actor30WaitCue2
#define obj053Actor30WaitCue2_StructA obj053Actor30WaitCue2_StructA__obj053Actor30WaitCue2
#define obj053Actor30WaitCue2_StructB obj053Actor30WaitCue2_StructB__obj053Actor30WaitCue2
#define obj053Actor30BlendMotion3 obj053Actor30BlendMotion3__obj053Actor30WaitCue2
struct obj053Actor30WaitCue2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    s16 unk90;
};
struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};




extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
extern void obj053Actor30BlendMotion3();

void obj053Actor30WaitCue2(struct obj053Actor30WaitCue2_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (motionPlay(arg1, temp_a1) != 0) {
        if (evtFlagTest(0x73) != 0) {
            evtFlagClear(0x73);
            arg0->unk90 = 0;
            motionResetBlend(arg1, temp_a1);
            sndPlay(0x667);
            gobjSetMidProc(arg0, obj053Actor30BlendMotion3);
            return;
        }
        humanoidSetNodesMotion((void **)arg1, D_8025294C, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
    }
}
#undef D_801BBCD8
#undef obj053Actor30WaitCue2_Struct
#undef obj053Actor30WaitCue2_StructA
#undef obj053Actor30WaitCue2_StructB
#undef obj053Actor30BlendMotion3

#define obj053Actor30Motion2 obj053Actor30Motion2__obj053Actor30BlendMotion3
struct obj053Actor30Motion2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x90 - 0x60];
    s16 unk90;
};
void obj053Actor30Motion2(struct obj053Actor30Motion2_Struct *arg0, s32 arg1);

extern struct obj053Actor30Place_Vec D_80252970;

struct obj053Actor30BlendMotion3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};

void obj053Actor30BlendMotion3(struct obj053Actor30BlendMotion3_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;

    motionBlendToAll(arg1, t, D_80252970, 0xF);
    if (arg0->unk90++ >= 0x1E) {
        humanoidSetNodesMotion(arg1, D_8025297C, 0xFFFFFF);
        gobjSetMidProc(arg0, obj053Actor30Motion2);
    }
}
#undef obj053Actor30Motion2

#define obj053Actor30BlendMotion4 obj053Actor30BlendMotion4__obj053Actor30Motion2

extern void obj053Actor30BlendMotion4();


void obj053Actor30Motion2(struct obj053Actor30Motion2_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (motionPlay(arg1, temp_a1) != 0) {
        arg0->unk90 = 0;
        motionResetBlend(arg1, temp_a1);
        gobjSetMidProc(arg0, obj053Actor30BlendMotion4);
    }
}
#undef obj053Actor30BlendMotion4

#define obj053Actor30Cue obj053Actor30Cue__obj053Actor30BlendMotion4

struct obj053Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};

extern struct obj053Actor30Place_Vec D_80252994;
extern void obj053Actor30Cue();

void obj053Actor30BlendMotion4(struct obj053Actor30BlendMotion4_Struct *arg0, s32 arg1) {
    s32 sp2C;

    sp2C = arg0->unk5C;
    if ((arg0->unk90++ >= 0x1E) && (motionBlendToAll(arg1, sp2C, D_80252994, 0xF) != 0)) {
        humanoidSetNodesMotion(arg1, D_80252994, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj053Actor30Cue);
    }
}
#undef obj053Actor30Cue



typedef struct obj053Actor30Cue_Struct {
    u8 pad0[0x5C];
    s32 f5C;
    u8 pad60[0x30];
    u16 f90;
} obj053Actor30Cue_Struct;

void obj053Actor30Cue(obj053Actor30Cue_Struct *arg0, s32 arg1) {
    s32 a3 = arg0->f5C;

    if (arg0->f90++ >= 5) {
        if (motionPlay(arg1, a3) != 0) {
            evtFlagSet(0x73);
            motionResetBlend(arg1, a3);
            sndPlay(0x667);
            gobjSetMidProc(arg0, obj053Actor30WaitCue3);
        }
    }
}

#define D_8025294C D_8025294C__obj053Actor30WaitCue3
#define motionBlendToAll motionBlendToAll__obj053Actor30WaitCue3
#define obj053Actor30Place_Obj obj053Actor30Place_Obj__obj053Actor30WaitCue3
#define obj053Actor30Place_Sub obj053Actor30Place_Sub__obj053Actor30WaitCue3
#define obj053Actor30Place_Vec obj053Actor30Place_Vec__obj053Actor30WaitCue3
#define obj053Actor30BlendMotion4_Struct obj053Actor30BlendMotion4_Struct__obj053Actor30WaitCue3
#define obj053Actor30CamLine4D0 obj053Actor30CamLine4D0__obj053Actor30WaitCue3
struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct obj053Actor30Place_Vec D_8025294C;
extern s32 motionBlendToAll(s32, s32, struct obj053Actor30Place_Vec, s32);
struct obj053Actor30Place_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};
struct obj053Actor30Place_Obj {
    u8 pad[0x2C];
    struct obj053Actor30Place_Sub *unk2C;
};
struct obj053Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};
void obj053Actor30CamLine4D0(struct obj053Actor30BlendMotion4_Struct *arg0, struct obj053Actor30Place_Obj **arg1);


typedef struct { u8 pad[0x5C]; s32 f5C; u8 pad2[0x30]; s16 f90; } obj053Actor30WaitCue3_Struct;

void obj053Actor30WaitCue3(obj053Actor30WaitCue3_Struct *arg0, s32 arg1) {
    s32 a = arg0->f5C;
    motionBlendToAll(arg1, a, D_8025294C, 0xF);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        arg0->f90 = 0;
        gobjSetMidProc(arg0, obj053Actor30CamLine4D0);
    }
}
#undef D_8025294C
#undef motionBlendToAll
#undef obj053Actor30Place_Obj
#undef obj053Actor30Place_Sub
#undef obj053Actor30Place_Vec
#undef obj053Actor30BlendMotion4_Struct
#undef obj053Actor30CamLine4D0

void func_80246F3C(void) {
}



/* Readonly diagnostics, formerly _ro_obj053Actor30CamLine4D0.s. */
const u8 D_80258A00[0x5C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s05croomdemo.c\000\000\000\000"
    "\245\277\245\303\245\257\245\353\263\253\273\317\n\000\000\000"
    "\245\277\245\303\245\257\245\353\262\273\n";

#define obj053Actor30Cue2 obj053Actor30Cue2__obj053Actor30CamLine4D0

extern struct obj053Actor30Place_Vec D_802529A0;

extern void obj053Actor30Cue2();

void obj053Actor30CamLine4D0(struct obj053Actor30BlendMotion4_Struct *arg0, struct obj053Actor30Place_Obj **arg1) {
    s32 sp54;
    struct obj053Actor30Place_Sub *s;

    sp54 = arg0->unk5C;
    s = (*arg1)->unk2C;
    if (s->unk12 >= 0x71D) {
        s->unk12 = s->unk12 - 0xB6;
    }
    if (motionBlendToAll((s32)arg1, sp54, D_802529A0, 0x1E) != 0) {
        gGameWork.f1E8 = (-307.799988f);
        gGameWork.f1EC = -87.5f;
        gGameWork.f1F0 = 523.599976f;
        gGameWork.f1F4 = (-274.5f);
        gGameWork.f1F8 = (-111.900002f);
        gGameWork.f1FC = 386.600006f;
        camera_changeEX(D_80258A00, 0x4D0, arg0, 0, 1, 0.0f, gGameWork.f1E8, gGameWork.f1EC, gGameWork.f1F0, 0.0f, gGameWork.f1F4, gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        humanoidSetNodesMotion(arg1, D_802529A0, 0xFFFFFF);
        gobjSetMidProc(arg0, obj053Actor30Cue2);
    }
}
#undef obj053Actor30Cue2



struct obj053Actor30Cue2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
};

void obj053Actor30Cue2(struct obj053Actor30Cue2_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;

    D_80010550(arg1, t, arg0, arg1);
    if (arg0->unk90++ >= 0x28) {
        gobjDestroy(D_8025A2A0);
        gobjDestroy(D_8025A2A4);
        evtFlagSet(0x73);
    }
}

#define obj053Actor2DPlace obj053Actor2DPlace__obj053Actor2DLoad
void obj053Actor2DPlace(void *arg0, struct obj053Actor30Place_Obj **arg1);


void obj053Actor2DInit(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x2D, 0, 4, obj053Actor2DPlace);
}
#undef obj053Actor2DPlace

#define obj053Actor2DWaitCue obj053Actor2DWaitCue__obj053Actor2DPlace

struct obj053Actor2DPlace_Arg0 {
    u8 pad0[0x92];
    s16 unk92;
};

extern struct obj053Actor30Place_Vec D_802529AC;
extern void obj053Actor2DWaitCue(void *arg0, s32 arg1);

void obj053Actor2DPlace(void *arg0, struct obj053Actor30Place_Obj **arg1) {
    (*arg1)->unk2C->unk4 = -300.0f;
    (*arg1)->unk2C->unk8 = -114.0f;
    (*arg1)->unk2C->unkC = 378.0f;
    (*arg1)->unk2C->unk12 = 0;
    humanoidSetNodesMotion((void **)arg1, D_802529AC, 0xFFFFFF);
    ((struct obj053Actor2DPlace_Arg0 *)arg0)->unk92 = 0;
    gobjSetMidProc(arg0, (void *)obj053Actor2DWaitCue);
}
#undef obj053Actor2DWaitCue

#define obj053Actor2DMotion obj053Actor2DMotion__obj053Actor2DWaitCue
void obj053Actor2DMotion(void *arg0, s32 arg1);


void obj053Actor2DWaitCue(void *arg0, s32 arg1) {
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, obj053Actor2DMotion);
    }
}
#undef obj053Actor2DMotion

#define obj053Actor2DBlendMotion obj053Actor2DBlendMotion__obj053Actor2DMotion

extern void obj053Actor2DBlendMotion();

typedef struct obj053Actor2DMotion_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj053Actor2DMotion_Arg0;
void obj053Actor2DMotion(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = ((obj053Actor2DMotion_Arg0 *)arg0)->unk5C;
    if (motionPlay(arg1, temp_a1) != 0) {
        motionResetBlend(arg1, temp_a1);
        gobjSetMidProc(arg0, obj053Actor2DBlendMotion);
    }
}
#undef obj053Actor2DBlendMotion

#define obj053Actor2DWaitCue2 obj053Actor2DWaitCue2__obj053Actor2DBlendMotion
struct obj053Actor2DWaitCue2_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x5C - 0x3E];
    s32 unk5C;
    u8 pad2[0x92 - 0x60];
    u16 unk92;
};
extern struct obj053Actor30Place_Vec D_802529B8;
void obj053Actor2DWaitCue2(struct obj053Actor2DWaitCue2_Struct *arg0, volatile s32 arg1);


void obj053Actor2DBlendMotion(struct obj053Actor2DWaitCue2_Struct *arg0, s32 arg1) {
    s32 value = arg0->unk5C;
    if (motionBlendToAll(arg1, value, D_802529B8, 10) != 0) {
        humanoidSetNodesMotion(arg1, D_802529B8, 0xFFFFFF);
        arg0->unk92 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj053Actor2DWaitCue2);
    }
}
#undef obj053Actor2DWaitCue2

#define obj053Actor2DWaitCue3 obj053Actor2DWaitCue3__obj053Actor2DWaitCue2


extern void obj053Actor2DWaitCue3();

#undef obj053Actor2DWaitCue3
#define D_802529B8 D_802529B8__obj053Actor2DWaitCue2_341351fb
#define obj053Actor30Place_Vec obj053Actor30Place_Vec__obj053Actor2DWaitCue2_341351fb
#define obj053Actor2DWaitCue2_Struct obj053Actor2DWaitCue2_Struct__obj053Actor2DWaitCue2_341351fb
#define obj053Actor2DWaitCue3 obj053Actor2DWaitCue3__obj053Actor2DWaitCue2_341351fb
struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};
struct obj053Actor2DWaitCue2_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x5C - 0x3E];
    s32 unk5C;
    u8 pad2[0x92 - 0x60];
    u16 unk92;
};


extern struct obj053Actor30Place_Vec D_802529B8;
extern void obj053Actor2DWaitCue3();

#undef D_802529B8
#undef obj053Actor30Place_Vec
#undef obj053Actor2DWaitCue2_Struct
#undef obj053Actor2DWaitCue3
#define D_801BBCD8 D_801BBCD8__obj053Actor2DWaitCue2_5f71307c
#define D_802529B8 D_802529B8__obj053Actor2DWaitCue2_5f71307c
#define motionPlay motionPlay__obj053Actor2DWaitCue2_5f71307c
#define obj053Actor30Place_Vec obj053Actor30Place_Vec__obj053Actor2DWaitCue2_5f71307c
#define obj053Actor30WaitCue2_StructA obj053Actor30WaitCue2_StructA__obj053Actor2DWaitCue2_5f71307c
#define obj053Actor30WaitCue2_StructB obj053Actor30WaitCue2_StructB__obj053Actor2DWaitCue2_5f71307c
#define obj053Actor2DWaitCue2_Struct obj053Actor2DWaitCue2_Struct__obj053Actor2DWaitCue2_5f71307c
#define obj053Actor2DWaitCue3 obj053Actor2DWaitCue3__obj053Actor2DWaitCue2_5f71307c
#define obj053Actor2DWaitCue3_Struct obj053Actor2DWaitCue3_Struct__obj053Actor2DWaitCue2_5f71307c
#define obj053BlendMotion obj053BlendMotion__obj053Actor2DWaitCue2_5f71307c
struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};
extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct obj053Actor30Place_Vec D_802529B8;
extern s32 motionPlay();
struct obj053Actor2DWaitCue2_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x5C - 0x3E];
    s32 unk5C;
    u8 pad2[0x92 - 0x60];
    u16 unk92;
};
typedef struct { u8 pad[0x3C]; s16 h3C; u8 pad2[0x1C]; s32 f5C; } obj053Actor2DWaitCue3_Struct;
void obj053Actor2DWaitCue3(obj053Actor2DWaitCue3_Struct *arg0, s32 arg1);
extern void obj053BlendMotion();


void obj053Actor2DWaitCue2(struct obj053Actor2DWaitCue2_Struct *arg0, s32 arg1) {
    s32 value = arg0->unk5C;

    if (motionPlay(arg1, value) != 0) {
        if (arg0->unk92++ >= 2) {
            gobjSetMidProc(arg0, obj053Actor2DWaitCue3);
        } else {
            arg0->unk3C = 0;
            humanoidSetNodesMotion(arg1, D_802529B8, 0xFFFFFF);
        }
    }
    if ((arg0->unk3C++ == 0x13) && (D_801BBCD8->unk2C->unk38 < 500.0f)) {
        sndPlay(0x1B6);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, obj053BlendMotion);
    }
}
#undef D_801BBCD8
#undef D_802529B8
#undef motionPlay
#undef obj053Actor30Place_Vec
#undef obj053Actor30WaitCue2_StructA
#undef obj053Actor30WaitCue2_StructB
#undef obj053Actor2DWaitCue2_Struct
#undef obj053Actor2DWaitCue3
#undef obj053Actor2DWaitCue3_Struct
#undef obj053BlendMotion
#define D_802529B8 D_802529B8__obj053Actor2DWaitCue2_341351fb
#define obj053Actor30Place_Vec obj053Actor30Place_Vec__obj053Actor2DWaitCue2_341351fb
#define obj053Actor2DWaitCue2_Struct obj053Actor2DWaitCue2_Struct__obj053Actor2DWaitCue2_341351fb
#define obj053Actor2DWaitCue3 obj053Actor2DWaitCue3__obj053Actor2DWaitCue2_341351fb
#undef D_802529B8
#undef obj053Actor30Place_Vec
#undef obj053Actor2DWaitCue2_Struct
#undef obj053Actor2DWaitCue3
#define obj053Actor2DWaitCue3 obj053Actor2DWaitCue3__obj053Actor2DWaitCue2
#undef obj053Actor2DWaitCue3

#define obj053Actor2DWaitCue4 obj053Actor2DWaitCue4__obj053Actor2DWaitCue3
extern struct obj053Actor30Place_Vec D_802529C4;
extern void obj053Actor2DWaitCue4();
typedef struct { u8 pad[0x3C]; s16 h3C; u8 pad2[0x1C]; s32 f5C; } obj053Actor2DWaitCue3_Struct;

void obj053Actor2DWaitCue3(obj053Actor2DWaitCue3_Struct *arg0, s32 arg1) {
    s32 t = arg0->f5C;
    if (motionBlendToAll(arg1, t, D_802529C4, 0xA) != 0) {
        humanoidSetNodesMotion(arg1, D_802529C4, 0xFFFFFF);
        arg0->h3C = 0;
        gobjSetMidProc(arg0, (void *)obj053Actor2DWaitCue4);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, (void *)obj053BlendMotion);
    }
}
#undef obj053Actor2DWaitCue4

#define obj053Actor2DWaitCue5 obj053Actor2DWaitCue5__obj053Actor2DWaitCue4

extern void obj053Actor2DWaitCue5();
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad2[0x1E]; s32 unk5C; } obj053Actor2DWaitCue4_Struct;

#undef obj053Actor2DWaitCue5
#define D_801BBCD8 D_801BBCD8__obj053Actor2DWaitCue4_36e09d6c
#define motionPlay motionPlay__obj053Actor2DWaitCue4_36e09d6c
#define obj053Actor30WaitCue2_StructA obj053Actor30WaitCue2_StructA__obj053Actor2DWaitCue4_36e09d6c
#define obj053Actor30WaitCue2_StructB obj053Actor30WaitCue2_StructB__obj053Actor2DWaitCue4_36e09d6c
#define obj053Actor2DWaitCue4_Struct obj053Actor2DWaitCue4_Struct__obj053Actor2DWaitCue4_36e09d6c
#define obj053Actor2DWaitCue5 obj053Actor2DWaitCue5__obj053Actor2DWaitCue4_36e09d6c
#define obj053BlendMotion obj053BlendMotion__obj053Actor2DWaitCue4_36e09d6c
struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};
extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
extern s32 motionPlay();
extern void obj053BlendMotion();
extern void obj053Actor2DWaitCue5();
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad2[0x1E]; s32 unk5C; } obj053Actor2DWaitCue4_Struct;

void obj053Actor2DWaitCue4(obj053Actor2DWaitCue4_Struct *arg0, s32 arg1) {
    s32 sp1C;
    s32 t;

    sp1C = arg0->unk5C;
    if (D_801BBCD8->unk2C->unk38 < 500.0f) {
        t = arg0->h3C++;
        if (t == 0x2A || t == 0x36 || t == 0x48) {
            sndPlay(0x1B7);
        }
    }
    if (motionPlay(arg1, sp1C) != 0) {
        motionResetBlend(arg1, sp1C);
        gobjSetMidProc(arg0, obj053Actor2DWaitCue5);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, obj053BlendMotion);
    } else {
        return;
    }
}
#undef D_801BBCD8
#undef motionPlay
#undef obj053Actor30WaitCue2_StructA
#undef obj053Actor30WaitCue2_StructB
#undef obj053Actor2DWaitCue4_Struct
#undef obj053Actor2DWaitCue5
#undef obj053BlendMotion
#define obj053Actor2DWaitCue5 obj053Actor2DWaitCue5__obj053Actor2DWaitCue4
#undef obj053Actor2DWaitCue5

typedef struct { u8 pad[0x5C]; s32 f5C; u8 pad2[0x32]; s16 h92; } obj053Actor2DWaitCue5_Struct;

void obj053Actor2DWaitCue5(obj053Actor2DWaitCue5_Struct *arg0, s32 arg1) {
    s32 t = arg0->f5C;
    if (motionBlendToAll(arg1, t, D_802529B8, 0xA) != 0) {
        humanoidSetNodesMotion(arg1, D_802529B8, 0xFFFFFF);
        arg0->h92 = 0;
        gobjSetMidProc(arg0, (void *)obj053Actor2DWaitCue2);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, (void *)obj053BlendMotion);
    }
}

#define obj053Motion obj053Motion__obj053BlendMotion
struct obj053Motion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
void obj053Motion(struct obj053Motion_Struct *arg0, s32 arg1, s32 arg2);

typedef struct obj053BlendMotion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj053BlendMotion_Struct;

extern struct obj053Actor30Place_Vec D_802529D0;

void obj053BlendMotion(obj053BlendMotion_Struct *arg0, s32 arg1)
{
  struct obj053Actor30Place_Vec *g = &D_802529D0;
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, *g, 0xA) != 0)
  {
    humanoidSetNodesMotion(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj053Motion);
  }
}
#undef obj053Motion

#define motionPlay motionPlay__obj053Motion


extern u16 motionPlay(u32 **, void *);

#undef motionPlay
#define motionPlay motionPlay__obj053Motion_1b9f28d4
#define obj053Motion_Struct obj053Motion_Struct__obj053Motion_1b9f28d4
struct obj053Motion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};


#define DPRINT(args)
extern u16 motionPlay();

void obj053Motion(struct obj053Motion_Struct *arg0, s32 arg1, s32 arg2)
{
  s32 temp;
  if (!arg0->unk5C)
  {
    DPRINT((arg0));
  }
  temp = arg0->unk5C;
  motionPlay(arg1, temp, arg2);
}
#undef DPRINT
#undef motionPlay
#undef obj053Motion_Struct
#define motionPlay motionPlay__obj053Motion
#undef motionPlay


/* C-owned readonly prefix; private load aliases retain IDO scheduling. */
static const f32 D_80258A5C__rodata[] = {0.006000000052154064f};
static const f32 D_80258A60__rodata[] = {395.0f};
static const f32 D_80258A64__rodata[] = {395.0f};
static const f32 D_80258A68__rodata[] = {0.05000000074505806f};
static const f64 D_80258A70__rodata[] = {0.05};
static const f32 D_80258A78__rodata[] = {-365.0f};
static const f32 D_80258A7C__rodata[] = {587.5f};
static const f32 D_80258A80__rodata[] = {-375.0f};
static const f32 D_80258A84__rodata[] = {597.5f};
static const f32 D_80258A88__rodata[] = {-355.0f};
static const f32 D_80258A8C__rodata[] = {597.5f};
static const f32 D_80258A90__rodata[] = {-203.89999389648438f};
static const f32 D_80258A94__rodata[] = {-88.19999694824219f};
static const f32 D_80258A98__rodata[] = {550.5999755859375f};
static const f32 D_80258A9C__rodata[] = {-381.6000061035156f};
static const f32 D_80258AA0__rodata[] = {-87.9000015258789f};
static const f32 D_80258AA4__rodata[] = {530.5999755859375f};
static const f32 D_80258AA8__rodata[] = {503.0f};
static const f32 D_80258AAC__rodata[] = {1.2999999523162842f};
static const f32 D_80258AB0__rodata[] = {-303.6000061035156f};
static const f32 D_80258AB4__rodata[] = {-88.19999694824219f};
static const f32 D_80258AB8__rodata[] = {516.5999755859375f};
static const f32 D_80258ABC__rodata[] = {-308.79998779296875f};
static const f32 D_80258AC0__rodata[] = {-102.19999694824219f};
static const f32 D_80258AC4__rodata[] = {415.1000061035156f};
static const f32 D_80258AC8__rodata[] = {-305.0f};
static const f32 D_80258ACC__rodata[] = {503.0f};
static const f32 D_80258AD0__rodata[] = {-289.0f};
static const f32 D_80258AD4__rodata[] = {-100.5999984741211f};
static const f32 D_80258AD8__rodata[] = {418.70001220703125f};
static const f32 D_80258ADC__rodata[] = {-115.30000305175781f};
static const f32 D_80258AE0__rodata[] = {385.70001220703125f};
static const f32 D_80258AE4__rodata[] = {1.840000033378601f};
static const f32 D_80258AE8__rodata[] = {-304.79998779296875f};
static const f32 D_80258AEC__rodata[] = {-96.19999694824219f};
static const f32 D_80258AF0__rodata[] = {410.3999938964844f};
static const f32 D_80258AF4__rodata[] = {2.5199999809265137f};
static const f32 D_80258AF8__rodata[] = {-299.70001220703125f};
static const f32 D_80258AFC__rodata[] = {-105.4000015258789f};
static const f32 D_80258B00__rodata[] = {377.70001220703125f};
static const f32 D_80258B04__rodata[] = {1.840000033378601f};
static const f32 D_80258B08__rodata[] = {2.5199999809265137f};
static const f32 D_80258B0C__rodata[] = {-294.79998779296875f};
static const f32 D_80258B10__rodata[] = {-88.19999694824219f};
static const f32 D_80258B14__rodata[] = {532.0999755859375f};
static const f32 D_80258B18__rodata[] = {-313.3999938964844f};
static const f32 D_80258B1C__rodata[] = {-102.19999694824219f};
static const f32 D_80258B20__rodata[] = {415.5f};
static const f32 D_80258B24__rodata[] = {-278.70001220703125f};
static const f32 D_80258B28__rodata[] = {-108.4000015258789f};
static const f32 D_80258B2C__rodata[] = {402.5f};
static const f32 D_80258B30__rodata[] = {-110.0999984741211f};
static const f32 D_80258B34__rodata[] = {385.70001220703125f};
static const f32 D_80258B38__rodata[] = {-114.19999694824219f};
static const f32 D_80258B3C__rodata[] = {399.79998779296875f};
static const f32 D_80258B40__rodata[] = {-314.1000061035156f};
static const f32 D_80258B44__rodata[] = {-121.80000305175781f};
static const f32 D_80258B48__rodata[] = {376.8999938964844f};
static const f32 D_80258B4C__rodata[] = {0.800000011920929f};
static const f64 D_80258B50__rodata[] = {0.8};
static const f64 D_80258B58__rodata[] = {0.01};
static const f32 D_80258B60__rodata[] = {-318.29998779296875f};
static const f32 D_80258B64__rodata[] = {-52.599998474121094f};
static const f32 D_80258B68__rodata[] = {430.20001220703125f};
static const f32 D_80258B6C__rodata[] = {-299.79998779296875f};
static const f32 D_80258B70__rodata[] = {-111.19999694824219f};
static const f32 D_80258B74__rodata[] = {379.70001220703125f};
static const f32 D_80258B78__rodata[] = {-0.20000000298023224f};
static const f64 D_80258B80__rodata[] = {0.2};
static const f64 D_80258B88__rodata[] = {25.5};
/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_80258B90__rodata[] = {0.20000000298023224f};
