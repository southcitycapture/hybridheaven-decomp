#include "common.h"

extern f32 D_802585CC;
extern f32 D_802585D0;
extern f32 D_802585E8;
extern f32 D_80258600;
extern f32 D_80258604;
extern f32 D_80258608;
extern f32 D_8025860C;
extern f32 D_80258610;
extern f32 D_80258638;
extern f32 D_8025863C;
extern s16 mathAngleLerp(s16, s32, f32);
extern s32 motionPlay(s32, s32, s32);
extern s32 msgIsDone();
extern s32 evtFlagTest(s32);
extern s32 humanoidSetNodesMotion();
extern s32 func_801C3044();
extern u8 D_80252134[];
extern u8 D_80252164[];
extern u8 D_80252244[];
extern u8 D_80252320[];
extern const u8 D_80258450[];
extern const u8 D_80258490[];
#define obj058Actor30Message3 obj058Actor30Message3__decl
extern u8 obj058Actor30Message3[];
#define obj058Actor30CamLine3C4 obj058Actor30CamLine3C4__decl
extern u8 obj058Actor30CamLine3C4[];
extern void gobjSetMidProc(void *, void *);
extern void msgStart(void *);
extern void sndPlay(s32);
extern void sndPlayMusic(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void evtFlagSet(s32);
extern void evtFlagClear(s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 func_801C2F0C(u16, void *);
extern void obj058PlayerAct4(s32 arg0, s32 arg1);
extern void obj058PlayerAct4Sound(s32 arg0, s32 arg1);
extern void obj058FadeParts();
#define obj058Delay obj058Delay__decl
extern void obj058Delay(void *, s32);
extern void obj058CueActor(s32 arg0, s32 arg1);
extern void obj058WaitCue(s32 arg0, s32 arg1);
extern void obj058CamLine303();
extern void obj058Actor30Place();
extern void obj058Actor30WaitCue(void *arg0, s32 arg1, s32 arg2);
extern void obj058Actor30Message1();
extern void obj058Actor30Message2();
extern void obj058Actor30Message5();
extern void obj058Actor30WaitMessage();
extern void obj058Actor30Turn();
extern void obj058Actor30CueActor57();
#define obj058Actor30Message7 obj058Actor30Message7__decl
extern void obj058Actor30Message7(void *, s32);
extern void obj058Actor30Idle(s32 arg0, s32 arg1);
extern void obj058Actor57Place();
extern void obj058Actor57WaitCue();
extern void obj058Actor57MoveEnd();
extern void obj058Actor57Idle(s32 arg0, s32 arg1);




#define gSdataModelDobjDesc gSdataModelDobjDesc__obj058Init
#define gRenderPrimTexDecalFogDl gRenderPrimTexDecalFogDl__obj058Init
#define gGameWork gGameWork__obj058Init
#define dobjCreate dobjCreate__obj058Init
#define gobjCollectDobjs gobjCollectDobjs__obj058Init
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj058Init
#define objStructStart objStructStart__obj058Init
#define objCommonDestruct objCommonDestruct__obj058Init
#define objSetDobjKindModel objSetDobjKindModel__obj058Init
#define obj058WaitPlayer obj058WaitPlayer__obj058Init
#define obj058Idle obj058Idle__obj058Init
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
extern void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct obj063Init_Vec { s32 w[4]; } obj063Init_Vec;


typedef struct obj058Init_StructSub {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; u16 unk12;
    u8 pad14[4]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8];
    s32 unk30; u8 pad34[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B;
    u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F;
} obj058Init_StructSub;
typedef struct obj058Init_StructMid { u8 pad0[0x30]; obj058Init_StructSub *unk30; } obj058Init_StructMid;
typedef struct obj058Init_Vec { s32 w[4]; } obj058Init_Vec;
extern u8 gRenderPrimTexDecalFogDl[];
extern struct obj063Init_Vec gSdataModelDobjDesc;
extern void obj058WaitPlayer();
extern void obj058Idle();

void obj058Init(void *arg0, obj058Init_StructMid **arg1) {
    obj058Init_Vec sp28;

    if (objStructStart((s32)arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x78) == 0) {
            sp28 = *(obj058Init_Vec *)&gSdataModelDobjDesc;
            sp28.w[1] = 0x80000600;
            dobjCreate(arg0, &sp28);
            goto l1;
l1:
            dobjCreate(arg0, &sp28);
            sp28.w[1] = 0x80000C00;
            goto l2;
l2:
            dobjCreate(arg0, &sp28);
            gobjCollectDobjs(arg0);
            objSetDobjKindModel(arg0, 0, 0x286, 4);
            arg1[0]->unk30->unk24 |= 0x500;
            arg1[0]->unk30->unk30 = (s32)gRenderPrimTexDecalFogDl | 0x40000000;
            arg1[0]->unk30->unk20 = 1.0f;
            arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
            arg1[0]->unk30->unk48 = 0;
            arg1[0]->unk30->unk49 = 0xFF;
            arg1[0]->unk30->unk4A = 0xA6;
            arg1[0]->unk30->unk4B = 0xFF;
            arg1[0]->unk30->unk4C = gGameWork[0xF32];
            arg1[0]->unk30->unk4D = gGameWork[0xF33];
            arg1[0]->unk30->unk4E = gGameWork[0xF34];
            arg1[0]->unk30->unk4F = gGameWork[0xF35];
            objSetDobjKindModel(arg0, 1, 0x286, 3);
            arg1[1]->unk30->unk24 |= 0x500;
            arg1[1]->unk30->unk30 = (s32)gRenderPrimTexDecalFogDl | 0x40000000;
            arg1[1]->unk30->unk20 = 1.0f;
            arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
            arg1[1]->unk30->unk48 = 0;
            arg1[1]->unk30->unk49 = 0xFF;
            arg1[1]->unk30->unk4A = 0xFF;
            arg1[1]->unk30->unk4B = 0xFF;
            arg1[1]->unk30->unk4C = gGameWork[0xF32];
            arg1[1]->unk30->unk4D = gGameWork[0xF33];
            arg1[1]->unk30->unk4E = gGameWork[0xF34];
            arg1[1]->unk30->unk4F = gGameWork[0xF35];
            objSetDobjKindModel(arg0, 2, 0x294, 0);
            arg1[2]->unk30->unk24 |= 0x13;
            arg1[2]->unk30->unk30 = dobjFlagsToDisplayList(arg1[2]);
            arg1[2]->unk30->unk20 = 1.0f;
            arg1[2]->unk30->unk18 = arg1[2]->unk30->unk1C = arg1[2]->unk30->unk20;
            arg1[2]->unk30->unk4 = -42.0f;
            arg1[2]->unk30->unk8 = 0.0f;
            arg1[2]->unk30->unkC = 272.0f;
            arg1[2]->unk30->unk12 = 0;
            arg1[2]->unk30->unk24 |= 0x400;
            arg1[2]->unk30->unk4C = gGameWork[0xF32];
            arg1[2]->unk30->unk4D = gGameWork[0xF33];
            arg1[2]->unk30->unk4E = gGameWork[0xF34];
            arg1[2]->unk30->unk4F = gGameWork[0xF35];
            evtFlagClear(0x73);
            evtFlagClear(0x77);
            gobjSetMidProc(arg0, obj058WaitPlayer);
        } else {
            gobjSetMidProc(arg0, obj058Idle);
        }
    }
}
#undef gSdataModelDobjDesc
#undef gRenderPrimTexDecalFogDl
#undef gGameWork
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjFlagsToDisplayList
#undef objStructStart
#undef objCommonDestruct
#undef objSetDobjKindModel
#undef obj058WaitPlayer
#undef obj058Idle



#define gGameWork gGameWork__obj058WaitPlayer
#define D_80258550 D_80258550__obj058WaitPlayer
#define func_801C3B10 func_801C3B10__obj058WaitPlayer
#define func_801C3B2C func_801C3B2C__obj058WaitPlayer
#define func_801C3B5C func_801C3B5C__obj058WaitPlayer
#define func_801C3D20 func_801C3D20__obj058WaitPlayer
#define hudHpHide hudHpHide__obj058WaitPlayer
#define obj058CamLine1A5 obj058CamLine1A5__obj058WaitPlayer
typedef struct obj058WaitPlayer_StructInner {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
} obj058WaitPlayer_StructInner;
typedef struct obj058WaitPlayer_StructOuter {
    u8 pad0[0xDC];
    obj058WaitPlayer_StructInner *unkDC;
} obj058WaitPlayer_StructOuter;



typedef struct obj058WaitPlayer_StructArg {
    u8 pad0[0x3C];
    s16 unk3C;
} obj058WaitPlayer_StructArg;
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern u16 func_801C3B5C(void);
extern s32 func_801C3D20(f32, f32, f32);
extern void hudHpHide(void);
extern obj058WaitPlayer_StructOuter gGameWork;
extern f32 D_80258550;
extern void obj058CamLine1A5();

void obj058WaitPlayer(obj058WaitPlayer_StructArg *arg0, void *arg1) {
    if (func_801C3D20(-65.0f, D_80258550, 35.0f) != 0) {
        evtFlagSet(0x78);
        func_801C3B2C(2);
        func_801C3B10(1);
        gGameWork.unkDC->unk40 = 0.0f;
        gGameWork.unkDC->unk48 = 0.0f;
        hudHpHide();
        arg0->unk3C = 0;
        func_801C3B5C();
        gobjSetMidProc(arg0, obj058CamLine1A5);
    }
}
#undef gGameWork
#undef D_80258550
#undef func_801C3B10
#undef func_801C3B2C
#undef func_801C3B5C
#undef func_801C3D20
#undef hudHpHide
#undef obj058CamLine1A5

/* Readonly diagnostics, formerly _ro_obj058CamLine1A5.s. */
const u8 D_80258290[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define obj058PlayerAct3 obj058PlayerAct3__obj058CamLine1A5
extern void obj058PlayerAct3(s32 arg0, s32 arg1);
extern u8 gGameWork[];
extern s32 func_801C2FF8();
extern const u8 D_80258290[];

extern u8 D_80252094[];
extern u8 D_802520A8[];
extern s32 D_8025A270;
extern s32 D_8025A274;

typedef struct obj058CamLine1A5_Struct {
    f32 x, y, z;
    s16 a;
    s16 pad;
    s32 v;
    f32 w;
    s16 b, c, d;
} obj058CamLine1A5_Struct;
typedef struct obj058CamLine1A5_Gl {
    u8 pad[0x1E8];
    f32 f[6];
} obj058CamLine1A5_Gl;

extern void *gobjCreateChild(void *, s32 *);
void obj058CamLine1A5(s32 arg0, s32 arg1) {
    obj058CamLine1A5_Struct s;
#define GL ((obj058CamLine1A5_Gl *)&gGameWork)

    if (func_801C2FF8() != 0) {
        GL->f[0] = -72.0f;
        GL->f[1] = 16.0f;
        GL->f[2] = 301.899994f;
        GL->f[3] = (-54.0999985f);
        GL->f[4] = 15.3000002f;
        GL->f[5] = 312.0f;
        camera_changeEX(D_80258290, 0x1A5, (void *)arg0, 0, 1, 0.0f, GL->f[0], GL->f[1], GL->f[2], 0.0f, GL->f[3], GL->f[4], GL->f[5], 0.0f, 35.0f, -1, -1);
        s.a = 0x1100;
        s.v = 0x0168003E;
        s.b = 0;
        s.c = 0x96;
        s.d = 0xC00;
        s.x = -58.0f;
        s.y = 313.0f;
        s.z = 0.0f;
        s.w = 1.0f;
        func_801C2F0C(6, (s16 *)&s);
        D_8025A270 = gobjCreateChild((void *)arg0, D_80252094);
        D_8025A274 = gobjCreateChild((void *)arg0, D_802520A8);
        gobjSetMidProc((void *)arg0, (void *)obj058PlayerAct3);
    }
}
#undef GL
#undef obj058PlayerAct3

#define obj058PlayerAct4 obj058PlayerAct4__obj058PlayerAct3

extern void obj058PlayerAct4(s32 arg0, s32 arg1);

typedef struct obj058PlayerAct3_Struct {
    s16 sp18;
    s16 pad;
    s32 sp1C;
    f32 sp20;
    s16 sp24;
    u8 pad2[0x12];
} obj058PlayerAct3_Struct;

void obj058PlayerAct3(s32 arg0, s32 arg1) {
    obj058PlayerAct3_Struct sp;

    if (func_801C3044() == 0) {
        sp.sp18 = 0x1000;
        sp.sp1C = 0x04100045;
        sp.sp24 = 0xA;
        sp.sp20 = 1.0f;
        func_801C2F0C(3, &sp.sp18);
        gobjSetMidProc((void *) arg0, (void *) obj058PlayerAct4);
    }
}
#undef obj058PlayerAct4

#define obj058PlayerAct4Sound obj058PlayerAct4Sound__obj058PlayerAct4
typedef struct obj058PlayerAct4Sound_Struct {
    s16 sp18;
    s16 pad;
    s32 sp1C;
    f32 sp20;
    s32 pad2[5];
} obj058PlayerAct4Sound_Struct;
void obj058PlayerAct4Sound(s32 arg0, s32 arg1);

void obj058PlayerAct4(s32 arg0, s32 arg1) {
    obj058PlayerAct4Sound_Struct sp;

    if (func_801C3044() == 0) {
        sp.sp18 = 0;
        sp.sp1C = 0x04100045;
        sp.sp20 = 3.0f;
        func_801C2F0C(4, &sp.sp18);
        gobjSetMidProc((void *) arg0, (void *) obj058PlayerAct4Sound);
    }
}
#undef obj058PlayerAct4Sound

#define obj058FadeParts obj058FadeParts__obj058PlayerAct4Sound

extern void obj058FadeParts();


void obj058PlayerAct4Sound(s32 arg0, s32 arg1) {
    obj058PlayerAct4Sound_Struct sp;

    if (func_801C3044() == 0) {
        sndPlay(0x1A9);
        sp.sp18 = 0;
        sp.sp1C = 0x04100046;
        sp.sp20 = 3.0f;
        func_801C2F0C(4, &sp.sp18);
        gobjSetMidProc((void *)arg0, obj058FadeParts);
    }
}
#undef obj058FadeParts


typedef struct obj058FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
} obj058FadeParts_StructInner;

typedef struct obj058FadeParts_StructNode {
    u8 pad[0x30];
    obj058FadeParts_StructInner *unk30;
} obj058FadeParts_StructNode;

typedef struct obj058FadeParts_StructArg {
    u8 pad[0x3C];
    s16 unk3C;
} obj058FadeParts_StructArg;

typedef struct obj058FadeParts_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0xA];
} obj058FadeParts_StructLocal;


