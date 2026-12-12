#include "common.h"

extern f32 D_8025DD88;
extern f32 D_8025DD98;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_8025DD90;
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleIsActive(void);
extern s32 kindGetAddr(s32, s32);
extern s32 func_801C2FF8(void);
extern s32 func_801C3044();
extern s32 func_801C3D20(f32, f32, f32);
extern u8 gModelSetupDlLitFog[];
extern u8 gObj079InitGfx[];
extern u8 D_8025A228[];
extern const u8 D_8025DCE0[];
extern const u8 D_8025DD18[];
extern const u8 D_8025DD50[];
extern void *doorGetByIndex(s32);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestGroupSpawn(u16);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void evtFlagSet(s32);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C42DC(u8, u8, u8, u8, u8, u8, s8, s8, s8, u8, u8, u8, s8, s8, s8, u8, u8, u8, u8, f32, f32, u8, f32);
extern void obj079Sound();
extern void obj079PlayerAct5();
extern void obj079PlayerAct1(void *arg0, s32 arg1);
extern void obj079CamLine186(s32 arg0, s32 arg1);
extern void obj079Idle(s32 arg0, s32 arg1);

extern u8 gGameWork[];

typedef struct { s32 a; s32 b; s32 c; s32 d; } obj079Init_V;
typedef struct {
    u8 pad[0x24];
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x17];
    u8 unk4B, unk4C, unk4D, unk4E, unk4F;
} obj079Init_In;
typedef struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    obj079Init_In *unk30;
} obj079Init_Mid;
typedef struct {
    obj079Init_Mid *unk0, *unk4, *unk8;
} obj079Init_A1;
typedef struct {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0xC];
    s16 unk3C;
    u8 pad3[0x74 - 0x3E];
    s32 unk74;
} obj079Init_A0;

extern obj079Init_V gSdataModelDobjDesc;

void obj079Init(obj079Init_A0 *arg0, obj079Init_A1 *arg1) {
    extern void obj079Main();
    obj079Init_V sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000900;
    dobjCreate(arg0, &sp20);
    sp20.b = 0x80000900;
    dobjCreate(arg0, &sp20);
    sp20.b = 0x800002FF;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x302, 0);
    arg1->unk0->unk30->unk24 |= 0x400;
    arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
    arg1->unk0->unk30->unk4C = gGameWork[0xF32];
    arg1->unk0->unk30->unk4D = gGameWork[0xF33];
    arg1->unk0->unk30->unk4E = gGameWork[0xF34];
    arg1->unk0->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0x302, 0xC);
    arg1->unk4->unk30->unk24 |= 0x400;
    arg1->unk4->unk30->unk30 = (u32)gObj079InitGfx | 0x40000000;
    arg1->unk4->unk30->unk4C = gGameWork[0xF32];
    arg1->unk4->unk30->unk4D = gGameWork[0xF33];
    arg1->unk4->unk30->unk4E = gGameWork[0xF34];
    arg1->unk4->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 2, 0x302, 0xC);
    arg1->unk8->unk30->unk24 |= 0x500;
    arg1->unk8->unk30->unk30 = (u32)D_8025A228 | 0x40000000;
    arg1->unk8->unk30->unk4B = 0xFF;
    arg1->unk8->unk30->unk4C = gGameWork[0xF32];
    arg1->unk8->unk30->unk4D = gGameWork[0xF33];
    arg1->unk8->unk30->unk4E = gGameWork[0xF34];
    arg1->unk8->unk30->unk4F = gGameWork[0xF35];
    arg1->unk8->unk22 = 0;
    arg0->unk2C = 0x800;
    arg0->unk74 = kindGetAddr(0x302, 1);
    arg0->unk3C = 0;
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, obj079Main);
}

#define obj079Sound obj079Sound__obj079Main

typedef struct obj079Main_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x74 - 0x3E];
    s32 unk74;
} obj079Main_Struct;

extern void obj079Sound();

extern s32 evtFlagTest(s32);
void obj079Main(obj079Main_Struct *arg0, s32 arg1) {
    if (battleIsActive() == 1) {
        arg0->unk74 = kindGetAddr(0x302, 3);
    } else {
        arg0->unk74 = kindGetAddr(0x302, 1);
    }
    if (evtFlagTest(0x133) != 0) {
        if (evtFlagTest(0x134) != 0) {
            if (evtFlagTest(0x135) != 0) {
                if (evtFlagTest(0x136) != 0) {
                    arg0->unk3C = 0;
                    gobjSetMidProc(arg0, obj079Sound);
                }
            }
        }
    }
}
#undef obj079Sound

#define obj079PlayerAct5 obj079PlayerAct5__obj079Sound


struct obj079Sound_Mtx;

typedef struct obj079Sound_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct obj079Sound_Mtx *unk30;
} obj079Sound_Node;

typedef struct obj079Sound_Arg1 {
    u8 pad0[4];
    obj079Sound_Node *unk4;
    obj079Sound_Node *unk8;
} obj079Sound_Arg1;

