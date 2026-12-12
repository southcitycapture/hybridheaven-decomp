#include "common.h"

#define obj049CamLine169 obj049CamLine169__obj049Init
#define obj049Idle obj049Idle__obj049Init
typedef struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; s16 h10; s16 h12; s16 h14; u8 pad16[2]; f32 f18; f32 f1C; f32 f20; s32 w24; u8 pad28[8]; s32 w30; u8 pad34[0x18]; u8 b4C; u8 b4D; u8 b4E; u8 b4F; } obj049Init_S3;
typedef struct { u8 pad[0x30]; obj049Init_S3 *unk30; } obj049Init_S2;
typedef struct { obj049Init_S2 *unk0; obj049Init_S2 *unk4; obj049Init_S2 *unk8; } obj049Init_S1;
typedef struct { u8 pad[0x74]; s32 w74; f32 f78; f32 f7C; f32 f80; s16 h84; s16 h86; s16 h88; } obj049Init_S0;
typedef struct { s32 a; s32 b; s32 c; s32 d; } obj049Init_V;
typedef struct { u8 pad[0xBA2]; u8 bBA2; u8 pad2[0xF32 - 0xBA3]; u8 bF32; u8 bF33; u8 bF34; u8 bF35; } obj049Init_G;
extern obj049Init_V gSdataModelDobjDesc;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void gobjSetMidProc(void *, void *);
extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
s32 evtFlagTest(s32);
struct obj049CamLine169_Arg;
void obj049CamLine169(struct obj049CamLine169_Arg *arg0, s32 arg1);
extern void obj049Idle(s32, s32);
struct obj060WaitPlayer_StructBBF0;
extern struct obj060WaitPlayer_StructBBF0 gGameWork;

void obj049Init(obj049Init_S0 *arg0, obj049Init_S1 *arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x70) == 0) {
            obj049Init_V sp;
            sp = gSdataModelDobjDesc;
            sp.b = 0x80000C00;
            dobjCreate(arg0, &sp);
            dobjCreate(arg0, &sp);
            dobjCreate(arg0, &sp);
            gobjCollectDobjs(arg0);
            arg1->unk0->unk30->f4 = 0.0f;
            arg1->unk0->unk30->f8 = 0.0f;
            arg1->unk0->unk30->fC = 0.0f;
            arg1->unk0->unk30->h10 = 0;
            arg1->unk0->unk30->h12 = 0;
            arg1->unk0->unk30->h14 = 0;
            objSetDobjKindModel(arg0, 1, 0x28A, 7);
            arg1->unk4->unk30->w24 = 0x13;
            arg1->unk4->unk30->w30 = dobjFlagsToDisplayList(arg1->unk4);
            arg1->unk4->unk30->f20 = 1.0f;
            arg1->unk4->unk30->f18 = arg1->unk4->unk30->f1C = arg1->unk4->unk30->f20;
            arg1->unk4->unk30->f4 = 100.0f;
            arg1->unk4->unk30->f8 = -202.0f;
            arg1->unk4->unk30->fC = -230.0f;
            arg1->unk4->unk30->h12 = 0;
            arg1->unk4->unk30->w24 |= 0x400;
            arg1->unk4->unk30->b4C = ((obj049Init_G *)&gGameWork)->bF32;
            arg1->unk4->unk30->b4D = ((obj049Init_G *)&gGameWork)->bF33;
            arg1->unk4->unk30->b4E = ((obj049Init_G *)&gGameWork)->bF34;
            arg1->unk4->unk30->b4F = ((obj049Init_G *)&gGameWork)->bF35;
            objSetDobjKindModel(arg0, 2, 0x28A, 7);
            arg1->unk8->unk30->w24 = 0x13;
            arg1->unk8->unk30->w30 = dobjFlagsToDisplayList(arg1->unk8);
            arg1->unk8->unk30->f20 = 1.0f;
            arg1->unk8->unk30->f18 = arg1->unk8->unk30->f1C = arg1->unk8->unk30->f20;
            arg1->unk8->unk30->f4 = 100.0f;
            arg1->unk8->unk30->f8 = -202.0f;
            arg1->unk8->unk30->fC = -290.0f;
            arg1->unk8->unk30->h12 = 0;
            arg1->unk8->unk30->w24 |= 0x400;
            arg1->unk8->unk30->b4C = ((obj049Init_G *)&gGameWork)->bF32;
            arg1->unk8->unk30->b4D = ((obj049Init_G *)&gGameWork)->bF33;
            arg1->unk8->unk30->b4E = ((obj049Init_G *)&gGameWork)->bF34;
            arg1->unk8->unk30->b4F = ((obj049Init_G *)&gGameWork)->bF35;
            arg0->w74 = kindGetAddr(0x28A, 8);
            arg0->f78 = 0.0f;
            arg0->f7C = 0.0f;
            arg0->f80 = 0.0f;
            arg0->h84 = 0;
            arg0->h86 = 0;
            arg0->h88 = 0;
            ((obj049Init_G *)&gGameWork)->bBA2 = 1;
            gobjSetMidProc(arg0, obj049CamLine169);
            return;
        }
        gobjSetMidProc(arg0, obj049Idle);
    }
}
#undef obj049CamLine169
#undef obj049Idle