void obj058FadeParts(obj058FadeParts_StructArg *arg0, obj058FadeParts_StructNode **arg1) {
    u8 temp_v1;
    obj058FadeParts_StructInner *temp_v0;
    obj058FadeParts_StructLocal local;

    temp_v0 = arg1[0]->unk30;
    temp_v1 = temp_v0->unk4B;
    if (temp_v1 >= 0x11) {
        temp_v0->unk4B = temp_v1 - 0x10;
        arg1[1]->unk30->unk4B = arg1[0]->unk30->unk4B;
    } else {
        temp_v0->unk4B = 0;
        arg1[1]->unk30->unk4B = 0;
    }
    if (func_801C3044() == 0) {
        sndPlay(0x1AA);
        local.unk0 = 0x1000;
        local.unk4 = 0x04100044;
        local.unkC = 0xA;
        local.unk8 = 1.0f;
        func_801C2F0C(3, &local.unk0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj058Delay);
    }
}

#undef obj058Delay
#undef obj058Actor30Message3
#undef obj058Actor30Message7
#define func_801C2F0C func_801C2F0C__obj058Delay
#define obj058CamLine230 obj058CamLine230__obj058Delay
#define obj058Actor30Message3 obj058Actor30Message3__obj058Delay
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj058Delay
#define obj058Actor30Message7 obj058Actor30Message7__obj058Delay
#define obj063Actor30Message3 obj063Actor30Message3__obj058Delay
extern u8 obj058Actor30Message3[];
extern void obj058Actor30Message7(void *, s32);
extern void obj063Actor30Message3(void *, s32);

