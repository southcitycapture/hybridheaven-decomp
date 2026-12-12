#include "common.h"

#define D_80006214 D_80006214__func_802408F0
#define gSdataModelDobjDesc gSdataModelDobjDesc__func_802408F0
#define gRenderFogOpaDl gRenderFogOpaDl__func_802408F0
#define gGameWork gGameWork__func_802408F0
#define gobjSetMidProc gobjSetMidProc__func_802408F0
#define dobjCreate dobjCreate__func_802408F0
#define objSetDobjKindModel objSetDobjKindModel__func_802408F0
#define dobjSetSegFromKind dobjSetSegFromKind__func_802408F0
#define evtFlagTest evtFlagTest__func_802408F0
#define a05DemoWaitBattle a05DemoWaitBattle__func_802408F0
#define a05DemoWaitBattle_Struct a05DemoWaitBattle_Struct__func_802408F0
#define a05DemoIdle a05DemoIdle__func_802408F0
#define obj082LightsReset_Struct obj082LightsReset_Struct__func_802408F0
extern s32 D_80006214(void *);
extern u8 gSdataModelDobjDesc[];
extern u8 gRenderFogOpaDl[];
struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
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
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};
extern struct obj082LightsReset_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 evtFlagTest(u16);
struct a05DemoWaitBattle_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void a05DemoWaitBattle(struct a05DemoWaitBattle_Struct *arg0, void *arg1);
void a05DemoIdle(s32 arg0, s32 arg1);



typedef struct func_802408F0_StructQ {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802408F0_StructQ;

typedef struct func_802408F0_StructR {
    u8 pad[0x30];
    func_802408F0_StructQ *unk30;
} func_802408F0_StructR;

typedef struct func_802408F0_StructP {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} func_802408F0_StructP;

typedef struct func_802408F0_Struct4 {
    s32 a[4];
} func_802408F0_Struct4;

void func_802408F0(func_802408F0_StructP *arg0, func_802408F0_StructR **arg1) {
    func_802408F0_Struct4 sp28;

    sp28 = *(func_802408F0_Struct4 *)gSdataModelDobjDesc;
    sp28.a[1] = 0x80000900;
    dobjCreate(arg0, &sp28);
    D_80006214(arg0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk12 = arg0->unk9C;
    (*arg1)->unk30->unk4C = gGameWork.unkF32;
    (*arg1)->unk30->unk4D = gGameWork.unkF33;
    (*arg1)->unk30->unk4E = gGameWork.unkF34;
    (*arg1)->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 0, 0x305, 0);
    if (evtFlagTest(arg0->unk9E) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 0x10, 0, 0);
        gobjSetMidProc(arg0, (void *)a05DemoWaitBattle);
        return;
    }
    dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
    (*arg1)->unk30->unk12 = (s16)((*arg1)->unk30->unk12 + 0x1000) & 0x1FFF;
    gobjSetMidProc(arg0, (void *)a05DemoIdle);
}
#undef D_80006214
#undef gSdataModelDobjDesc
#undef gRenderFogOpaDl
#undef gGameWork
#undef gobjSetMidProc
#undef dobjCreate
#undef objSetDobjKindModel
#undef dobjSetSegFromKind
#undef evtFlagTest
#undef a05DemoWaitBattle
#undef a05DemoWaitBattle_Struct
#undef a05DemoIdle
#undef obj082LightsReset_Struct

#define a05DemoCamReturn a05DemoCamReturn__a05DemoWaitBattle

struct a05DemoWaitBattle_Struct {
    u8 pad[0x3C];
    s16 unk3C;
    u8 pad3E[0x64];
    u16 unkA2;
};

extern s32 evtFlagTest(u16);
extern s32 battleIsActive(void);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void gobjSetMidProc(void *, void *);
extern void a05DemoCamReturn();

void a05DemoWaitBattle(struct a05DemoWaitBattle_Struct *arg0, void *arg1) {
    if (evtFlagTest(arg0->unkA2) != 0) {
        if (battleIsActive() != 1) {
            arg0->unk3C = 0;
            func_801C3B2C(2);
            func_801C3B10(1);
            gobjSetMidProc(arg0, a05DemoCamReturn);
        }
    }
}
#undef a05DemoCamReturn

/* Readonly diagnostics, formerly D_8025C2C0.s. */
const u8 D_8025C2C0[0x4] =
    "\245\310\n";