typedef struct obj079Sound_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[6];
    f32 unk44;
    u8 pad2[0x2C];
    s32 unk74;
} obj079Sound_Obj;

typedef struct obj079Sound_Gfx {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
} obj079Sound_Gfx;

typedef struct obj079Sound_Mtx {
    u8 pad0[8];
    f32 unk8;
} obj079Sound_Mtx;

typedef struct obj079Sound_Ent {
    u8 pad0[0x24];
    obj079Sound_Node *unk24;
    u8 pad1[0x4C];
    s32 unk74;
} obj079Sound_Ent;

extern void obj079PlayerAct5();

extern void sndPlay(s32);
typedef struct obj079Sound_gGameWork {
    u8 pad0[0xDC];
    obj079Sound_Gfx *unkDC;
} obj079Sound_gGameWork;
void obj079Sound(obj079Sound_Obj *arg0, obj079Sound_Arg1 *arg1) {
    obj079Sound_Ent *temp_v0_2;
    obj079Sound_Mtx *temp_v1;

    if ((s32) arg0->unk3C++ >= 0x258) {
        func_801C3B2C(2);
        func_801C3B10(1);
        ((obj079Sound_Gfx *) ((obj079Sound_gGameWork *)gGameWork)->unkDC)->unk40 = 0.0f;
        ((obj079Sound_Gfx *) ((obj079Sound_gGameWork *)gGameWork)->unkDC)->unk48 = 0.0f;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 1;
        arg0->unk3C = 0;
        arg0->unk44 = 0.0f;
        arg0->unk74 = kindGetAddr(0x302, 2);
        temp_v0_2 = doorGetByIndex(0);
        temp_v0_2->unk24->unk22 = 0;
        temp_v1 = temp_v0_2->unk24->unk30;
        temp_v1->unk8 = temp_v1->unk8 - 20.0f;
        temp_v0_2->unk74 = 0;
        roomRequestGroupSpawn(0x20);
        sndPlay(0x18B);
        gobjSetMidProc(arg0, obj079PlayerAct5);
    }
}
#undef obj079PlayerAct5

/* Readonly diagnostics, formerly _ro_obj079PlayerAct5.s. */
const u8 D_8025DCE0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10demo.c";

#define obj079PlayerAct1 obj079PlayerAct1__obj079PlayerAct5
typedef struct obj079PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj079PlayerAct1_StructInner;
typedef struct obj079PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj079PlayerAct1_StructInner *inner;
} obj079PlayerAct1_StructOuter;
extern obj079PlayerAct1_StructOuter *D_801BBCD0;
void obj079PlayerAct1(void *arg0, s32 arg1);


typedef struct obj079PlayerAct5_Struct_In {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x3F];
    u8 unk4B;
} obj079PlayerAct5_Struct_In;
typedef struct obj079PlayerAct5_Struct_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj079PlayerAct5_Struct_In *unk30;
} obj079PlayerAct5_Struct_Node;
typedef struct obj079PlayerAct5_Struct_A1 {
    u8 pad0[8];
    obj079PlayerAct5_Struct_Node *unk8;
} obj079PlayerAct5_Struct_A1;
typedef struct obj079PlayerAct5_Struct_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
} obj079PlayerAct5_Struct_A0;
typedef struct obj079PlayerAct5_Struct_M { s16 a; s32 b; f32 c; s16 d; } obj079PlayerAct5_Struct_M;


void obj079PlayerAct5(obj079PlayerAct5_Struct_A0 *arg0, obj079PlayerAct5_Struct_A1 *arg1) {
    s16 a0;
    obj079PlayerAct1_StructInner *v;
    obj079PlayerAct5_Struct_In *p;
    obj079PlayerAct5_Struct_Node *n;
    obj079PlayerAct5_Struct_M m;
    f32 sp8C;
    s32 sp88;
    s32 sp84;

    sp88 = arg0->unk3C;
    arg0->unk3C = arg0->unk3C + 1;
    func_801C42DC(0, 0, 0, 0xFF, 0xB4, 0xDC, 0x14, 0x1E, -0x1E, 0x96, 0xA0, 0x46, 0x6E, 0x50, -0x46, 0, 0, 0, 0xB9, 5.0f, 1535.0f, 2, 3.0f);
    if ((func_801C2FF8() != 0) && (func_801C3044() == 0)) {
        m.a = 0x1100;
        m.b = 0x01680041;
        m.d = 0xA;
        m.c = 3.0f;
        func_801C2F0C(5, &m);
    }
    v = D_801BBCD0->inner;
    sp84 = mathAtan2Tbl13(v->x, v->z);
    sp8C = (f32)((s16)(arg0->unk3C * 10 + sp84 - 0x1C7) & 0x1FFF);
    a0 = (s16)(s32)sp8C;
    D_8011AAF4(D_8025DCE0, 0x15A, arg0, 0, 1, 0.0f, (mathSinTbl13(a0) * 20.0f) + D_801BBCD0->inner->x, 4.0f, (mathCosTbl13(a0) * 20.0f) + D_801BBCD0->inner->z, 0.0f, mathSinTbl13(a0 = (s16)(s32)(sp8C - 2048.0f) & 0x1FFF) * 30.0f, 80.0f, mathCosTbl13(a0) * 30.0f, 0.0f, 55.0f, -1, -1);
    p = arg1->unk8->unk30;
    p->unk8 += arg0->unk44;
    arg0->unk44 = (f32)((f64)arg0->unk44 - 0.04);
    if (sp88 >= 0x2D) {
        p = arg1->unk8->unk30;
        p->unk4B -= 6;
        n = arg1->unk8;
        if (n->unk30->unk4B < 6) {
            n->unk22 = 0;
            evtFlagSet(0x137);
            gobjSetMidProc(arg0, obj079PlayerAct1);
        }
    }
}
#undef obj079PlayerAct1