#undef obj058Actor30Message6_StructGlobal

typedef struct obj058Delay_Struct { s16 a; s16 pad; s32 b; f32 c; } obj058Delay_Struct;
typedef struct obj058Delay_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Delay_Arg;
extern u8 obj058CamLine230[];
extern s32 func_801C2F0C(u16, void *);

#undef func_801C2F0C
#undef obj058CamLine230
#undef obj058Actor30Message3
#undef obj058Actor30Message7
#undef obj063Actor30Message3
#define func_801C2F0C func_801C2F0C__obj058Delay_c5ee0ed3
#define obj058Delay_Arg obj058Delay_Arg__obj058Delay_c5ee0ed3
#define obj058Delay_Struct obj058Delay_Struct__obj058Delay_c5ee0ed3
#define obj058CamLine230 obj058CamLine230__obj058Delay_c5ee0ed3
#define obj058Actor30Message3 obj058Actor30Message3__obj058Delay_c5ee0ed3
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj058Delay_c5ee0ed3
#define obj058Actor30Message7 obj058Actor30Message7__obj058Delay_c5ee0ed3
#define obj063Actor30Message3 obj063Actor30Message3__obj058Delay_c5ee0ed3

extern u8 obj058Actor30Message3[];
extern void obj058Actor30Message7(void *, s32);
extern void obj063Actor30Message3(void *, s32);

#undef obj058Actor30Message6_StructGlobal

typedef struct obj058Delay_Struct { s16 a; s16 pad; s32 b; f32 c; s32 d[5]; } obj058Delay_Struct;
typedef struct obj058Delay_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Delay_Arg;
extern u8 obj058CamLine230[];
extern s32 func_801C2F0C();

void obj058Delay(obj058Delay_Arg *arg0, s32 arg1) {
    obj058Delay_Struct s;

    if (((arg0->unk3C++ < 0x1E) ^ 1) && func_801C3044() == 0) {
        s.a = 0x1000;
        s.b = 0x04100044;
        s.c = 6.0f;
        func_801C2F0C(4, &s, arg0);
        gobjSetMidProc(arg0, obj058CamLine230);
    }
}
#undef func_801C2F0C
#undef obj058Delay_Arg
#undef obj058Delay_Struct
#undef obj058CamLine230
#undef obj058Actor30Message3
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor30Message7
#undef obj063Actor30Message3
#define func_801C2F0C func_801C2F0C__obj058Delay
#define obj058CamLine230 obj058CamLine230__obj058Delay
#define obj058Actor30Message3 obj058Actor30Message3__obj058Delay
#define obj058Actor30Message7 obj058Actor30Message7__obj058Delay
#define obj063Actor30Message3 obj063Actor30Message3__obj058Delay
#undef func_801C2F0C
#undef obj058CamLine230
#undef obj058Actor30Message3
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor30Message7
#undef obj063Actor30Message3
#define obj058Actor30Message3 obj058Actor30Message3__decl
#define obj058Actor30Message7 obj058Actor30Message7__decl
#define obj058Delay obj058Delay__decl

/* Readonly diagnostics, formerly _ro_obj058CamLine230.s. */
const u8 D_802582D0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define D_802582D0 D_802582D0__obj058CamLine230
#define camera_changeEX camera_changeEX__obj058CamLine230
#define obj058Timeline obj058Timeline__obj058CamLine230
#define obj058Timeline_Arg obj058Timeline_Arg__obj058CamLine230
#define obj058Timeline_Mid obj058Timeline_Mid__obj058CamLine230
#define obj058Timeline_Node obj058Timeline_Node__obj058CamLine230
#define obj058Timeline_Struct obj058Timeline_Struct__obj058CamLine230
#define G ((obj058Timeline_Struct *)&gGameWork)
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
#define G ((obj058Timeline_Struct *)&gGameWork)
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj058Timeline_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Timeline_Arg;
void obj058Timeline(obj058Timeline_Arg *arg0, s32 arg1);

typedef struct obj058CamLine230_Local { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 pad2[0x12]; } obj058CamLine230_Local;
extern const u8 D_802582D0[];