/* Readonly diagnostics, formerly _ro_obj049CamLine169.s. */
const u8 D_80258D80[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define obj049WaitFlag71 obj049WaitFlag71__obj049CamLine169

struct obj049CamLine169_Struct {
    u8 pad[0xE8];
    struct obj049CamLine169_Node *unkE8;
    u8 pad2[0xFC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
struct obj049CamLine169_Node {
    u8 pad[0x2C];
    f32 *unk2C;
};
struct obj049CamLine169_Arg {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
};
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj049WaitFlag71_Arg;
void obj049WaitFlag71(struct obj049WaitFlag71_Arg *arg0, s32 arg1);
extern void evtFlagClear(s32);
extern void *D_8025A2B0;
struct obj060WaitPlayer_StructBBF0;
extern u8 D_80253044[];
extern const u8 D_80258D80[];

extern void *gobjCreateChild(void *, s32 *);
void obj049CamLine169(struct obj049CamLine169_Arg *arg0, s32 arg1) {
    struct obj049CamLine169_Node *n;
    struct obj049CamLine169_Struct *g;
    if (evtFlagTest(0x70) != 0) {
        D_8025A2B0 = (void *)gobjCreateChild(arg0, D_80253044);
        g = (struct obj049CamLine169_Struct *)&gGameWork;
        n = g->unkE8;
        g->unk1E8 = n->unk2C[0xC];
        g->unk1EC = n->unk2C[0xD];
        g->unk1F0 = n->unk2C[0xE];
        g->unk1F4 = n->unk2C[0xF];
        g->unk1F8 = n->unk2C[0x10];
        g->unk1FC = n->unk2C[0x11];
        camera_changeEX(D_80258D80, 0x169, arg0, 0, 1, 0.0f, g->unk1E8, g->unk1EC, g->unk1F0, 0.0f, g->unk1F4, g->unk1F8, g->unk1FC, 0.0f, 35.0f, -1, -1);
        evtFlagClear(0x73);
        arg0->unk3C = 0;
        arg0->unk2C |= 0x800;
        gobjSetMidProc(arg0, obj049WaitFlag71);
    }
}
#undef obj049WaitFlag71

#define obj049CamLine196 obj049CamLine196__obj049WaitFlag71
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void hudHpHide(void);

extern void obj049CamLine196();

struct obj049WaitFlag71_Arg {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad2[0x50];
    f32 unk90;
};

struct obj049WaitFlag71_NodeB {
    u8 pad[0x12];
    u16 unk12;
};

struct obj049WaitFlag71_NodeA {
    u8 pad[0x2C];
    struct obj049WaitFlag71_NodeB *unk2C;
};

struct obj049WaitFlag71_Glob {
    u8 pad[0xE0];
    struct obj049WaitFlag71_NodeA *unkE0;
    u8 pad2[0x10C];
    f32 unk1F0;
};

struct obj049WaitFlag71_E {
    u8 pad[0xC];
    f32 unkC;
};

struct obj049WaitFlag71_D {
    u8 pad[0x2C];
    struct obj049WaitFlag71_E *unk2C;
};

struct obj049WaitFlag71_C {
    u8 pad[0x24];
    struct obj049WaitFlag71_D *unk24;
};

void obj049WaitFlag71(struct obj049WaitFlag71_Arg *arg0, s32 arg1)
{
  if (evtFlagTest(0x71) != 0)
  {
    if (arg0->unk3C++ >= 5)
    {
      func_801C3B2C(2);
      func_801C3B10(1);
      ((struct obj049WaitFlag71_Glob *) (&gGameWork))->unkE0->unk2C->unk12 = 0x1000;
      arg0->unk90 = ((struct obj049WaitFlag71_Glob *) (&gGameWork))->unk1F0 - (((struct obj049WaitFlag71_C *) D_8025A2B0)->unk24->unk2C->unkC + 30.0);
      hudHpHide();
      gobjSetMidProc(arg0, &obj049CamLine196);
    }
  }
}
#undef obj049CamLine196

/* Readonly diagnostics, formerly _ro_obj049CamLine196.s. */
const u8 D_80258DC0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";
const u8 D_80258E00[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049CamLine196
#define obj049WaitFlag71_Arg obj049WaitFlag71_Arg__obj049CamLine196
#define obj049PlayerAct5 obj049PlayerAct5__obj049CamLine196
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049CamLine196
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049CamLine196

extern const u8 D_80258DC0[];
extern const u8 D_80258E00[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
struct obj049CamLine196_Struct3 { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj049CamLine196_Struct2 { u8 pad[0x2C]; struct obj049CamLine196_Struct3 *unk2C; };
struct obj049CamLine196_Struct4 { u8 pad[0xE0]; struct obj049CamLine196_Struct2 *unkE0; u8 pad2[0x104]; f32 unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC; };
#define G ((struct obj049CamLine196_Struct4 *)&gGameWork)
struct obj049CamLine196_Struct1 { u8 pad[0x24]; struct obj049CamLine196_Struct2 *unk24; };
#define S ((struct obj049CamLine196_Struct1 *)D_8025A2B0)
struct obj049WaitFlag71_Arg {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad2[0x50];
    f32 unk90;
};
extern u8 obj049PlayerAct5[];
void obj049CamLine196(arg0, arg1)
struct obj049WaitFlag71_Arg *arg0;
s32 arg1;
{
    f32 a, b, c;
    c = G->unk1F4;
    a = G->unk1F8;
    b = G->unk1FC;
    G->unk1F4 = (f32)((f64)c + (f64)(S->unk24->unk2C->unk4 - c) * 0.2);
    G->unk1F8 = (f32)((f64)a + (f64)((S->unk24->unk2C->unk8 + 15.0f) - a) * 0.2);
    G->unk1FC = (f32)((f64)b + (f64)(S->unk24->unk2C->unkC - b) * 0.2);
    camera_changeEX(D_80258DC0, 0x196, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, (f32)((f64)arg0->unk90 + ((f64)S->unk24->unk2C->unkC + 30.0)), 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 35.0f, -1, -1);
    arg0->unk90 = (f32)((f64)arg0->unk90 * 0.9);
    if (S->unk24->unk2C->unkC < -250.0f) {
        G->unk1E8 = 105.300003f;
        G->unk1EC = (-191.899994f);
        G->unk1F0 = 138.399994f;
        G->unk1F4 = 86.1999969f;
        G->unk1F8 = -187.0f;
        G->unk1FC = (-319.5f);
        camera_changeEX(D_80258E00, 0x1A5, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 35.0f, -1, -1);
        G->unkE0->unk2C->unkC = G->unkE0->unk2C->unkC - 20.0f;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj049PlayerAct5);
    }
}
#undef gGameWork
#undef obj049WaitFlag71_Arg
#undef obj049PlayerAct5
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub

/* Readonly diagnostics, formerly _ro_obj049PlayerAct5.s. */
const u8 D_80258E40[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";
const u8 D_80258E80[0x50] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000\000"
    "g->dcount = %d\n";

#define gGameWork gGameWork__obj049PlayerAct5
#define obj049CamLine169_Arg obj049CamLine169_Arg__obj049PlayerAct5
#define obj049CamLine169_Node obj049CamLine169_Node__obj049PlayerAct5
#define obj049CamLine169_Struct obj049CamLine169_Struct__obj049PlayerAct5
#define obj049WaitFlag71_C obj049WaitFlag71_C__obj049PlayerAct5
#define obj049WaitFlag71_D obj049WaitFlag71_D__obj049PlayerAct5
#define obj049WaitFlag71_E obj049WaitFlag71_E__obj049PlayerAct5
#define obj049WaitCueCamLine208 obj049WaitCueCamLine208__obj049PlayerAct5
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049PlayerAct5
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049PlayerAct5
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
extern s32 func_801C2F0C(u16, void *);
struct obj049CamLine169_Arg {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
};
struct obj049CamLine169_Node {
    u8 pad[0x2C];
    f32 *unk2C;
};
struct obj049CamLine169_Struct {
    u8 pad[0xE8];
    struct obj049CamLine169_Node *unkE8;
    u8 pad2[0xFC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
struct obj049WaitFlag71_E {
    u8 pad[0xC];
    f32 unkC;
};
struct obj049WaitFlag71_D {
    u8 pad[0x2C];
    struct obj049WaitFlag71_E *unk2C;
};
struct obj049WaitFlag71_C {
    u8 pad[0x24];
    struct obj049WaitFlag71_D *unk24;
};

extern const u8 D_80258E40[];
extern const u8 D_80258E80[];
void obj049WaitCueCamLine208(void *arg0, s32 arg1);

union obj049PlayerAct5_U { f32 f; s32 w; struct { s16 x, y; } h; };
struct obj049PlayerAct5_Struct {
    union obj049PlayerAct5_U a, b, c, d, e, g, h, i;
};

void obj049PlayerAct5(struct obj049CamLine169_Arg *arg0, s32 arg1) {
    struct obj049PlayerAct5_Struct s;
#define gv ((struct obj049CamLine169_Struct *)&gGameWork)
    s32 t;

    t = arg0->unk3C++;
    camera_changeEX(D_80258E40, 0x1BC, arg0, 0, 1, 0.0f, gv->unk1E8, gv->unk1EC, gv->unk1F0, 0.0f, gv->unk1F4, gv->unk1F8, gv->unk1FC, 0.0f, 35.0f, -1, -1);
    gv->unk1EC = gv->unk1EC + 0.06;
    if (t == 0) {
        s.a.h.x = 0x1000;
        s.b.w = 0x01B8000B;
        s.c.f = 1.0f;
        s.d.h.x = 0xA;
        func_801C2F0C(5, &s);
    }
    if (t == 0x28) {
        s.c.f = 0.0f;
        s.d.h.x = 0x1100;
        s.e.w = 0x01680040;
        s.h.h.x = 0;
        s.h.h.y = 0x96;
        s.a.f = 100.0f;
        s.b.f = -160.0f;
        s.g.f = 1.20000005f;
        func_801C2F0C(2, &s);
    }
    if (((struct obj049WaitFlag71_C *)D_8025A2B0)->unk24->unk2C->unkC < -400.0f) {
        gv->unk1E8 = 87.1999969f;
        gv->unk1EC = (-185.600006f);
        gv->unk1F0 = (-404.799988f);
        gv->unk1F4 = 111.199997f;
        gv->unk1F8 = (-189.100006f);
        gv->unk1FC = (-429.200012f);
        camera_changeEX(D_80258E80, 0x1E8, arg0, 0, 1, 0.0f, gv->unk1E8, gv->unk1EC, gv->unk1F0, 0.0f, gv->unk1F4, gv->unk1F8, gv->unk1FC, 0.0f, 35.0f, -1, -1);
        arg0->unk2C &= ~0x800;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj049WaitCueCamLine208);
    }
}
#undef gGameWork
#undef obj049CamLine169_Arg
#undef obj049CamLine169_Node
#undef obj049CamLine169_Struct
#undef obj049WaitFlag71_C
#undef obj049WaitFlag71_D
#undef obj049WaitFlag71_E
#undef obj049WaitCueCamLine208
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub

/* Readonly diagnostics, formerly _ro_obj049WaitCueCamLine208.s. */
const u8 D_80258ED0[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049WaitCueCamLine208
#define obj049PlayerActs obj049PlayerActs__obj049WaitCueCamLine208
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049WaitCueCamLine208
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049WaitCueCamLine208

extern const u8 D_80258ED0[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
#define G(o) (*(f32 *)((u8 *)&gGameWork + (o)))
#define P(T, o) (*(T *)((u8 *)arg0 + (o)))
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);
extern u8 obj049PlayerActs[];
void obj049WaitCueCamLine208(void *arg0, s32 arg1) {
    s32 t;

    if (evtFlagTest(0x73) != 0) {
        t = P(u16, 0x3C)++;
        if (t >= 5) {
            G(0x1E8) = 41.5f;
            G(0x1EC) = -95.5f;
            G(0x1F0) = (-162.699997f);
            G(0x1F4) = 144.699997f;
            G(0x1F8) = (-265.600006f);
            G(0x1FC) = (-299.5f);
            camera_changeEX(D_80258ED0, 0x208, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
            if (t >= 10) {
                P(u16, 0x3C) = 0;
                P(f32, 0x94) = 4.0f;
                P(f32, 0x98) = 4.0f;
                sndPlay(0x1BC);
                rumblePlay(0, 6, 0xF);
                gobjSetMidProc(arg0, (void *)obj049PlayerActs);
            }
        }
    }
}
#undef gGameWork
#undef obj049PlayerActs
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub

/* Readonly diagnostics, formerly _ro_obj049PlayerActs.s. */
const u8 D_80258F10[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";
const u8 D_80258F50[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049PlayerActs
#define obj049PlayerAct1 obj049PlayerAct1__obj049PlayerActs
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049PlayerActs
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049PlayerActs

extern const u8 D_80258F10[];
extern const u8 D_80258F50[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj049PlayerActs_S3 {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 h10;
    s16 h12;
    s16 h14;
} obj049PlayerActs_S3;
typedef struct obj049PlayerActs_N {
    u8 pad0[0x2C];
    obj049PlayerActs_S3 *unk2C;
} obj049PlayerActs_N;
typedef struct obj049PlayerActs_G {
    u8 pad0[0xDC];
    void *unkDC;
    obj049PlayerActs_N *unkE0;
    u8 padE4[0x104];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad200[4];
    u8 b204, b205, b206, b207, b208, b209, b20A;
} obj049PlayerActs_G;
#define GG ((obj049PlayerActs_G *)&gGameWork)
extern void gobjDestroy(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern void evtFlagSet(s32);
extern s32 func_801C3044();
extern s32 func_801DFAA4(void *, u8);
typedef struct obj049PlayerActs_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x56];
    f32 f94;
    f32 f98;
} obj049PlayerActs_A0;
typedef struct obj049PlayerActs_S2 {
    u8 pad0[0x22];
    u8 b22;
    u8 pad23[0xD];
    obj049PlayerActs_S3 *unk30;
} obj049PlayerActs_S2;
typedef struct obj049PlayerActs_A1 {
    s32 unk0;
    obj049PlayerActs_S2 *unk4;
    obj049PlayerActs_S2 *unk8;
} obj049PlayerActs_A1;
typedef struct obj049PlayerActs_L {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
} obj049PlayerActs_L;
void obj049PlayerAct1(s32 arg0, s32 arg1);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
void obj049PlayerActs(obj049PlayerActs_A0 *arg0, obj049PlayerActs_A1 *arg1) {
    obj049PlayerActs_L l;
    s32 t;

    t = arg0->unk3C++;
    if (arg1->unk4->unk30->f8 > -300.0f) {
        arg1->unk4->unk30->f8 += arg0->f94;
        arg0->f94 -= 0.2;
        arg1->unk4->unk30->h10 += 0x111;
        arg1->unk4->unk30->h14 += 0x2D;
        if (!(t % 8)) {
            fxSpawnParticle(arg1->unk4->unk30->f4, arg1->unk4->unk30->f8, arg1->unk4->unk30->fC, 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x50, -2, 0.300000012f, 0xC, 0);
        }
    }
    if (arg1->unk8->unk30->f8 > -300.0f) {
        arg1->unk8->unk30->f8 += arg0->f98;
        arg0->f98 -= 0.2;
        arg1->unk8->unk30->h10 -= 0x111;
        arg1->unk8->unk30->h14 -= 0x2D;
        if (t % 8 == 4) {
            fxSpawnParticle(arg1->unk8->unk30->f4, arg1->unk8->unk30->f8, arg1->unk8->unk30->fC, 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x50, -2, randInt(0xA) / 100.0 + 0.2, 0xC, 0);
        }
    }
    if (t == 0) {
        fxSpawnParticle(100.0f, -170.0f, -260.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0xD4, 0x18, 0xDC, -8, 1.79999995f, 3, 0);
        fxPoolSpawn(100.0f, -170.0f, -260.0f, 0.0f, 0.0f, 0.0f, 0xF);
        GG->b204 = 0;
        GG->b205 = 0;
        GG->b206 = 0;
        GG->b207 = 0xFF;
        GG->b208 = 0;
        GG->b209 = 0;
        GG->b20A = 0;
        fxPoolSpawn(100.0f, -170.0f, -260.0f, 0.0f, 0.0f, 0.0f, 0xB);
    }
    if (t < 0x18 && !(t % 2)) {
        fxPoolSpawn(randInt(0x3C) + 0x46, randInt(0x1E) - 0xC8, randInt(0x3C) - 0x122, 0.0f, 0.0f, 0.0f, 0x1E);
    }
    if (t == 0x1E || t == 0x28) {
        func_801DFAA4(GG->unkDC, 1);
    }
    if (t == 8) {
        GG->f1E8 = GG->unkE0->unk2C->f4;
        GG->f1EC = GG->unkE0->unk2C->f8 + 15.0f;
        GG->f1F0 = GG->unkE0->unk2C->fC + 120.0f;
        GG->f1F4 = GG->unkE0->unk2C->f4;
        GG->f1F8 = GG->unkE0->unk2C->f8 + 13.0f;
        GG->f1FC = GG->unkE0->unk2C->fC;
        camera_changeEX(D_80258F10, 0x282, arg0, 0, 1, 0.0f, GG->f1E8, GG->f1EC, GG->f1F0, 0.0f, GG->f1F4, GG->f1F8, GG->f1FC, 0.0f, 35.0f, -1, -1);
        l.a = 0;
        l.b = 0x0410002A;
        l.c = 2.0f;
        func_801C2F0C(4, &l);
        GG->unkE0->unk2C->h12 = 0x1000;
        gobjDestroy(D_8025A2B0);
    }
    if (t >= 0x3A) {
        if (t == 0x3A) {
            l.a = 0;
            l.b = 0x01900077;
            l.c = 1.0f;
            func_801C2F0C(4, &l);
            return;
        }
        if (t != 0x3B && func_801C3044() == 0) {
            arg1->unk4->b22 = 0;
            arg1->unk8->b22 = 0;
            camera_changeEX(D_80258F50, 0x2A0, arg0, 2, 1, 0.0f, GG->f1E8, GG->f1EC, GG->f1F0, 0.0f, GG->f1F4, GG->f1F8, GG->f1FC, 0.0f, 35.0f, -1, -1);
            evtFlagSet(0x72);
            l.a = 0;
            l.b = 0x01680041;
            l.d = 0xF;
            l.c = 1.0f;
            func_801C2F0C(3, &l);
            gobjSetMidProc(arg0, obj049PlayerAct1);
        }
    }
}
#undef gGameWork
#undef obj049PlayerAct1
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub

/* Readonly diagnostics, formerly _ro_obj049PlayerAct1.s. */
const u8 D_80258F90[0x5C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000\000"
    "\245\261\245\323\245\363\275\351\264\374\262\275\n\000\000\000"
    "\277\266\244\352\270\376\244\257\n\000\000";

#define obj049Idle obj049Idle__obj049PlayerAct1


typedef struct obj049PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj049PlayerAct1_StructB;
typedef struct obj049PlayerAct1_StructA {
    u8 pad[0x2C];
    obj049PlayerAct1_StructB *p;
} obj049PlayerAct1_StructA;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void sndPlayMusic(s32);
extern void obj049Idle(s32, s32);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void hudHpShow(void);
extern obj049PlayerAct1_StructA *D_801BBCD0;
extern obj049PlayerAct1_StructA *D_801BBCD8;
extern u8 D_801BC3D8[];
extern const u8 D_80258F90[];

void obj049PlayerAct1(s32 arg0, s32 arg1) {
    s32 hit;
    f32 sinAngle;

    sinAngle = mathSinTbl13(D_801BBCD0->p->s12);
    hit = func_801C3DC8(arg0, (f32)((f64)D_801BBCD0->p->f4 - (f64)sinAngle * 40.0), D_801BBCD0->p->f8 + 20.0f,
                        (f32)((f64)D_801BBCD0->p->fC - (f64)mathCosTbl13(D_801BBCD0->p->s12) * 40.0),
                        D_801BBCD0->p->f4, D_801BBCD0->p->f8 + 17.0f, D_801BBCD0->p->fC, 0.200000003f, 35.0f);
    if (hit == 0) {
        camera_changeEX(D_80258F90, 0x2BD, (void *)arg0, 2, 1, 0.0f, D_801BBCD8->p->f30, D_801BBCD8->p->f34, D_801BBCD8->p->f38, 0.0f, D_801BBCD8->p->f3C, D_801BBCD8->p->f40, D_801BBCD8->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        hudHpShow();
        D_801BC3D8[0x3BA] = 0;
        sndPlayMusic(0x26);
        sndPlayMusic(0x32);
        gobjSetMidProc((void *)arg0, (void *)obj049Idle);
    }
}
#undef obj049Idle


void obj049Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj049Actor30Place obj049Actor30Place__obj049Actor30Load

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void obj049Actor30Place();

void obj049Actor30Init(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x30, 0, 4, obj049Actor30Place);
}
#undef obj049Actor30Place

#define gobjSetMidProc gobjSetMidProc__obj049Actor30Place
#define obj049Actor30Motion obj049Actor30Motion__obj049Actor30Place
typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern void humanoidSetNodesMotion();

typedef struct obj049Actor30Place_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
} obj049Actor30Place_Sub;

typedef struct obj049Actor30Place_Inner {
    u8 pad[0x2C];
    obj049Actor30Place_Sub *unk2C;
} obj049Actor30Place_Inner;

typedef struct obj049Actor30Place_Arg0 {
    u8 pad[0x9C];
    s16 unk9C;
} obj049Actor30Place_Arg0;

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj049Actor30Motion();

extern struct obj060Actor30Message1_Struct D_80253064;

void obj049Actor30Place(void *arg0, obj049Actor30Place_Inner **arg1) {
    (*arg1)->unk2C->unk4 = 0.0f;
    (*arg1)->unk2C->unk8 = -200.0f;
    (*arg1)->unk2C->unkC = -100.0f;
    (*arg1)->unk2C->unk12 = 0x800;
    humanoidSetNodesMotion((s32)arg1, D_80253064, 0xFFFFFF);
    ((obj049Actor30Place_Arg0 *)arg0)->unk9C = 0;
    gobjSetMidProc(arg0, (void *)obj049Actor30Motion);
}
#undef gobjSetMidProc
#undef obj049Actor30Motion

#define gobjSetMidProc gobjSetMidProc__obj049Actor30Motion
#define obj049Actor30Motion2 obj049Actor30Motion2__obj049Actor30Motion

typedef struct obj049Actor30Motion_Sub {
    u8 pad[4];
    f32 unk4;
} obj049Actor30Motion_Sub;

typedef struct obj049Actor30Motion_Inner {
    u8 pad[0x2C];
    obj049Actor30Motion_Sub *unk2C;
} obj049Actor30Motion_Inner;

typedef struct obj049Actor30Motion_Obj {
    u8 pad[0x5C];
    void *unk5C;
} obj049Actor30Motion_Obj;

extern s32 motionPlay(s32, s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj049Actor30Motion2();

void obj049Actor30Motion(obj049Actor30Motion_Obj *arg0, obj049Actor30Motion_Inner **arg1) {
    void *tmp;

    tmp = arg0->unk5C;
    motionPlay(arg1, tmp);
    if (((*arg1)->unk2C)->unk4 >= 80.0f) {
        gobjSetMidProc(arg0, obj049Actor30Motion2);
    }
}
#undef gobjSetMidProc
#undef obj049Actor30Motion2


typedef struct obj049Actor30Motion2_StructSub {
    u8 pad[0x12];
    s16 unk12;
} obj049Actor30Motion2_StructSub;

typedef struct obj049Actor30Motion2_StructInner {
    u8 pad[0x2C];
    obj049Actor30Motion2_StructSub *unk2C;
} obj049Actor30Motion2_StructInner;

typedef struct obj049Actor30Motion2_StructObj {
    u8 pad[0x5C];
    s32 unk5C;
} obj049Actor30Motion2_StructObj;

void obj049Actor30Motion2(obj049Actor30Motion2_StructObj *arg0, obj049Actor30Motion2_StructInner **arg1) {
    obj049Actor30Motion2_StructSub *temp_v0;
    s32 temp_a1;
    extern void gobjSetMidProc();
    extern void obj049Actor30SetMotion();

    temp_a1 = arg0->unk5C;
    motionPlay((s32) arg1, temp_a1);
    temp_v0 = (*arg1)->unk2C;
    temp_v0->unk12 = temp_v0->unk12 + 0x5B;
    temp_v0 = (*arg1)->unk2C;
    if (temp_v0->unk12 >= 0xFDD) {
        temp_v0->unk12 = 0xFDD;
        gobjSetMidProc(arg0, obj049Actor30SetMotion, arg1);
    }
}

#define D_80253070 D_80253070__obj049Actor30SetMotion
#define obj049Actor30Message1 obj049Actor30Message1__obj049Actor30SetMotion
#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj049Actor30SetMotion

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_80253070;
struct obj049Actor30SetMotion_Arg {
    u8 pad[0x5C];
    s32 unk5C;
};
struct obj049Actor30SetMotion_Inner {
    u8 pad[0xC];
    f32 unkC;
};
struct obj049Actor30SetMotion_Struct {
    u8 pad[0x2C];
    struct obj049Actor30SetMotion_Inner *unk2C;
};
extern void obj049Actor30Message1();
void obj049Actor30SetMotion(struct obj049Actor30SetMotion_Arg *arg0, void **arg1) {
    s32 val;

    val = arg0->unk5C;
    motionPlay(arg1, val);
    if ((f64) ((struct obj049Actor30SetMotion_Struct *) *arg1)->unk2C->unkC <= (-436.5)) {
        humanoidSetNodesMotion((s32) arg1, D_80253070, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj049Actor30Message1);
    }
}
#undef D_80253070
#undef obj049Actor30Message1
#undef obj060Actor30Message1_Struct

#define obj049Actor30Message2 obj049Actor30Message2__obj049Actor30Message1
extern void msgStart(void *);

typedef struct obj049Actor30Message1_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x9C - 0x60];
    s16 unk9C;
} obj049Actor30Message1_Struct;

typedef struct obj049Actor30Message1_Locals {
    s16 unk28;
    s32 unk2C;
    f32 unk30;
    s16 unk34;
    u8 pad36[0x10];
} obj049Actor30Message1_Locals;

void func_801C3C60(void *, f32);
extern obj060Actor30Message1_Struct D_8025307C;
extern u8 D_802530C4[];
extern void obj049Actor30Message2();

void obj049Actor30Message1(obj049Actor30Message1_Struct *arg0, s32 arg1) {
    obj049Actor30Message1_Locals sp;
    s32 temp;

    temp = arg0->unk5C;
    if (motionPlay(arg1, temp) != 0) {
        sp.unk28 = 0x1000;
        sp.unk2C = 0x01680041;
        sp.unk34 = 0xF;
        sp.unk30 = 1.0f;
        func_801C2F0C(3, &sp.unk28);
        msgStart(D_802530C4);
        humanoidSetNodesMotion(arg1, D_8025307C, 0xFFFFFF);
        arg0->unk9C = 0;
        gobjSetMidProc(arg0, obj049Actor30Message2);
        return;
    }
    func_801C3C60(arg0, 5.0f);
}
#undef obj049Actor30Message2

/* Readonly diagnostics, formerly _ro_obj049Actor30Message2.s. */
const u8 D_80258FEC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049Actor30Message2
#define D_80253088 D_80253088__obj049Actor30Message2
#define obj049CamLine169_Node obj049CamLine169_Node__obj049Actor30Message2
#define obj049CamLine169_Struct obj049CamLine169_Struct__obj049Actor30Message2
#define obj049Actor30Place_Inner obj049Actor30Place_Inner__obj049Actor30Message2
#define obj049Actor30Place_Sub obj049Actor30Place_Sub__obj049Actor30Message2
#define obj049Actor30Message1_Struct obj049Actor30Message1_Struct__obj049Actor30Message2
#define obj049Actor30Message3 obj049Actor30Message3__obj049Actor30Message2
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049Actor30Message2
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049Actor30Message2
#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj049Actor30Message2

struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_80253088;
extern u8 D_80253164[];
extern const u8 D_80258FEC[];
struct obj049CamLine169_Node {
    u8 pad[0x2C];
    f32 *unk2C;
};
struct obj049CamLine169_Struct {
    u8 pad[0xE8];
    struct obj049CamLine169_Node *unkE8;
    u8 pad2[0xFC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
typedef struct obj049Actor30Place_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
} obj049Actor30Place_Sub;
typedef struct obj049Actor30Place_Inner {
    u8 pad[0x2C];
    obj049Actor30Place_Sub *unk2C;
} obj049Actor30Place_Inner;
typedef struct obj049Actor30Message1_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x9C - 0x60];
    s16 unk9C;
} obj049Actor30Message1_Struct;
void obj049Actor30Message3(struct obj049Actor30Message3_Obj *arg0, s32 arg1);
extern s32 msgIsDone(void);
void obj049Actor30Message2(obj049Actor30Message1_Struct *arg0, obj049Actor30Place_Inner **arg1) {
    s32 t = arg0->unk5C;
    u16 *p = (u16 *)&arg0->unk9C;
    s32 first = (*p)++ == 0;
    if (first) {
        (*arg1)->unk2C->unk12 = 0;
    }
    if (motionPlay((s32)arg1, t) != 0 && msgIsDone() != 0) {
        struct obj049CamLine169_Struct *g = (struct obj049CamLine169_Struct *)&gGameWork;
        g->unk1E8 = 109.699997f;
        g->unk1EC = (-193.899994f);
        g->unk1F0 = (-471.600006f);
        g->unk1F4 = 111.199997f;
        g->unk1F8 = (-188.199997f);
        g->unk1FC = (-429.200012f);
        camera_changeEX(D_80258FEC, 0x359, arg0, 0, 1, 0.0f, g->unk1E8, g->unk1EC, g->unk1F0, 0.0f, g->unk1F4, g->unk1F8, g->unk1FC, 0.0f, 35.0f, -1, -1);
        msgStart(D_80253164);
        humanoidSetNodesMotion(arg1, D_80253088, 0xFFFFFF);
        gobjSetMidProc(arg0, obj049Actor30Message3);
        return;
    }
    func_801C3C60(arg0, 5.0f);
}
#undef gGameWork
#undef D_80253088
#undef obj049CamLine169_Node
#undef obj049CamLine169_Struct
#undef obj049Actor30Place_Inner
#undef obj049Actor30Place_Sub
#undef obj049Actor30Message1_Struct
#undef obj049Actor30Message3
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub
#undef obj060Actor30Message1_Struct

#define obj049Actor30Message4 obj049Actor30Message4__obj049Actor30Message3

struct obj049Actor30Message3_Obj {
    u8 pad[0x5C];
    s32 unk5C;
};
struct obj049Actor30Message3_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct obj049Actor30Message3_Mid {
    u8 pad[0x2C];
    struct obj049Actor30Message3_Vec *unk2C;
};
struct obj049Actor30Message3_Bbf0 {
    u8 pad[0xE0];
    struct obj049Actor30Message3_Mid *unkE0;
};

extern void obj049Actor30Message4();
extern obj060Actor30Message1_Struct D_80253094;
extern u8 D_802532B4[];

void obj049Actor30Message3(struct obj049Actor30Message3_Obj *arg0, s32 arg1) {
    s32 tmp = arg0->unk5C;

    if (motionPlay(arg1, tmp) != 0 && msgIsDone() != 0) {
        msgStart(D_802532B4);
        humanoidSetNodesMotion(arg1, D_80253094, 0xFFFFFF);
        ((struct obj049Actor30Message3_Bbf0 *)&gGameWork)->unkE0->unk2C->unk4 = 100.0f;
        ((struct obj049Actor30Message3_Bbf0 *)&gGameWork)->unkE0->unk2C->unk8 = -200.0f;
        ((struct obj049Actor30Message3_Bbf0 *)&gGameWork)->unkE0->unk2C->unkC = -180.0f;
        gobjSetMidProc(arg0, obj049Actor30Message4);
    }
}
#undef obj049Actor30Message4

/* Readonly diagnostics, formerly _ro_obj049Actor30Message4.s. */
const u8 D_8025902C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049Actor30Message4
#define D_80253088 D_80253088__obj049Actor30Message4
#define obj049Actor30Message5 obj049Actor30Message5__obj049Actor30Message4
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049Actor30Message4
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049Actor30Message4
#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj049Actor30Message4

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_80253088;
extern u8 D_80253300[];
extern const u8 D_8025902C[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj049Actor30Message4_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30Message4_G;
#define G_DD0 ((obj049Actor30Message4_G *)&gGameWork)
typedef struct obj049Actor30Message4_Arg {
    u8 pad[0x5C];
    s32 unk5C;
} obj049Actor30Message4_Arg;
void obj049Actor30Message5(void *arg0, s32 arg1);
void obj049Actor30Message4(arg0, arg1)
obj049Actor30Message4_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            G_DD0->unk1E8 = 87.1999969f;
            G_DD0->unk1EC = (-185.600006f);
            G_DD0->unk1F0 = (-404.799988f);
            G_DD0->unk1F4 = 111.199997f;
            G_DD0->unk1F8 = (-189.100006f);
            G_DD0->unk1FC = (-429.200012f);
            camera_changeEX(D_8025902C, 0x387, arg0, 0, 1, 0.0f, G_DD0->unk1E8, G_DD0->unk1EC, G_DD0->unk1F0, 0.0f, G_DD0->unk1F4, G_DD0->unk1F8, G_DD0->unk1FC, 0.0f, 35.0f, -1, -1);
            msgStart(D_80253300);
            humanoidSetNodesMotion(arg1, D_80253088, 0xFFFFFF);
            gobjSetMidProc(arg0, obj049Actor30Message5);
        }
    }
}
#undef gGameWork
#undef D_80253088
#undef obj049Actor30Message5
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub
#undef obj060Actor30Message1_Struct

#define gobjSetMidProc gobjSetMidProc__obj049Actor30Message5
#define obj049Actor30CamLine3B0 obj049Actor30CamLine3B0__obj049Actor30Message5

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj049Actor30CamLine3B0();
extern obj060Actor30Message1_Struct D_802530A0;
extern u8 D_80253410[];

typedef struct obj049Actor30Message5_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj049Actor30Message5_Arg0;
void obj049Actor30Message5(obj049Actor30Message5_Arg0 *arg0, s32 arg1) {
    s32 field;

    field = arg0->unk5C;
    if (motionPlay(arg1, field) != 0) {
        if (msgIsDone() != 0) {
            msgStart(D_80253410);
            humanoidSetNodesMotion(arg1, D_802530A0, 0xFFFFFF);
            gobjSetMidProc(arg0, obj049Actor30CamLine3B0);
        }
    }
}
#undef gobjSetMidProc
#undef obj049Actor30CamLine3B0

/* Readonly diagnostics, formerly _ro_obj049Actor30CamLine3B0.s. */
const u8 D_8025906C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049Actor30CamLine3B0
#define D_802530AC D_802530AC__obj049Actor30CamLine3B0
#define obj049Actor30SetMotion2 obj049Actor30SetMotion2__obj049Actor30CamLine3B0
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049Actor30CamLine3B0
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049Actor30CamLine3B0
#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj049Actor30CamLine3B0

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_802530AC;
extern const u8 D_8025906C[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj049Actor30CamLine3B0_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30CamLine3B0_G;
#define G ((obj049Actor30CamLine3B0_G *)&gGameWork)
typedef struct obj049Actor30CamLine3B0_Arg {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
} obj049Actor30CamLine3B0_Arg;
extern void obj049Actor30SetMotion2();
void obj049Actor30CamLine3B0(arg0, arg1)
obj049Actor30CamLine3B0_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            G->unk1E8 = 109.300003f;
            G->unk1EC = (-186.100006f);
            G->unk1F0 = (-425.299988f);
            G->unk1F4 = 113.300003f;
            G->unk1F8 = -184.0f;
            G->unk1FC = (-439.100006f);
            camera_changeEX(D_8025906C, 0x3B0, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 21.2000008f, -1, -1);
            humanoidSetNodesMotion(arg1, D_802530AC, 0xFFFFFF);
            arg0->unk9C = 0;
            gobjSetMidProc(arg0, obj049Actor30SetMotion2);
        }
    }
}
#undef gGameWork
#undef D_802530AC
#undef obj049Actor30SetMotion2
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub
#undef obj060Actor30Message1_Struct

#define gGameWork gGameWork__obj049Actor30SetMotion2
#define D_802530B8 D_802530B8__obj049Actor30SetMotion2
#define obj049Actor30Cue obj049Actor30Cue__obj049Actor30SetMotion2
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049Actor30SetMotion2
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049Actor30SetMotion2
#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj049Actor30SetMotion2

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_802530B8;
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj049Actor30SetMotion2_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30SetMotion2_G;
#define GG ((obj049Actor30SetMotion2_G *)&gGameWork)
typedef struct obj049Actor30SetMotion2_Sub {
    u8 pad[4];
    f32 unk4;
} obj049Actor30SetMotion2_Sub;
typedef struct obj049Actor30SetMotion2_Node {
    u8 pad[0x2C];
    obj049Actor30SetMotion2_Sub *unk2C;
} obj049Actor30SetMotion2_Node;
typedef struct obj049Actor30SetMotion2_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    u16 unk9C;
} obj049Actor30SetMotion2_Obj;
extern void obj049Actor30Cue();
void obj049Actor30SetMotion2(obj049Actor30SetMotion2_Obj *arg0, obj049Actor30SetMotion2_Node **arg1) {
    s32 t;

    t = arg0->unk5C;
    if (arg0->unk9C++ == 0) {
        (*arg1)->unk2C->unk4 = 112.5f;
    }
    if (motionPlay((s32)arg1, t) != 0) {
        GG->unk1E8 = 114.400002f;
        GG->unk1EC = (-190.699997f);
        GG->unk1F0 = (-425.0f);
        GG->unk1F4 = 118.400002f;
        GG->unk1F8 = (-188.600006f);
        GG->unk1FC = (-438.700012f);
        humanoidSetNodesMotion(arg1, D_802530B8, 0xFFFFFF);
        arg0->unk9C = 0;
        gobjSetMidProc(arg0, obj049Actor30Cue);
    }
}
#undef gGameWork
#undef D_802530B8
#undef obj049Actor30Cue
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub
#undef obj060Actor30Message1_Struct

/* Readonly diagnostics, formerly _ro_obj049Actor30Cue.s. */
const u8 D_802590AC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s06bridgedemo.c\000\000";

#define gGameWork gGameWork__obj049Actor30Cue
#define obj049Actor30SetMotion2_G obj049Actor30SetMotion2_G__obj049Actor30Cue
#define obj049Actor30SetMotion2_Obj obj049Actor30SetMotion2_Obj__obj049Actor30Cue
#define obj049Actor30Idle obj049Actor30Idle__obj049Actor30Cue
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj049Actor30Cue
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj049Actor30Cue

extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_802590AC[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj049Actor30SetMotion2_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30SetMotion2_G;
#define GG ((obj049Actor30SetMotion2_G *)&gGameWork)
typedef struct obj049Actor30SetMotion2_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    u16 unk9C;
} obj049Actor30SetMotion2_Obj;
void obj049Actor30Idle(s32 arg0, s32 arg1);
void obj049Actor30Cue(obj049Actor30SetMotion2_Obj *arg0, s32 arg1) {
    s32 res;
    s32 sp58;
    s32 t = arg0->unk5C;
    if (arg0->unk9C++ >= 0xA) {
        sp58 = motionPlay(arg1, t);
        res = D_8011AAF4(D_802590AC, 0x3E0, arg0, 0, 2, 1.10300004f, GG->unk1E8, GG->unk1EC, GG->unk1F0, 1.37399995f, GG->unk1F4, GG->unk1F8, GG->unk1FC, 0.0f, 35.0f, -1, -1);
        if (res == 0 && sp58 != 0) {
            sndPlay(0x1BB);
            fxSpawnParticle(120.0f, -190.0f, -440.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0, 0x80, 0x80, 0x80, -4, 0.100000001f, 0, 0);
            evtFlagSet(0x73);
            gobjSetMidProc(arg0, obj049Actor30Idle);
        }
    }
}
#undef gGameWork
#undef obj049Actor30SetMotion2_G
#undef obj049Actor30SetMotion2_Obj
#undef obj049Actor30Idle
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub


void obj049Actor30Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