/* Readonly diagnostics, formerly _ro_obj079PlayerAct1.s. */
const u8 D_8025DD18[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10demo.c";

#define obj079PlayerAct1_StructInner obj079PlayerAct1_StructInner__obj079PlayerAct1
#define obj079PlayerAct1_StructOuter obj079PlayerAct1_StructOuter__obj079PlayerAct1
#define obj079CamLine186 obj079CamLine186__obj079PlayerAct1
typedef struct obj079PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj079PlayerAct1_StructInner;
typedef struct obj079PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj079PlayerAct1_StructInner *inner;
} obj079PlayerAct1_StructOuter;
void obj079CamLine186(s32 arg0, s32 arg1);


extern obj079PlayerAct1_StructOuter *D_801BBCD8;


void obj079PlayerAct1(void *arg0, s32 arg1) {
    s32 blocked;
    f32 sine;

    sine = mathSinTbl13(D_801BBCD0->inner->angle);
    blocked = D_801C3DC8(arg0, (f32)(D_801BBCD0->inner->x - sine * 40.0), D_801BBCD0->inner->y + 20.0f,
            (f32)(D_801BBCD0->inner->z - mathCosTbl13(D_801BBCD0->inner->angle) * 40.0),
            D_801BBCD0->inner->x, D_801BBCD0->inner->y + 17.0f, D_801BBCD0->inner->z, 0.200000003f, 35.0f);
    if (blocked == 0) {
        camera_changeEX(D_8025DD18, 0x172, arg0, 2, 1, 0.0f,
            D_801BBCD8->inner->a, D_801BBCD8->inner->b, D_801BBCD8->inner->c, 0.0f,
            D_801BBCD8->inner->d, D_801BBCD8->inner->e, D_801BBCD8->inner->f, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, NULL);
        gobjSetMidProc(arg0, obj079CamLine186);
    }
}
#undef obj079PlayerAct1_StructInner
#undef obj079PlayerAct1_StructOuter
#undef obj079CamLine186

/* Readonly diagnostics, formerly _ro_obj079CamLine186.s. */
const u8 D_8025DD50[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10demo.c";

#define obj079Place obj079Place__obj079CamLine186
typedef struct obj079Place_Struct_Arg1 {
    u8 pad[0x22];
    u8 unk22;
} obj079Place_Struct_Arg1;
typedef struct obj079Place_Struct_Arg0 {
    u8 pad[0x74];
    s32 unk74;
} obj079Place_Struct_Arg0;
void obj079Place(obj079Place_Struct_Arg0 *arg0, obj079Place_Struct_Arg1 **arg1);


void obj079CamLine186(s32 arg0, s32 arg1) {
    if ((func_801C3D20(-76.0f, -12.0f, 15.0f) != 0) || (func_801C3D20(-76.0f, 12.0f, 15.0f) != 0)) {
        func_801C3B2C(2);
        func_801C3B10(1);
        camera_changeEX(D_8025DD50, 0x186, (void *)arg0, 0, 1, 0.0f, -109.0f, 17.5f, -0.5f, 0.0f, -36.5f, 14.0f, 2.0f, 0.0f, 55.0f, -1, -1);
        evtFlagSet(0x138);
        gobjSetMidProc(arg0, obj079Place);
    }
}
#undef obj079Place

#define obj079Idle obj079Idle__obj079Place

typedef struct obj079Place_Struct_B {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
} obj079Place_Struct_B;

typedef struct obj079Place_Struct_A {
    u8 pad[0x2C];
    obj079Place_Struct_B *unk2C;
} obj079Place_Struct_A;

typedef struct obj079Place_Struct_Global {
    u8 pad[0xE0];
    obj079Place_Struct_A *unkE0;
} obj079Place_Struct_Global;



extern void obj079Idle(s32 arg0, s32 arg1);

void obj079Place(obj079Place_Struct_Arg0 *arg0, obj079Place_Struct_Arg1 **arg1) {
    obj079Place_Struct_Global *g = (obj079Place_Struct_Global *) gGameWork;

    g->unkE0->unk2C->unk4 = -76.0f;
    g->unkE0->unk2C->unkC = 0.0f;
    g->unkE0->unk2C->unk12 = 0x800;
    (*arg1)->unk22 = 0;
    arg0->unk74 = 0;
    gobjSetMidProc(arg0, obj079Idle);
}
#undef obj079Idle


void obj079Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