void obj058CamLine230(obj058Timeline_Arg *arg0, s32 arg1) {
    obj058CamLine230_Local sp50;

    if (func_801C3044() == 0) {
        G->f1E8 = (-124.800003f);
        G->f1EC = 18.0f;
        G->f1F0 = 341.200012f;
        G->f1F4 = (-62.9000015f);
        G->f1F8 = 14.6000004f;
        G->f1FC = 299.200012f;
        camera_changeEX(D_802582D0, 0x230, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        sp50.a = 0x1000;
        sp50.b = 0x04100025;
        sp50.c = 3.0f;
        func_801C2F0C(4, &sp50.a);
        G->unkE0->unk2C->unk12 = 0x1C00;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj058Timeline);
    }
}
#undef G
#undef D_802582D0
#undef camera_changeEX
#undef obj058Timeline
#undef obj058Timeline_Arg
#undef obj058Timeline_Mid
#undef obj058Timeline_Node
#undef obj058Timeline_Struct

/* Readonly diagnostics, formerly _ro_obj058Timeline.s. */
const u8 D_80258310[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";
const u8 D_80258350[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";
const u8 D_80258390[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";
const u8 D_802583D0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define obj058PlayerAct3Again obj058PlayerAct3Again__obj058Timeline
extern u8 gGameWork[];

typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
#define G ((obj058Timeline_Struct *)&gGameWork)
typedef struct obj058Timeline_StructLocal { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 pad2[0xA]; } obj058Timeline_StructLocal;
typedef struct obj058Timeline_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Timeline_Arg;

struct obj058PlayerAct3Again_Struct;
void obj058PlayerAct3Again(struct obj058PlayerAct3Again_Struct *arg0, void *arg1);
extern const u8 D_80258310[], D_80258350[], D_80258390[], D_802583D0[];

void obj058Timeline(obj058Timeline_Arg *arg0, s32 arg1) {
    u16 t;
    f32 z = 0.0f;
    obj058Timeline_StructLocal sp;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0x3C) {
        sndPlay(0x1AB);
    }
    if (t == 0x5A) {
        G->unk434 = 1;
        G->f1E8 = (-81.8000031f);
        G->f1EC = 13.0f;
        G->f1F0 = 311.700012f;
        G->f1F4 = (-71.9000015f);
        G->f1F8 = 6.80000019f;
        G->f1FC = 301.399994f;
        camera_changeEX(D_80258310, 0x258, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
        sndPlay(7);
    }
    if (t == 0x66) {
        G->f1E8 = -75.0f;
        G->f1EC = 16.7000008f;
        G->f1F0 = 305.100006f;
        G->f1F4 = (-50.2000008f);
        G->f1F8 = 16.1000004f;
        G->f1FC = 279.0f;
        camera_changeEX(D_80258350, 0x267, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
        sp.a = 0x1000;
        sp.b = 0x01B8000B;
        sp.d = 0xA;
        sp.c = 1.0f;
        func_801C2F0C(3, &sp.a);
    }
    if (t == 0x84) {
        G->f1E8 = -75.0f;
        G->f1EC = 16.7000008f;
        G->f1F0 = 305.100006f;
        G->f1F4 = (-50.2000008f);
        G->f1F8 = 16.1000004f;
        G->f1FC = 279.0f;
        camera_changeEX(D_80258390, 0x27C, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
    }
    if (t == 0x8E) {
        G->unkE0->unk2C->unk4 = (-57.0999985f);
        G->unkE0->unk2C->unkC = 318.100006f;
        G->unkE0->unk2C->unk12 = 0x1000;
        G->f1E8 = -59.5f;
        G->f1EC = 17.3999996f;
        G->f1F0 = 336.600006f;
        G->f1F4 = (-55.7999992f);
        G->f1F8 = 12.0f;
        G->f1FC = 295.600006f;
        camera_changeEX(D_802583D0, 0x28D, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
        sp.a = 0;
        sp.b = 0x01B8000B;
        sp.c = 3.0f;
        func_801C2F0C(4, &sp.a);
        sndPlayMusic(0x7C);
        gobjSetMidProc(arg0, obj058PlayerAct3Again);
    }
}
#undef obj058PlayerAct3Again

#define obj058CueActor obj058CueActor__obj058PlayerAct3Again

typedef struct obj058PlayerAct3Again_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj058PlayerAct3Again_Struct;

typedef struct obj058PlayerAct3Again_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0x12];
} obj058PlayerAct3Again_StructLocal;

extern void obj058CueActor(s32 arg0, s32 arg1);

void obj058PlayerAct3Again(obj058PlayerAct3Again_Struct *arg0, void *arg1) {
    obj058PlayerAct3Again_StructLocal sp18;

    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x04100026;
        sp18.unkC = 0xA;
        sp18.unk8 = 1.0f;
        arg0->unk3C = 0;
        func_801C2F0C(3, (s16 *) &sp18);
        gobjSetMidProc(arg0, obj058CueActor);
    }
}
#undef obj058CueActor

#define obj058WaitCue obj058WaitCue__obj058CueActor

extern void obj058WaitCue(s32 arg0, s32 arg1);

typedef struct obj058CueActor_Struct {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
} obj058CueActor_Struct;

#undef obj058WaitCue
#define obj058PlayerAct3Again_StructLocal obj058PlayerAct3Again_StructLocal__obj058CueActor_6cafabab
typedef struct obj058PlayerAct3Again_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0x12];
} obj058PlayerAct3Again_StructLocal;

void obj058CueActor(s32 arg0, s32 arg1) {
    obj058PlayerAct3Again_StructLocal sp;

    if (func_801C3044() == 0) {
        sp.unk0 = 0x1100;
        sp.unk4 = 0x04100026;
        sp.unk8 = 5.0f;
        func_801C2F0C(4, &sp.unk0);
        evtFlagSet(0x73);
        gobjSetMidProc((void *) arg0, (void *) obj058WaitCue);
    }
}
#undef obj058PlayerAct3Again_StructLocal
#define obj058WaitCue obj058WaitCue__obj058CueActor
#undef obj058WaitCue



typedef struct obj058WaitCue_Struct {
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s16 unk24;
    s32 unk28;
    f32 unk2C;
    s16 unk30;
    s16 unk32;
} obj058WaitCue_Struct;

#define obj058WaitCue_Struct obj058WaitCue_Struct__obj058WaitCue
#define obj058CamLine303 obj058CamLine303__obj058WaitCue
extern void obj058CamLine303();

typedef struct obj058WaitCue_Struct {
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s16 unk24;
    s32 unk28;
    f32 unk2C;
    s16 unk30;
    s16 unk32;
    s32 unk34;
} obj058WaitCue_Struct;

void obj058WaitCue(s32 arg0, s32 arg1) {
    obj058WaitCue_Struct sp;

    if ((evtFlagTest(0x73) != 0) && (msgIsDone() != 0)) {
        evtFlagClear(0x73);
        sp.unk18 = (-49.4000015f);
        sp.unk1C = 288.399994f;
        sp.unk20 = 0.0f;
        sp.unk24 = 0x1100;
        sp.unk28 = 0x01B8001B;
        sp.unk2C = 1.0f;
        sp.unk30 = 0;
        sp.unk32 = 0x96;
        func_801C2F0C(2, (s16 *)&sp);
        gobjSetMidProc((void *)arg0, (void *)obj058CamLine303);
    }
}
#undef obj058WaitCue_Struct
#undef obj058CamLine303

/* Readonly diagnostics, formerly _ro_obj058CamLine303.s. */
const u8 D_80258410[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define obj058ChangeRoom obj058ChangeRoom__obj058CamLine303
#define obj058ChangeRoom_StructArg obj058ChangeRoom_StructArg__obj058CamLine303
typedef struct obj058ChangeRoom_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj058ChangeRoom_StructArg;
extern void obj058ChangeRoom(obj058ChangeRoom_StructArg *arg0, s32 arg1);

extern const u8 D_80258410[];

void obj058CamLine303(obj058PlayerAct3Again_Struct *arg0, s32 arg1) {
    obj058PlayerAct3Again_StructLocal sp;

    if (func_801C3044() == 0) {
        G->f1E8 = -71.0f;
        G->f1EC = 15.1000004f;
        G->f1F0 = 306.899994f;
        G->f1F4 = (-43.4000015f);
        G->f1F8 = 15.6999998f;
        G->f1FC = 284.299988f;
        camera_changeEX(D_80258410, 0x303, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        sp.unk0 = 0;
        sp.unk4 = 0x0348007A;
        sp.unkC = 0x14;
        sp.unk8 = 1.0f;
        arg0->unk3C = 0;
        func_801C2F0C(3, &sp.unk0);
        gobjSetMidProc(arg0, obj058ChangeRoom);
    }
}
#undef obj058ChangeRoom
#undef obj058ChangeRoom_StructArg


typedef struct obj058ChangeRoom_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj058ChangeRoom_StructInner;

typedef struct obj058ChangeRoom_StructNode {
    u8 pad[0x2C];
    obj058ChangeRoom_StructInner *unk2C;
} obj058ChangeRoom_StructNode;

typedef struct obj058ChangeRoom_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0xE0 - 6];
    obj058ChangeRoom_StructNode *unkE0;
    u8 pad2[0x434 - 0xE4];
    u8 unk434;
} obj058ChangeRoom_StructGlobal;

typedef struct obj058ChangeRoom_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj058ChangeRoom_StructArg;

extern obj058ChangeRoom_StructNode *D_801BBCD0;

void obj058ChangeRoom(obj058ChangeRoom_StructArg *arg0, s32 arg1) {
    s32 count;

    count = arg0->unk3C++;
    ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unkE0->unk2C->unk12 =
        mathAngleLerp(D_801BBCD0->unk2C->unk12, 0x1C00, 0.1f);
    if (count == 0x28) {
        ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unk434 = 4;
        sndPlay(8);
    }
    if (count == 0x46) {
        ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unk4 = 0x16;
        roomRequestChange(0x1E,
            ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unk4,
            6, 1, 0);
    }
}


void obj058Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj058Actor30Place obj058Actor30Place__obj058Actor30Load

extern void obj058Actor30Place();

void obj058Actor30Load(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x30, 0, 4, obj058Actor30Place);
}
#undef obj058Actor30Place