struct a05DemoCamReturn_Struct {
    u8 pad0[0x74];
    s32 unk74;
    u8 pad1[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
};

extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void sndPlay(s32);

extern void a05DemoDelay();

void a05DemoCamReturn(struct a05DemoCamReturn_Struct *arg0, void *arg1) {
    s32 angle;

    angle = (s16)(arg0->unk9C + 0x1000) & 0x1FFF;
    if (func_801C3DC8(arg0, mathSinTbl13(angle) * 30.0f + arg0->unk90, arg0->unk94 + 17.0f,
                       mathCosTbl13(angle) * 30.0f + arg0->unk98, arg0->unk90, arg0->unk94 + 15.0f, arg0->unk98,
                       0.200000003f, 35.0f) == 0) {
        arg0->unk74 = 0;
        sndPlay(0x14C);
        gobjSetMidProc(arg0, a05DemoDelay);
    }
}

#define a05DemoPlayerAct1 a05DemoPlayerAct1__a05DemoDelay
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
void a05DemoPlayerAct1(s32 arg0, s32 arg1);


struct a05DemoDelay_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoDelay_StructA {
    u8 pad[0x30];
    struct a05DemoDelay_StructB *unk30;
};
struct a05DemoDelay_StructC {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad2[0x5E];
    u16 unk9C;
};

void a05DemoDelay(struct a05DemoDelay_StructC *arg0, struct a05DemoDelay_StructA **arg1) {
    arg0->unk9C = (s16)(arg0->unk9C + 0x2D) & 0x1FFF;
    (*arg1)->unk30->unk12 = arg0->unk9C;
    if (arg0->unk3C++ >= 0x5A) {
        gobjSetMidProc(arg0, a05DemoPlayerAct1);
    }
}
#undef CAT2
#undef CAT
#undef a05DemoPlayerAct1

#define a05DemoCamLineEE a05DemoCamLineEE__a05DemoPlayerAct1
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct a05DemoCamLineEE_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} a05DemoCamLineEE_Struct;
void a05DemoCamLineEE(a05DemoCamLineEE_Struct *arg0, s32 arg1);
extern s32 func_801C2F0C(u16, void *);
struct a05DemoPlayerAct4_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoPlayerAct4_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4_StructB *unk2C;
};
extern struct a05DemoPlayerAct4_StructA *D_801BBCD0;

typedef struct a05DemoPlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} a05DemoPlayerAct1_StructB;
typedef struct a05DemoPlayerAct1_StructA {
    u8 pad[0x2C];
    a05DemoPlayerAct1_StructB *p;
} a05DemoPlayerAct1_StructA;

extern u8 D_8025C1C0[];

extern a05DemoPlayerAct1_StructA *D_801BBCD8;

#undef a05DemoCamLineEE
#define D_801BBCD0 D_801BBCD0__a05DemoPlayerAct1_63564d06
#define D_801BBCD8 D_801BBCD8__a05DemoPlayerAct1_63564d06
#define a05DemoPlayerAct1_StructA a05DemoPlayerAct1_StructA__a05DemoPlayerAct1_63564d06
#define a05DemoPlayerAct1_StructB a05DemoPlayerAct1_StructB__a05DemoPlayerAct1_63564d06
#define a05DemoCamLineEE a05DemoCamLineEE__a05DemoPlayerAct1_63564d06
#define a05DemoCamLineEE_Struct a05DemoCamLineEE_Struct__a05DemoPlayerAct1_63564d06
#define a05DemoPlayerAct4_StructA a05DemoPlayerAct4_StructA__a05DemoPlayerAct1_63564d06
#define a05DemoPlayerAct4_StructB a05DemoPlayerAct4_StructB__a05DemoPlayerAct1_63564d06
struct a05DemoPlayerAct4_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoPlayerAct4_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4_StructB *unk2C;
};
extern struct a05DemoPlayerAct4_StructA *D_801BBCD0;
typedef struct a05DemoCamLineEE_Struct a05DemoCamLineEE_Struct;
void a05DemoCamLineEE(a05DemoCamLineEE_Struct *arg0, s32 arg1);


typedef struct a05DemoPlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} a05DemoPlayerAct1_StructB;

typedef struct a05DemoPlayerAct1_StructA {
    u8 pad[0x2C];
    a05DemoPlayerAct1_StructB *p;
} a05DemoPlayerAct1_StructA;


extern a05DemoPlayerAct1_StructA *D_801BBCD8;