#define obj058Actor30WaitCue obj058Actor30WaitCue__obj058Actor30Place
struct obj058Actor57Place_StructTriple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void obj058Actor30WaitCue(void *arg0, s32 arg1, s32 arg2);

typedef struct obj058Actor30Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj058Actor30Place_StructInner;

typedef struct obj058Actor30Place_StructOuter {
    u8 pad0[0x2C];
    obj058Actor30Place_StructInner *unk2C;
} obj058Actor30Place_StructOuter;

typedef struct obj058Actor30Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
} obj058Actor30Place_StructArg;

extern struct obj058Actor57Place_StructTriple D_802520BC;

void obj058Actor30Place(obj058Actor30Place_StructArg *arg0, void **arg1) {
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unk4 = -59.5f;
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unk8 = 0.0f;
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unkC = 278.600006f;
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unk12 = 0x1B1C;
    humanoidSetNodesMotion(arg1, D_802520BC, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj058Actor30WaitCue);
}
#undef obj058Actor30WaitCue

#define obj058Actor30Message1 obj058Actor30Message1__obj058Actor30WaitCue

extern void obj058Actor30Message1();
extern struct obj058Actor57Place_StructTriple D_802520C8;

typedef struct obj058Actor30WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30WaitCue_Arg0;
void obj058Actor30WaitCue(void *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = ((obj058Actor30WaitCue_Arg0 *)arg0)->unk5C;
    motionPlay(arg1, unk5C, arg2);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion((void **) arg1, D_802520C8, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj058Actor30Message1);
    }
}
#undef obj058Actor30Message1

#define obj058Actor30Message2 obj058Actor30Message2__obj058Actor30Message1

typedef struct obj058Actor30Message1_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message1_Struct;

extern void obj058Actor30Message2();

void obj058Actor30Message1(obj058Actor30Message1_Struct *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (motionPlay(arg1, temp, arg1) != 0) {
        msgStart(D_80252134);
        gobjSetMidProc(arg0, obj058Actor30Message2);
    }
}
#undef obj058Actor30Message2

/* Readonly diagnostics, formerly _ro_obj058Actor30Message2.s. */
const u8 D_80258450[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define obj058Actor30MovePlayer obj058Actor30MovePlayer__obj058Actor30Message2

typedef struct obj058Actor30Message2_Struct {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj058Actor30Message2_Struct;
typedef struct obj058Actor30Message2_Arg {
    u8 pad0[0x90];
    u16 unk90;
} obj058Actor30Message2_Arg;

struct obj058Actor30MovePlayer_StructArg;
void obj058Actor30MovePlayer(struct obj058Actor30MovePlayer_StructArg *arg0, s32 arg1);

void obj058Actor30Message2(obj058Actor30Message2_Arg *arg0, s32 arg1) {
    obj058Actor30Message2_Struct *s;
    if (msgIsDone() != 0) {
        s = (obj058Actor30Message2_Struct *)&gGameWork;
        s->unk1E8 = (-47.2999992f);
        s->unk1EC = 13.1000004f;
        s->unk1F0 = 262.100006f;
        s->unk1F4 = (-71.1999969f);
        s->unk1F8 = 16.5f;
        s->unk1FC = 312.399994f;
        camera_changeEX(D_80258450, 0x376, arg0, 0, 1, 0.0f, s->unk1E8, s->unk1EC, s->unk1F0, 0.0f, s->unk1F4, s->unk1F8, s->unk1FC, 0.0f, 35.0f, -1, -1);
        msgStart(D_80252164);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj058Actor30MovePlayer);
    }
}
#undef obj058Actor30MovePlayer


struct obj058Actor30MovePlayer_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};

struct obj058Actor30MovePlayer_StructNode {
    u8 pad0[0x2C];
    struct obj058Actor30MovePlayer_StructInner *unk2C;
};

struct obj058Actor30MovePlayer_StructArg {
    u8 pad0[0x90];
    u16 unk90;
};



void obj058Actor30MovePlayer(struct obj058Actor30MovePlayer_StructArg *arg0, s32 arg1) {
    if (arg0->unk90 == 0) {
        ((struct obj058Actor30MovePlayer_StructNode *) *(struct obj058Actor30MovePlayer_StructNode **)((u8 *) &gGameWork + 0xE0))->unk2C->unk4 = -61.0f;
        ((struct obj058Actor30MovePlayer_StructNode *) *(struct obj058Actor30MovePlayer_StructNode **)((u8 *) &gGameWork + 0xE0))->unk2C->unkC = 312.299988f;
        arg0->unk90 = 1;
    }
    if (msgIsDone() != 0) {
        gobjSetMidProc(arg0, obj058Actor30Message3);
    }
}

#undef obj058Actor30Message3
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj058Actor30Message3
typedef struct obj058Actor30Message6_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj058Actor30Message6_StructGlobal;

typedef struct obj058Actor30Message3_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} obj058Actor30Message3_StructArg;

extern obj058Actor30Message6_StructGlobal D_802520D4;
extern u8 D_802521D8[];
extern void obj058Actor30Message4();

#undef obj058Actor30Message6_StructGlobal
#define D_802520D4 D_802520D4__obj058Actor30Message3_ffe3c9ca
#define motionBlendToAll motionBlendToAll__obj058Actor30Message3_ffe3c9ca
#define obj058Actor30Message3_StructArg obj058Actor30Message3_StructArg__obj058Actor30Message3_ffe3c9ca
#define obj058Actor30Message4 obj058Actor30Message4__obj058Actor30Message3_ffe3c9ca
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj058Actor30Message3_ffe3c9ca
typedef struct obj058Actor30Message6_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj058Actor30Message6_StructGlobal;
extern s32 motionBlendToAll(void **, s32, obj058Actor30Message6_StructGlobal, s32);

typedef struct obj058Actor30Message3_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} obj058Actor30Message3_StructArg;

extern obj058Actor30Message6_StructGlobal D_802520D4;
extern void obj058Actor30Message4();

void obj058Actor30Message3(obj058Actor30Message3_StructArg *arg0, void ** arg1)
{
  s32 new_var2;
  new_var2 = (*arg0).unk5C;
  if (motionBlendToAll(arg1, new_var2, D_802520D4, 0x14) && msgIsDone())
  {
    humanoidSetNodesMotion(arg1, D_802520D4, 0xFFFFFF);
    msgStart(D_802521D8);
    gobjSetMidProc(arg0, obj058Actor30Message4);
  }
  
}
#undef D_802520D4
#undef motionBlendToAll
#undef obj058Actor30Message3_StructArg
#undef obj058Actor30Message4
#undef obj058Actor30Message6_StructGlobal
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj058Actor30Message3
#undef obj058Actor30Message6_StructGlobal
#define obj058Actor30Message3 obj058Actor30Message3__decl