void a05DemoPlayerAct1(s32 arg0, s32 arg1) {
    s32 collision;
    f32 sp50;

    sp50 = mathSinTbl13(((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->s12);
    collision = func_801C3DC8((void *)arg0, (f32)((f64)((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f4 - (f64)sp50 * 40.0), ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f8 + 20.0f,
                      (f32)((f64)((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->fC - (f64)mathCosTbl13(((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->s12) * 40.0),
                      ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f4, ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->f8 + 17.0f, ((a05DemoPlayerAct1_StructA *)D_801BBCD0)->p->fC, 0.200000003f, 35.0f);
    if (collision == 0) {
        camera_changeEX(D_8025C1C0, 0xD8, (void *)arg0, 2, 1, 0.0f, D_801BBCD8->p->f30, D_801BBCD8->p->f34, D_801BBCD8->p->f38, 0.0f, D_801BBCD8->p->f3C, D_801BBCD8->p->f40, D_801BBCD8->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        gobjSetMidProc((void *)arg0, (void *)a05DemoCamLineEE);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef a05DemoPlayerAct1_StructA
#undef a05DemoPlayerAct1_StructB
#undef a05DemoCamLineEE
#undef a05DemoCamLineEE_Struct
#undef a05DemoPlayerAct4_StructA
#undef a05DemoPlayerAct4_StructB
#define a05DemoCamLineEE a05DemoCamLineEE__a05DemoPlayerAct1
#undef a05DemoCamLineEE

extern s32 func_801C3D20(f32, f32, f32);
extern u8 D_8025C1F4[];
#define a05DemoPlayerAct2 a05DemoPlayerAct2__decl120
extern u8 a05DemoPlayerAct2[];

void a05DemoCamLineEE(a05DemoCamLineEE_Struct *arg0, s32 arg1) {
    s32 t;

    if (func_801C3D20(mathSinTbl13(arg0->unk9C) * 5.0f + arg0->unk90, mathCosTbl13(arg0->unk9C) * 5.0f + arg0->unk98, 8.0f) != 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        t = (s16)(*(u16 *)&arg0->unk9C + 0x2AA) & 0x1FFF;
        camera_changeEX(D_8025C1F4, 0xEE, arg0, 0, 1, 0.0f, mathSinTbl13(t) * 20.0f + arg0->unk90, arg0->unk94 + 30.0f, mathCosTbl13(t) * 20.0f + arg0->unk98, 0.0f, arg0->unk90, arg0->unk94 + 5.0f, arg0->unk98, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, a05DemoPlayerAct2);
    }
}
#undef a05DemoPlayerAct2

#define a05DemoPlayerAct3 a05DemoPlayerAct3__a05DemoPlayerAct2
extern void a05DemoPlayerAct3(s32 arg0, s32 arg1);

struct a05DemoPlayerAct2_Struct {
    u8 pad[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 angle;
};

struct a05DemoPlayerAct2_StructLocal {
    f32 x;
    f32 z;
    f32 y;
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
    u8 pad[4];
};

extern s32 func_801C2FF8(void);
void a05DemoPlayerAct2(struct a05DemoPlayerAct2_Struct *arg0, void *arg1) {
    struct a05DemoPlayerAct2_StructLocal data;

    if (func_801C2FF8() != 0) {
        data.x = (f32)(((f64)mathSinTbl13(arg0->angle) * 8.2) + (f64)arg0->x);
        data.z = (f32)(((f64)mathCosTbl13(arg0->angle) * 8.2) + (f64)arg0->z);
        data.a = 0x1100;
        data.b = 0x0168003E;
        data.d = 0;
        data.e = 0x5A;
        data.y = 0.0f;
        data.c = 1.5f;
        func_801C2F0C(2, &data);
        gobjSetMidProc(arg0, a05DemoPlayerAct3);
    }
}
#undef a05DemoPlayerAct3

#define a05DemoPlayerAct4 a05DemoPlayerAct4__a05DemoPlayerAct3

struct a05DemoPlayerAct3_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
};

extern s32 func_801C3044();
extern void a05DemoPlayerAct4();

#undef a05DemoPlayerAct4
#define a05DemoPlayerAct3_Struct a05DemoPlayerAct3_Struct__a05DemoPlayerAct3_f4822b0c
#define a05DemoPlayerAct4 a05DemoPlayerAct4__a05DemoPlayerAct3_f4822b0c


struct a05DemoPlayerAct3_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
};
extern void a05DemoPlayerAct4();

void a05DemoPlayerAct3(s32 arg0, s32 arg1) {
    struct a05DemoPlayerAct3_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0;
        sp18.b = 0x0168002D;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(3, &sp18);
        gobjSetMidProc(arg0, &a05DemoPlayerAct4);
    }
}
#undef a05DemoPlayerAct3_Struct
#undef a05DemoPlayerAct4
#define a05DemoPlayerAct4 a05DemoPlayerAct4__a05DemoPlayerAct3
#undef a05DemoPlayerAct4




struct a05DemoPlayerAct4_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct a05DemoPlayerAct4_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
};

extern s16 mathAngleLerp(s16, s16, f32);
#define a05DemoChangeRoom a05DemoChangeRoom__decl251
extern void a05DemoChangeRoom(void *, s32);

#undef a05DemoChangeRoom
#define D_801BBCD0 D_801BBCD0__a05DemoPlayerAct4
#define a05DemoPlayerAct4_StructA a05DemoPlayerAct4_StructA__a05DemoPlayerAct4
#define a05DemoPlayerAct4_StructB a05DemoPlayerAct4_StructB__a05DemoPlayerAct4
#define a05DemoPlayerAct4_StructC a05DemoPlayerAct4_StructC__a05DemoPlayerAct4
#define a05DemoPlayerAct4_StructD a05DemoPlayerAct4_StructD__a05DemoPlayerAct4
#define a05DemoChangeRoom a05DemoChangeRoom__a05DemoPlayerAct4
#define a05DemoChangeRoom_Struct a05DemoChangeRoom_Struct__a05DemoPlayerAct4
struct a05DemoPlayerAct4_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoPlayerAct4_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4_StructB *unk2C;
};
typedef struct {
    u8 pad0[0x9E];
    u16 unk9E;
    u16 unkA0;
    u8 padA2[2];
    u16 unkA4;
} a05DemoChangeRoom_Struct;
void a05DemoChangeRoom(a05DemoChangeRoom_Struct *arg0, s32 arg1);


struct a05DemoPlayerAct4_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct a05DemoPlayerAct4_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

extern struct a05DemoPlayerAct4_StructA *D_801BBCD0;

void a05DemoPlayerAct4(struct a05DemoPlayerAct4_StructC *arg0, void *arg1) {
    struct a05DemoPlayerAct4_StructD sp18;

    D_801BBCD0->unk2C->unk12 = mathAngleLerp(D_801BBCD0->unk2C->unk12, (s16) ((s16) (arg0->unk9C + 0x1000) & 0x1FFF), 0.1f);
    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x0168002D;
        sp18.unk8 = 3.0f;
        func_801C2F0C(4, &sp18);
        gobjSetMidProc(arg0, &a05DemoChangeRoom);
    }
}
#undef D_801BBCD0
#undef a05DemoPlayerAct4_StructA
#undef a05DemoPlayerAct4_StructB
#undef a05DemoPlayerAct4_StructC
#undef a05DemoPlayerAct4_StructD
#undef a05DemoChangeRoom
#undef a05DemoChangeRoom_Struct
#define a05DemoChangeRoom a05DemoChangeRoom__decl251
#undef a05DemoChangeRoom

#define gGameWork gGameWork__a05DemoChangeRoom
#define dobjSetSegFromKind dobjSetSegFromKind__a05DemoChangeRoom
#define roomRequestChange roomRequestChange__a05DemoChangeRoom
#define evtFlagSet evtFlagSet__a05DemoChangeRoom
#define a05DemoIdle a05DemoIdle__a05DemoChangeRoom
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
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
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};
extern struct obj082LightsReset_Struct gGameWork;
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void evtFlagSet(u16);


typedef struct {
    u8 pad0[0x9E];
    u16 unk9E;
    u16 unkA0;
    u8 padA2[2];
    u16 unkA4;
} a05DemoChangeRoom_Struct;

void a05DemoIdle(s32 arg0, s32 arg1);

void a05DemoChangeRoom(a05DemoChangeRoom_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        evtFlagSet(arg0->unk9E);
        evtFlagSet(arg0->unkA0);
        dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
        *(u16 *)((u8 *)&gGameWork + 6) = 0;
        *((u8 *)&gGameWork + 0x3A6) = 0;
        *(u16 *)((u8 *)&gGameWork + 4) = arg0->unkA4;
        roomRequestChange(9, *(u16 *)((u8 *)&gGameWork + 4), 1, 1, 1);
        sndPlay(0x14E);
        gobjSetMidProc(arg0, a05DemoIdle);
    }
}
#undef CAT2
#undef CAT
#undef gGameWork
#undef dobjSetSegFromKind
#undef roomRequestChange
#undef evtFlagSet
#undef a05DemoIdle


void a05DemoIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_80006214 D_80006214__a05DemoChild2Init
#define gSdataModelDobjDesc gSdataModelDobjDesc__a05DemoChild2Init
#define gRenderFogOpaDl gRenderFogOpaDl__a05DemoChild2Init
#define gGameWork gGameWork__a05DemoChild2Init
#define dobjCreate dobjCreate__a05DemoChild2Init
#define objSetDobjKindModel objSetDobjKindModel__a05DemoChild2Init
#define dobjSetSegFromKind dobjSetSegFromKind__a05DemoChild2Init
#define a05DemoCamLine17E a05DemoCamLine17E__a05DemoChild2Init
#define a05DemoCamLine17E_Struct a05DemoCamLine17E_Struct__a05DemoChild2Init
#define a05DemoIdle2 a05DemoIdle2__a05DemoChild2Init
#define obj082LightsReset_Struct obj082LightsReset_Struct__a05DemoChild2Init
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
extern u8 gSdataModelDobjDesc[];
extern u8 gRenderFogOpaDl[];
struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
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
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};
extern struct obj082LightsReset_Struct gGameWork;
extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
struct a05DemoCamLine17E_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
void a05DemoCamLine17E(struct a05DemoCamLine17E_Struct *arg0, void *arg1);
extern void a05DemoIdle2(s32, s32);


extern s32 D_80006214(void *);

struct a05DemoChild2Init_Struct { s32 a[4]; };
struct a05DemoChild2Init_StructQ { u8 pad24[0x24]; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; };
struct a05DemoChild2Init_StructR { u8 pad[0x30]; struct a05DemoChild2Init_StructQ *unk30; };
struct a05DemoChild2Init_StructP { u8 pad9E[0x9E]; u16 unk9E; u16 unkA0; u16 unkA2; };

void a05DemoChild2Init(struct a05DemoChild2Init_StructP *arg0, struct a05DemoChild2Init_StructR **arg1) {
    struct a05DemoChild2Init_Struct sp28;

    sp28 = *(struct a05DemoChild2Init_Struct *)gSdataModelDobjDesc;
    sp28.a[1] = 0x80000900;
    dobjCreate(arg0, &sp28);
    D_80006214(arg0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4C = gGameWork.unkF32;
    (*arg1)->unk30->unk4D = gGameWork.unkF33;
    (*arg1)->unk30->unk4E = gGameWork.unkF34;
    (*arg1)->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 0, arg0->unk9E, arg0->unkA0);
    if (evtFlagTest(arg0->unkA2) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 0x10, 0, 0);
        gobjSetMidProc(arg0, a05DemoCamLine17E);
        return;
    }
    dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
    gobjSetMidProc(arg0, a05DemoIdle2);
}
#undef CAT2
#undef CAT
#undef D_80006214
#undef gSdataModelDobjDesc
#undef gRenderFogOpaDl
#undef gGameWork
#undef dobjCreate
#undef objSetDobjKindModel
#undef dobjSetSegFromKind
#undef a05DemoCamLine17E
#undef a05DemoCamLine17E_Struct
#undef a05DemoIdle2
#undef obj082LightsReset_Struct

struct a05DemoCamLine17E_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
extern u8 D_8025C228[];
void a05DemoPlayerAct2B(void *arg0, void *arg1);
void a05DemoCamLine17E(struct a05DemoCamLine17E_Struct *arg0, void *arg1) {
    s32 t;
    if (func_801C3D20(mathSinTbl13(arg0->unk9C) * 5.0f + arg0->unk90, mathCosTbl13(arg0->unk9C) * 5.0f + arg0->unk98, 6.0f) != 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        t = arg0->unk9C & 0x1FFF;
        camera_changeEX(D_8025C228, 0x17E, arg0, 0, 1, 0.0f, mathSinTbl13(t) * 25.0f + arg0->unk90, arg0->unk94 + 20.0f, mathCosTbl13(t) * 25.0f + arg0->unk98, 0.0f, arg0->unk90, arg0->unk94 + 15.0f, arg0->unk98, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, a05DemoPlayerAct2B);
    }
}