/* Readonly diagnostics, formerly _ro_obj058Actor30Message4.s. */
const u8 D_80258490[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

typedef struct obj058Actor30Message4_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message4_Struct;

typedef struct obj058Actor30Message4_StructG {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj058Actor30Message4_StructG;

void obj058Actor30Message4(obj058Actor30Message4_Struct *arg0, s32 arg1) {
    obj058Actor30Message4_StructG *g;
    s32 t = arg0->unk5C;

    if (motionPlay(arg1, t, arg1) != 0) {
        if (msgIsDone() != 0) {
            g = (obj058Actor30Message4_StructG *)&gGameWork;
            g->unk1E8 = (-56.0999985f);
            g->unk1EC = 16.6000004f;
            g->unk1F0 = 301.299988f;
            g->unk1F4 = -61.5f;
            g->unk1F8 = 16.5f;
            g->unk1FC = 312.700012f;
            camera_changeEX(D_80258490, 0x3AD, arg0, 0, 1, 0.0f, g->unk1E8, g->unk1EC, g->unk1F0, 0.0f, g->unk1F4, g->unk1F8, g->unk1FC, 0.0f, 35.0f, -1, -1);
            msgStart(D_80252244);
            gobjSetMidProc(arg0, obj058Actor30CamLine3C4);
        }
    }
}

#undef obj058Actor30CamLine3C4
/* Readonly diagnostics, formerly _ro_obj058Actor30CamLine3C4.s. */
const u8 D_802584D0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define D_802584D0 D_802584D0__obj058Actor30CamLine3C4
#define obj058Actor30MovePlayer obj058Actor30MovePlayer__obj058Actor30CamLine3C4
#define obj058Actor30MovePlayer_StructArg obj058Actor30MovePlayer_StructArg__obj058Actor30CamLine3C4
#define obj058Actor30Delay obj058Actor30Delay__obj058Actor30CamLine3C4
#define obj058Actor30Delay_Struct obj058Actor30Delay_Struct__obj058Actor30CamLine3C4
struct obj058Actor30MovePlayer_StructArg {
    u8 pad0[0x90];
    u16 unk90;
};
typedef struct obj058Actor30Delay_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj058Actor30Delay_Struct;
extern void obj058Actor30Delay(obj058Actor30Delay_Struct *arg0, s32 arg1);

typedef struct obj058Actor30CamLine3C4_Struct {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj058Actor30CamLine3C4_Struct;
typedef struct obj058Actor30CamLine3C4_Arg {
    u8 pad0[0x90];
    u16 unk90;
} obj058Actor30CamLine3C4_Arg;

extern const u8 D_802584D0[];
struct obj058Actor30MovePlayer_StructArg;
void obj058Actor30MovePlayer(struct obj058Actor30MovePlayer_StructArg *arg0, s32 arg1);

void obj058Actor30CamLine3C4(obj058Actor30CamLine3C4_Arg *arg0, s32 arg1) {
    obj058Actor30CamLine3C4_Struct *s;
    if (msgIsDone() != 0) {
        s = (obj058Actor30CamLine3C4_Struct *)&gGameWork;
        s->unk1E8 = (-47.2999992f);
        s->unk1EC = 13.1000004f;
        s->unk1F0 = 262.100006f;
        s->unk1F4 = (-71.1999969f);
        s->unk1F8 = 16.5f;
        s->unk1FC = 312.399994f;
        camera_changeEX(D_802584D0, 0x3C4, arg0, 0, 1, 0.0f, s->unk1E8, s->unk1EC, s->unk1F0, 0.0f, s->unk1F4, s->unk1F8, s->unk1FC, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj058Actor30Delay);
    }
}
#undef D_802584D0
#undef obj058Actor30MovePlayer
#undef obj058Actor30MovePlayer_StructArg
#undef obj058Actor30Delay
#undef obj058Actor30Delay_Struct
#define obj058Actor30CamLine3C4 obj058Actor30CamLine3C4__decl


typedef struct obj058Actor30Delay_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj058Actor30Delay_Struct;

extern struct obj058Actor57Place_StructTriple D_802520E0;

void obj058Actor30Delay(obj058Actor30Delay_Struct *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x1E) {
        humanoidSetNodesMotion((void **) arg1, D_802520E0, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj058Actor30Message5);
    }
}

/* Readonly diagnostics, formerly _ro_obj058Actor30Message5.s. */
const u8 D_80258510[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s02elevatordemo.c";

#define obj058Actor30Message6 obj058Actor30Message6__obj058Actor30Message5
#define obj058Actor30Message6_StructArg obj058Actor30Message6_StructArg__obj058Actor30Message5
typedef struct obj058Actor30Message6_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message6_StructArg;
extern void obj058Actor30Message6(obj058Actor30Message6_StructArg *arg0, void ** volatile arg1);

typedef struct obj058Actor30Message5_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj058Actor30Message5_Struct;

extern u8 D_802522C0[];
extern const u8 D_80258510[];

#undef obj058Actor30Message6
#undef obj058Actor30Message6_StructArg
#define D_80258510 D_80258510__obj058Actor30Message5_3d0036cf
#define camera_changeEX camera_changeEX__obj058Actor30Message5_3d0036cf
#define obj058Actor30Message6 obj058Actor30Message6__obj058Actor30Message5_3d0036cf
#define obj058Actor30Message6_StructArg obj058Actor30Message6_StructArg__obj058Actor30Message5_3d0036cf
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj058Actor30Message5_3d0036cf
#define SGL_155 obj058Actor30Message6_StructGlobal
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj058Actor30Message6_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message6_StructArg;
void obj058Actor30Message6(obj058Actor30Message6_StructArg *arg0, void ** volatile arg1);
typedef struct obj058Actor30Message6_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj058Actor30Message6_StructGlobal;


typedef struct obj058Actor30Message5_StructActor {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj058Actor30Message5_StructActor;

typedef struct obj058Actor30Message5_StructCamera {
    u8 pad0[0x1E8];
    f32 camFrom[3];
    f32 camTo[3];
} obj058Actor30Message5_StructCamera;

extern u8 D_80258510[];

#define obj058Actor30Message5_CAM ((obj058Actor30Message5_StructCamera *)gGameWork)

#define motionPlay motionPlay__obj058Actor30Message5
extern s32 motionPlay(s32, s32);
void obj058Actor30Message5(obj058Actor30Message5_StructActor *arg0, s32 arg1) {
    s32 target;
    u16 timer;

    timer = arg0->unk90;
    target = arg0->unk5C;
    arg0->unk90 = timer + 1;
    if (timer < 0x5A) {
        motionPlay(arg1, target);
        return;
    }
    if (timer == 0x5A) {
        msgStart(D_802522C0);
        return;
    }
    if ((motionPlay(arg1, target) != 0) && (msgIsDone() != 0)) {
        obj058Actor30Message5_CAM->camFrom[0] = -115.0f;
        obj058Actor30Message5_CAM->camFrom[1] = 1.39999998f;
        obj058Actor30Message5_CAM->camFrom[2] = 334.700012f;
        obj058Actor30Message5_CAM->camTo[0] = (-43.5999985f);
        obj058Actor30Message5_CAM->camTo[1] = 23.0f;
        obj058Actor30Message5_CAM->camTo[2] = 285.200012f;
        camera_changeEX(D_80258510, 0x3F0, arg0, 0, 1, 0.0f, obj058Actor30Message5_CAM->camFrom[0], obj058Actor30Message5_CAM->camFrom[1], obj058Actor30Message5_CAM->camFrom[2], 0.0f, obj058Actor30Message5_CAM->camTo[0], obj058Actor30Message5_CAM->camTo[1], obj058Actor30Message5_CAM->camTo[2], 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj058Actor30Message6);
    }
}
#undef motionPlay
#undef SGL_155
#undef obj058Actor30Message5_CAM
#undef obj058Actor30Message5_SET_VEC3
#undef obj058Actor30Message5_SET_PATH
#undef D_80258510
#undef camera_changeEX
#undef obj058Actor30Message6
#undef obj058Actor30Message6_StructArg
#undef obj058Actor30Message6_StructGlobal
#define obj058Actor30Message6 obj058Actor30Message6__obj058Actor30Message5
#define obj058Actor30Message6_StructArg obj058Actor30Message6_StructArg__obj058Actor30Message5
#undef obj058Actor30Message6
#undef obj058Actor30Message6_StructArg

#define obj058Actor30WaitMessage obj058Actor30WaitMessage__obj058Actor30Message6

typedef struct obj058Actor30Message6_StructInner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x6];
    s16 unk12;
} obj058Actor30Message6_StructInner;

typedef struct obj058Actor30Message6_StructNode {
    u8 pad0[0x2C];
    obj058Actor30Message6_StructInner *unk2C;
} obj058Actor30Message6_StructNode;

typedef struct obj058Actor30Message6_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message6_StructArg;

typedef struct obj058Actor30Message6_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj058Actor30Message6_StructGlobal;

extern s32 motionBlendToAll(void **, s32, obj058Actor30Message6_StructGlobal, s32);
extern obj058Actor30Message6_StructGlobal D_802520F8;
extern void obj058Actor30WaitMessage();

void obj058Actor30Message6(obj058Actor30Message6_StructArg *arg0, void ** arg1) {
    s32 temp;

    temp = arg0->unk5C;
    ((obj058Actor30Message6_StructNode *) *arg1)->unk2C->unk8 = 0.0f;
    ((obj058Actor30Message6_StructNode *) *arg1)->unk2C->unk12 = 0x1EAA;
    if ((motionBlendToAll(arg1, temp, D_802520F8, 0x1E) != 0) && (msgIsDone() != 0)) {
        msgStart(D_80252320);
        gobjSetMidProc(arg0, obj058Actor30WaitMessage);
    }
}
#undef obj058Actor30WaitMessage

#define gobjSetMidProc gobjSetMidProc__obj058Actor30WaitMessage
#define msgIsDone msgIsDone__obj058Actor30WaitMessage
#define obj058Actor30Turn obj058Actor30Turn__obj058Actor30WaitMessage

s32 msgIsDone(u64 arg0);                          /* extern */
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
extern void obj058Actor30Turn();

void obj058Actor30WaitMessage(u64 arg0) {
    if (msgIsDone(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj058Actor30Turn);
    }
}
#undef gobjSetMidProc
#undef msgIsDone
#undef obj058Actor30Turn

#define obj058Actor30CueActor57 obj058Actor30CueActor57__obj058Actor30Turn

extern void obj058Actor30CueActor57();

void obj058Actor30Turn(u8 *arg0, void ** arg1)
{
  s32 new_var;
  new_var = *((s32 *) (arg0 + 0x5C));
  if ((motionBlendToAll(arg1, new_var, D_802520F8, 0xF) != 0) && (msgIsDone() != 0))
  {
    humanoidSetNodesMotion(arg1, D_802520F8, 0xFFFFFF);
    gobjSetMidProc(arg0, (void *) obj058Actor30CueActor57);
  }
}
#undef obj058Actor30CueActor57

typedef struct obj058Actor30CueActor57_S { s32 a, b, c; } obj058Actor30CueActor57_S;
extern obj058Actor30CueActor57_S D_80252104;

void obj058Actor30CueActor57(u8 *arg0, s32 arg1) {
    extern s32 motionPlay();
    s32 t = *(s32 *)(arg0 + 0x5C);
    if (motionPlay(arg1, t)) {
        evtFlagSet(0x77);
        humanoidSetNodesMotion(arg1, D_80252104, 0xFFFFFF);
        *(s16 *)(arg0 + 0x90) = 0;
        gobjSetMidProc(arg0, obj058Actor30Message7);
    }
}

#undef obj058Actor30Message7
#define obj058Actor30CueEnd obj058Actor30CueEnd__obj058Actor30Message7
extern void obj058Actor30CueEnd(void *arg0, void *arg1);

typedef struct obj058Actor30Message7_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj058Actor30Message7_Struct;

extern struct obj058Actor57Place_StructTriple D_80252110;
extern u8 D_80252378[];

#undef obj058Actor30CueEnd
#define D_80252110 D_80252110__obj058Actor30Message7_b33f3860
#define obj058Actor30Message7_Struct obj058Actor30Message7_Struct__obj058Actor30Message7_b33f3860
#define obj058Actor30CueEnd obj058Actor30CueEnd__obj058Actor30Message7_b33f3860
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj058Actor30Message7_b33f3860
extern void obj058Actor30CueEnd(void *arg0, void *arg1);
struct obj058Actor57Place_StructTriple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

typedef struct obj058Actor30Message7_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj058Actor30Message7_Struct;

extern struct obj058Actor57Place_StructTriple D_80252110;

#undef D_80252110
#undef obj058Actor30Message7_Struct
#undef obj058Actor30CueEnd
#undef obj058Actor57Place_StructTriple
#define D_80252110 D_80252110__obj058Actor30Message7_cd47c818
#define obj058Actor30Message7_Struct obj058Actor30Message7_Struct__obj058Actor30Message7_cd47c818
#define obj058Actor30CueEnd obj058Actor30CueEnd__obj058Actor30Message7_cd47c818
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj058Actor30Message7_cd47c818
void obj058Actor30CueEnd(void *arg0, void *arg1);
struct obj058Actor57Place_StructTriple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};


typedef struct obj058Actor30Message7_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj058Actor30Message7_Struct;

extern struct obj058Actor57Place_StructTriple D_80252110;

void obj058Actor30Message7(obj058Actor30Message7_Struct *arg0, s32 arg1)
{
    s32 temp_a2;
    s32 ready;
    temp_a2 = arg0->unk5C;
    ready = (arg0->unk90++) >= 0x1E;
    if (ready && motionPlay(arg1, temp_a2 & 0xFFFFFFFF, temp_a2)) {
        humanoidSetNodesMotion(arg1, D_80252110, 0xFFFFFF);
        msgStart(D_80252378);
        gobjSetMidProc(arg0, obj058Actor30CueEnd);
    }
}
#undef D_80252110
#undef obj058Actor30Message7_Struct
#undef obj058Actor30CueEnd
#undef obj058Actor57Place_StructTriple
#define D_80252110 D_80252110__obj058Actor30Message7_b33f3860
#define obj058Actor30Message7_Struct obj058Actor30Message7_Struct__obj058Actor30Message7_b33f3860
#define obj058Actor30CueEnd obj058Actor30CueEnd__obj058Actor30Message7_b33f3860
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj058Actor30Message7_b33f3860
#undef D_80252110
#undef obj058Actor30Message7_Struct
#undef obj058Actor30CueEnd
#undef obj058Actor57Place_StructTriple
#define obj058Actor30CueEnd obj058Actor30CueEnd__obj058Actor30Message7
#undef obj058Actor30CueEnd
#define obj058Actor30Message7 obj058Actor30Message7__decl

#define obj058Actor30Idle obj058Actor30Idle__obj058Actor30CueEnd

extern void obj058Actor30Idle(s32 arg0, s32 arg1);

typedef struct obj058Actor30CueEnd_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30CueEnd_Arg0;
void obj058Actor30CueEnd(obj058Actor30CueEnd_Arg0 *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (motionPlay((s32)arg1, temp, (s32)arg1) != 0) {
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj058Actor30Idle);
    }
}
#undef obj058Actor30Idle


void obj058Actor30Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj058Actor57Place obj058Actor57Place__obj058Actor57Load

extern void obj058Actor57Place();

void obj058Actor57Load(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x57, 0, 4, obj058Actor57Place);
}
#undef obj058Actor57Place

#define obj058Actor57WaitCue obj058Actor57WaitCue__obj058Actor57Place

struct obj058Actor57Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct obj058Actor57Place_StructOuter {
    u8 pad0[0x2C];
    struct obj058Actor57Place_StructInner *unk2C;
};

struct obj058Actor57Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
};


extern struct obj058Actor57Place_StructTriple D_8025211C;

extern void obj058Actor57WaitCue();

void obj058Actor57Place(struct obj058Actor57Place_StructArg *arg0, void **arg1) {
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unk4 = (-43.7999992f);
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unk8 = 0.0f;
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unkC = 286.100006f;
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unk12 = 0x1C00;
    humanoidSetNodesMotion(arg1, D_8025211C, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj058Actor57WaitCue);
}
#undef obj058Actor57WaitCue

#define obj058Actor57MoveEnd obj058Actor57MoveEnd__obj058Actor57WaitCue

extern void obj058Actor57MoveEnd();
extern struct obj058Actor57Place_StructTriple D_80252128;

typedef struct obj058Actor57WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor57WaitCue_Arg0;
void obj058Actor57WaitCue(obj058Actor57WaitCue_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = arg0->unk5C;
    motionPlay(arg1, unk5C, arg2);
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        humanoidSetNodesMotion((void **) arg1, D_80252128, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj058Actor57MoveEnd);
    }
}
#undef obj058Actor57MoveEnd

#define obj058Actor57Idle obj058Actor57Idle__obj058Actor57MoveEnd

struct obj058Actor57MoveEnd_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};

extern void obj058Actor57Idle(s32 arg0, s32 arg1);

void obj058Actor57MoveEnd(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;

    if (motionPlay(arg1, temp, arg1) != 0) {
        gobjSetMidProc(arg0, &obj058Actor57Idle);
    }
}
#undef obj058Actor57Idle


void obj058Actor57Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_80258550__rodata[] = {295.0f};
