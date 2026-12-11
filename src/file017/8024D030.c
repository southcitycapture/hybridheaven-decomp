#include "common.h"

#define func_8024D650 func_8024D650__func_8024D030

typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_8024D030_V;

typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;

typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;

typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;

typedef struct func_8024D030_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_8024D030_Ctx;

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_8012C89C(void *, s32, s32, u16);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8001F74C(void *);
extern void func_8012CF8C(void *, s32 *, s32, s32);
extern s32 func_8012C97C(s32, s32);
extern void func_8024D650();
extern func_8024D030_V D_80164F40;
extern u8 D_801BBBF0[];
extern u8 D_8017AF38[];
extern u8 D_8017AF90[];
extern u8 D_80259070[];
extern u8 D_80259110[];
extern u8 D_802591B0[];
extern u8 D_80259200[];

void func_8024D030(func_8024D030_Ctx *arg0, func_8024D030_Args *arg1) {
    s32 sp30[4];

    *(func_8024D030_V *) sp30 = D_80164F40;
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000300;
    dobjCreate(arg0, sp30);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0x302, 8);
    arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x500;
    arg1->unk0->unk30->unk30 = (s32) D_80259070 | 0x40000000;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk0->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk0->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk0->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 1, 0x302, 0xF);
    arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
    arg1->unk4->unk30->unk30 = (s32) D_8017AF38 | 0x40000000;
    arg1->unk4->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk4->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk4->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk4->unk30->unk4F = D_801BBBF0[0xF35];
    arg1->unk4->unk22 = 0;
    func_8012C89C(arg0, 2, 0x302, 0x15);
    arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x400;
    arg1->unk8->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    arg1->unk8->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk8->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk8->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk8->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 3, 0x302, 0x27);
    func_8012CF8C(arg0, &arg1->unkC->unk30->unk40, 0x2F8, 0xC);
    arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x4100;
    arg1->unkC->unk30->unk30 = (s32) D_80259110 | 0x40000000;
    arg1->unkC->unk30->unk4B = 0xFF;
    arg1->unkC->unk30->unk4C = 0;
    arg1->unkC->unk30->unk4D = 0;
    arg1->unkC->unk30->unk4E = 0xFF;
    arg1->unkC->unk30->unk4F = 0xFF;
    func_8012C89C(arg0, 4, 0x302, 0x28);
    func_8012CF8C(arg0, &arg1->unk10->unk30->unk40, 0x2F8, 0xC);
    arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x4100;
    arg1->unk10->unk30->unk30 = (s32) D_80259110 | 0x40000000;
    arg1->unk10->unk30->unk4B = 0xFF;
    arg1->unk10->unk30->unk4C = 0;
    arg1->unk10->unk30->unk4D = 0;
    arg1->unk10->unk30->unk4E = 0xFF;
    arg1->unk10->unk30->unk4F = 0xFF;
    arg1->unk10->unk22 = 0;
    func_8012C89C(arg0, 5, 0x302, 0x29);
    func_8012CF8C(arg0, &arg1->unk14->unk30->unk40, 0x2F8, 0xC);
    arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x4100;
    arg1->unk14->unk30->unk30 = (s32) D_80259110 | 0x40000000;
    arg1->unk14->unk30->unk4B = 0x80;
    arg1->unk14->unk30->unk4C = 0;
    arg1->unk14->unk30->unk4D = 0;
    arg1->unk14->unk30->unk4E = 0xFF;
    arg1->unk14->unk30->unk4F = 0xFF;
    arg1->unk14->unk22 = 0;
    func_8012C89C(arg0, 6, 0x302, 0x2D);
    arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x100;
    arg1->unk18->unk30->unk30 = (s32) D_802591B0 | 0x40000000;
    arg1->unk18->unk30->unk48 = 0;
    arg1->unk18->unk30->unk49 = 0;
    arg1->unk18->unk30->unk4A = 0;
    arg1->unk18->unk30->unk4B = 0xFF;
    arg1->unk18->unk30->unk12 = 0x800;
    func_8012C89C(arg0, 7, 3, 1);
    arg1->unk1C->unk30->unk24 = arg1->unk1C->unk30->unk24 | 0x60100;
    arg1->unk1C->unk30->unk30 = (s32) D_80259200 | 0x40000000;
    arg1->unk1C->unk30->unk18 = 10.0f;
    arg1->unk1C->unk30->unk1C = 10.0f;
    arg1->unk1C->unk30->unk20 = 10.0f;
    arg1->unk1C->unk30->unk48 = 0xFF;
    arg1->unk1C->unk30->unk49 = 0xFF;
    arg1->unk1C->unk30->unk4A = 0xFF;
    arg1->unk1C->unk30->unk4B = 0;
    arg1->unk1C->unk22 = 0;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk2C = 0x800;
    arg0->unk74 = func_8012C97C(0x302, 9);
    func_8001F74C(arg0);
    gobjSetMidProc(arg0, func_8024D650);
}
#undef func_8024D650

#define obj075CamLine25D obj075CamLine25D__func_8024D650

extern s32 func_80126944(void);
extern s32 func_80133A24(s32);
extern void func_801339D0();
extern void func_801FBB30(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void obj075CamLine25D();

struct func_8024D650_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
};

void func_8024D650(struct func_8024D650_Struct *arg0, func_8024D030_Args *arg1) {
    if (func_80126944() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (func_80133A24(0x12E) != 0) {
        func_801339D0(0x12E);
        func_801FBB30();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = -143.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = -130.0f;
        D_801BBBF0[0x204] = 0xFF;
        D_801BBBF0[0x205] = 0xFF;
        D_801BBBF0[0x206] = 0xF0;
        D_801BBBF0[0x207] = 0xFF;
        D_801BBBF0[0x208] = 0xFF;
        D_801BBBF0[0x209] = 0;
        D_801BBBF0[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        func_801339D0(0x131, arg1);
        func_801339D0(0x132);
        gobjSetMidProc(arg0, &obj075CamLine25D);
    }
}
#undef obj075CamLine25D





/* Readonly diagnostics, formerly D_8025D060.s. */
const u8 D_8025D060[0x2C] =
    "\262\320\275\303\311\364\262\260\245\273\245\303\245\310\n\000"
    "\241\343\262\320\275\303\311\364\262\260\245\244\245\331\245\363\245\310\310\257\300\270\241\344\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_8024D030_8025D060. */
const u8 D_8025D08C[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10firedemo.c\000"
    "\261\352\310\257\300\270\n";

#define obj075Sound obj075Sound__obj075CamLine25D
extern s32 D_8025DDF0;

typedef struct obj075CamLine25D_Struct2C {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 ang;
    u8 pad14[0x1C];
    f32 x30;
    u8 pad34[4];
    f32 z38;
} obj075CamLine25D_Struct2C;

typedef struct obj075CamLine25D_Obj {
    u8 pad0[0x2C];
    obj075CamLine25D_Struct2C *p;
} obj075CamLine25D_Obj;

typedef struct obj075CamLine25D_Glob {
    u8 pad[0xE0];
    obj075CamLine25D_Obj *e0;
    u8 padE4[4];
    obj075CamLine25D_Obj *e8;
} obj075CamLine25D_Glob;

typedef struct obj075CamLine25D_Arg {
    u8 pad[0x3C];
    s16 unk3C;
} obj075CamLine25D_Arg;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_8025D08C[];
extern u8 obj075Sound[];

#define G ((obj075CamLine25D_Glob *)D_801BBBF0)

#undef G
#undef obj075Sound

#define D_8025D234 D_8025D234__obj075CamLine25D_275c8b33
#define D_8025D238 D_8025D238__obj075CamLine25D_275c8b33
#define D_8025D240 D_8025D240__obj075CamLine25D_275c8b33
#define D_8025D248 D_8025D248__obj075CamLine25D_275c8b33
#define D_8025D250 D_8025D250__obj075CamLine25D_275c8b33
#define func_8001EF38 func_8001EF38__obj075CamLine25D_275c8b33
#define obj075CamLine25D_Arg obj075CamLine25D_Arg__obj075CamLine25D_275c8b33
#define obj075CamLine25D_Glob obj075CamLine25D_Glob__obj075CamLine25D_275c8b33
#define obj075CamLine25D_Obj obj075CamLine25D_Obj__obj075CamLine25D_275c8b33
#define obj075CamLine25D_Struct2C obj075CamLine25D_Struct2C__obj075CamLine25D_275c8b33
#define obj075Sound obj075Sound__obj075CamLine25D_275c8b33
#define obj075Sound_Struct obj075Sound_Struct__obj075CamLine25D_275c8b33
#define G ((obj075CamLine25D_Glob *)D_801BBBF0)
extern s16 func_8001EF38(f32, f32);
typedef struct obj075Sound_Struct { u8 pad0[0x3C]; u16 unk3C; } obj075Sound_Struct;
void obj075Sound(obj075Sound_Struct *arg0, s32 arg1);


typedef struct obj075CamLine25D_Struct2C {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 ang;
    u8 pad14[0x1C];
    f32 x30;
    u8 pad34[4];
    f32 z38;
} obj075CamLine25D_Struct2C;

typedef struct obj075CamLine25D_Obj {
    u8 pad0[0x2C];
    obj075CamLine25D_Struct2C *p;
} obj075CamLine25D_Obj;

typedef struct obj075CamLine25D_Glob {
    u8 pad[0xE0];
    obj075CamLine25D_Obj *e0;
    u8 padE4[4];
    obj075CamLine25D_Obj *e8;
} obj075CamLine25D_Glob;

typedef struct obj075CamLine25D_Arg {
    u8 pad[0x3C];
    s16 unk3C;
} obj075CamLine25D_Arg;
extern f32 D_8025D234;
extern f64 D_8025D238;
extern f64 D_8025D240;
extern f64 D_8025D248;
extern f64 D_8025D250;

#define G ((obj075CamLine25D_Glob *)D_801BBBF0)

void obj075CamLine25D(obj075CamLine25D_Arg *arg0, s32 arg1) {
    s16 sp66;
    f32 cosv;
    f32 sp5C;
    f32 c;
    obj075CamLine25D_Struct2C *p;

    sp5C = func_8001EAD0(G->e0->p->ang);
    c = func_8001EB64(G->e0->p->ang);
    p = G->e0->p;
    if (D_801C3DC8(arg0, p->x, p->y + 18.0f, p->z, sp5C * 40.0f + p->x, p->y + 15.0f,
                      c * 40.0f + p->z, D_8025D234, 35.0f) == 0
        || func_801C3D20(G->e8->p->x30, G->e8->p->z38, 10.0f) != 0) {
        p = G->e0->p;
        sp66 = func_8001EF38(D_8025D238 - p->x, D_8025D240 - p->z);
        sp5C = func_8001EAD0((u16)sp66);
        cosv = func_8001EB64(sp66);
        func_8011AAF4(D_8025D08C, 0x25D, arg0, 0, 1, 0.0f, D_8025D248 - sp5C * 70.0f,
                      G->e0->p->y + 15.0f, D_8025D250 - cosv * 70.0f,
                      0.0f, -143.0f, 14.0f, -130.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DDF0 = func_8015105C(0xFA);
        gobjSetMidProc(arg0, (void *)obj075Sound);
    }
}
#undef G
#undef D_8025D234
#undef D_8025D238
#undef D_8025D240
#undef D_8025D248
#undef D_8025D250
#undef func_8001EF38
#undef obj075CamLine25D_Arg
#undef obj075CamLine25D_Glob
#undef obj075CamLine25D_Obj
#undef obj075CamLine25D_Struct2C
#undef obj075Sound
#undef obj075Sound_Struct
#define G ((obj075CamLine25D_Glob *)D_801BBBF0)
#define obj075Sound obj075Sound__obj075CamLine25D
#undef obj075Sound

#define func_8001EF38 func_8001EF38__obj075Sound
extern u8 D_8017BAD8[];

typedef struct obj075Sound_Struct { u8 pad0[0x3C]; u16 unk3C; } obj075Sound_Struct;
typedef struct obj075Sound_P { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj075Sound_P;
typedef struct obj075Sound_Q { u8 pad0[0x2C]; obj075Sound_P *unk2C; } obj075Sound_Q;
typedef struct obj075Sound_G { u8 pad0[0xE0]; obj075Sound_Q *unkE0; } obj075Sound_G;
extern void obj074CreateChild2(f32, f32, f32);
extern s16 func_8001EF38(f32, f32);
extern void sndPlay(s32);
extern s32 func_801517CC(s32);
extern s32 func_801512CC(s32, f32, f32, f32);
extern s32 func_80151430(void *, s32);
extern s32 func_801515B0(void *, u8, u8);
extern s32 D_80151700(void *, u8, s32);

#define obj075Effects obj075Effects__decl321
extern u8 obj075Effects[];

extern s32 func_801516CC();
void obj075Sound(obj075Sound_Struct *arg0, s32 arg1) {
    s32 i;
    u16 t;
    obj075Sound_P *p;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        obj074CreateChild2(-143.0f, 0.100000001f, -130.0f);
        p = ((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C;
        ((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C->unk12 = func_8001EF38((-143.0) - p->unk4, (-130.0) - p->unkC);
        sndPlay(0x182);
    }
    if (t >= 0x1E && func_801517CC(D_8025DDF0) != 0) {
        func_801512CC(D_8025DDF0, -143.0f, 0.0f, -130.0f);
        p = ((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C;
        func_80151430(D_8025DDF0, func_8001EF38(p->unk4 - (-143.0), p->unkC - (-130.0)) & 0xFFFF);
        i = 0;
        if (func_801516CC(D_8025DDF0) > 0) {
            do {
                D_80151700(D_8025DDF0, i, D_8017BAD8);
                func_801515B0(D_8025DDF0, i, 0);
                i += 1;
            } while (i < func_801516CC(D_8025DDF0));
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj075Effects);
    }
}
#undef obj075Effects
#undef func_8001EF38

#define randInt randInt__obj075Effects
#define obj075Effects2 obj075Effects2__obj075Effects
#define obj075SetFlag131_Struct obj075SetFlag131_Struct__obj075Effects
#define obj075LightFlicker obj075LightFlicker__obj075Effects
#define fxPoolSpawn fxPoolSpawn__obj075Effects
extern s32 randInt(s32);
struct obj075SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj075Effects2(struct obj075SetFlag131_Struct *arg0);
extern void obj075LightFlicker();

typedef struct obj075Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj075Effects_Struct;
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

#undef randInt
#undef obj075Effects2
#undef obj075SetFlag131_Struct
#undef obj075LightFlicker
#undef fxPoolSpawn
#define randInt randInt__obj075Effects_861a68e2
#define obj075Effects_Struct obj075Effects_Struct__obj075Effects_861a68e2
#define obj075Effects2 obj075Effects2__obj075Effects_861a68e2
#define obj075SetFlag131_Struct obj075SetFlag131_Struct__obj075Effects_861a68e2
#define obj075LightFlicker obj075LightFlicker__obj075Effects_861a68e2
#define fxPoolSpawn fxPoolSpawn__obj075Effects_861a68e2
extern s32 randInt(s32);
struct obj075SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj075Effects2(struct obj075SetFlag131_Struct *arg0);
extern void obj075LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


typedef struct obj075Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj075Effects_Struct;

void obj075Effects(obj075Effects_Struct *arg0, s32 arg1) {
    f32 sp4C;
    f32 sp48;
    f32 x;
    f32 y;
    f32 z;
    s32 sp38;
    f32 sp34;
    s32 sp30;
    s32 t;
    s32 d;
    u16 s;

    s = arg0->unk3C;
    arg0->unk3C = s + 1;
    obj075LightFlicker((u8 *)arg0, arg1);
    if (s == 5) {
        sndPlay(0x183);
    }
    if (s < 0x19) {
        d = 10;
    } else {
        d = 2;
    }
    if ((s % d) == 0) {
        sp4C = (f32)randInt(0x2000);
        sp48 = (f32)(1.0 + ((f64)randInt(0x64) / 100.0));
        t = (s32)sp4C;
        sp30 = (s16)t;
        sp34 = func_8001EAD0((s16)t);
        sp38 = randInt(0x64);
        z = func_8001EB64(*(s16 *)((u8 *)&sp30 + 2));
        x = (f32)((f64)(sp34 * sp48) + -143.0);
        y = (f32)(((f64)(f32)sp38 / 10.0) + 10.0f);
        z = (f32)((f64)(z * sp48) + -130.0);
        fxPoolSpawn(x, y, z, 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj075Effects2);
    }
}
#undef randInt
#undef obj075Effects_Struct
#undef obj075Effects2
#undef obj075SetFlag131_Struct
#undef obj075LightFlicker
#undef fxPoolSpawn
#define randInt randInt__obj075Effects
#define obj075Effects2 obj075Effects2__obj075Effects
#define obj075SetFlag131_Struct obj075SetFlag131_Struct__obj075Effects
#define obj075LightFlicker obj075LightFlicker__obj075Effects
#define fxPoolSpawn fxPoolSpawn__obj075Effects
#undef randInt
#undef obj075Effects2
#undef obj075SetFlag131_Struct
#undef obj075LightFlicker
#undef fxPoolSpawn

#define sndPlay sndPlay__obj075Effects2
#define obj075SetFlag131 obj075SetFlag131__obj075Effects2
#define obj075LightFlicker obj075LightFlicker__obj075Effects2
extern void sndPlay(s32 arg0);
extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
extern void obj075LightFlicker();
struct obj075SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj075SetFlag131(struct obj075SetFlag131_Struct *arg0);

extern void fxPoolSpawn(f32, f32, s32, f32, f32, f32, s32);

#undef sndPlay
#undef obj075SetFlag131
#undef obj075LightFlicker
#define obj075SetFlag131 obj075SetFlag131__obj075Effects2_a23e6574
#define obj075SetFlag131_Struct obj075SetFlag131_Struct__obj075Effects2_a23e6574
#define obj075LightFlicker obj075LightFlicker__obj075Effects2_a23e6574
#define fxPoolSpawn fxPoolSpawn__obj075Effects2_a23e6574
struct obj075SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj075SetFlag131(struct obj075SetFlag131_Struct *arg0);
extern void obj075LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


void obj075Effects2(struct obj075SetFlag131_Struct *arg0)
{
extern void obj075LightFlicker();
  u16 temp_s1;

  temp_s1 = arg0->unk3C;
  arg0->unk3C = temp_s1 + 1;
  obj075LightFlicker(arg0);
  if (temp_s1 >= 0x3C)
  {
    if (temp_s1 == 0x3C)
    {
      sndPlay(0x184);
    }
    func_801C4058(arg0, -0.2f, -0.4f, 0);
    if ((temp_s1 % 10) == 0)
    {
      fxPoolSpawn(-143.0f, 0.0f, -130.0f, 0.0f, 0.0f, 0.0f, 10);
    }
  }
  if (temp_s1 >= 0x5A)
  {
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj075SetFlag131);
  }
}
#undef obj075SetFlag131
#undef obj075SetFlag131_Struct
#undef obj075LightFlicker
#undef fxPoolSpawn
#define sndPlay sndPlay__obj075Effects2
#define obj075SetFlag131 obj075SetFlag131__obj075Effects2
#define obj075LightFlicker obj075LightFlicker__obj075Effects2
#undef sndPlay
#undef obj075SetFlag131
#undef obj075LightFlicker

#define sndPlay sndPlay__obj075SetFlag131
#define obj075SetFlag132 obj075SetFlag132__obj075SetFlag131
#define obj075LightFlicker obj075LightFlicker__obj075SetFlag131

extern void sndPlay(s32 arg0);
extern void func_80133980(s32 arg0);
extern s32 func_8015115C(void *, void *);
extern s32 func_801516CC(s32 arg0);
extern void obj074CreateChild(s32 arg0, s32 arg1);
extern void obj075LightFlicker();
extern void obj075SetFlag132();
extern s32 D_80259054;


void obj075SetFlag131(struct obj075SetFlag131_Struct *arg0) {
    s32 var_s0;
    u16 temp_s0;

    temp_s0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_s0 + 1);
    obj075LightFlicker();
    func_801C4058(arg0, -0.2f, -0.4f, 0);
    if ((s32) temp_s0 >= 0x2D) {
        func_80133980(0x131);
        arg0->unk3C = 0U;
        for (var_s0 = 1; var_s0 < func_801516CC(D_8025DDF0); var_s0++) {
            obj074CreateChild(D_8025DDF0, var_s0 & 0xFF);
        }
        func_8015115C(D_8025DDF0, &D_80259054);
        sndPlay(0x185);
        gobjSetMidProc(arg0, &obj075SetFlag132);
    }
}
#undef sndPlay
#undef obj075SetFlag132
#undef obj075LightFlicker

#define obj075LightFlicker obj075LightFlicker__obj075SetFlag132

struct obj075SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj075SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct obj075SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj075SetFlag132_Sub *unk1C;
};

extern void obj075LightFlicker();
extern s32 func_80151700(void *, s32, s32);
extern void obj075Effects3();

void obj075SetFlag132(struct obj075SetFlag132_Struct *arg0, struct obj075SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj075LightFlicker();
    func_801C4058(arg0, 0.4f, 0.1f, -0x16);
    if (arg0->unk3C++ >= 0x5A) {
        func_80133980(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < func_801516CC(D_8025DDF0); var_s0++) {
            func_80151700(D_8025DDF0, var_s0 & 0xFF, D_8017BAD8);
        }
        gobjSetMidProc(arg0, obj075Effects3);
    }
}
#undef obj075LightFlicker

#define func_8024D030_Args func_8024D030_Args__obj075Effects3
#define func_8024D030_Inner func_8024D030_Inner__obj075Effects3
#define func_8024D030_Node func_8024D030_Node__obj075Effects3
#define func_8024D650_Struct func_8024D650_Struct__obj075Effects3
#define obj075CamLine354 obj075CamLine354__obj075Effects3
#define obj075LightFlicker obj075LightFlicker__obj075Effects3
typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;
typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;
typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;
struct func_8024D650_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
};
extern void obj075LightFlicker(u8 *arg0, s32 arg1);
extern void obj075CamLine354();

#define GB(t, o) (*(t *)(D_801BBBF0 + (o)))

#undef GB
#undef func_8024D030_Args
#undef func_8024D030_Inner
#undef func_8024D030_Node
#undef func_8024D650_Struct
#undef obj075CamLine354
#undef obj075LightFlicker
#define func_8024D030_Args func_8024D030_Args__obj075Effects3_ccd4506d
#define func_8024D030_Inner func_8024D030_Inner__obj075Effects3_ccd4506d
#define func_8024D030_Node func_8024D030_Node__obj075Effects3_ccd4506d
#define func_8024D650_Struct func_8024D650_Struct__obj075Effects3_ccd4506d
#define obj075Sound_G obj075Sound_G__obj075Effects3_ccd4506d
#define obj075Sound_P obj075Sound_P__obj075Effects3_ccd4506d
#define obj075Sound_Q obj075Sound_Q__obj075Effects3_ccd4506d
#define obj075CamLine354 obj075CamLine354__obj075Effects3_ccd4506d
#define obj075LightFlicker obj075LightFlicker__obj075Effects3_ccd4506d
#define fxPoolSpawn fxPoolSpawn__obj075Effects3_ccd4506d
typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;
typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;
typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;
struct func_8024D650_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
};
typedef struct obj075Sound_P { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj075Sound_P;
typedef struct obj075Sound_Q { u8 pad0[0x2C]; obj075Sound_P *unk2C; } obj075Sound_Q;
typedef struct obj075Sound_G { u8 pad0[0xE0]; obj075Sound_Q *unkE0; } obj075Sound_G;
extern void obj075LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern void obj075CamLine354();

#define GB(t, o) (*(t *)(D_801BBBF0 + (o)))

void obj075Effects3(struct func_8024D650_Struct *arg0, func_8024D030_Args *arg1) {
    s32 i;
    s32 sp38;
    obj075Sound_P *p;
    f32 d;

    sp38 = arg0->unk3C++;
    obj075LightFlicker(arg0, arg1);
    func_801C4058(arg0, 0.4f, 0.1f, -0x16);
    if (arg0->unk98 < 0xFB) {
        arg0->unk98 += 4;
    }
    for (i = 0; i < func_801516CC(D_8025DDF0); i++) {
        func_801515B0(D_8025DDF0, i, arg0->unk98);
    }
    if (sp38 >= 0x34) {
        if (sp38 == 0x34) {
            sndPlay(0x186);
        }
        if (!(sp38 % 4)) {
            fxPoolSpawn(-143.0f, 0.0f, -130.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        arg1->unk1C->unk30->unk4B += 0x10;
        if (arg1->unk1C->unk30->unk4B >= 0xF0) {
            arg1->unk1C->unk30->unk4B = 0xFF;
            arg1->unk18->unk22 = 0;
            arg1->unk10->unk22 = 1;
            arg1->unk14->unk22 = 1;
            d = func_8001EAD0(((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C->unk12) * 20.0f;
            p = ((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C;
            p->unk4 += d;
            d = func_8001EB64(((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C->unk12) * 20.0f;
            p = ((obj075Sound_G *)D_801BBBF0)->unkE0->unk2C;
            p->unkC += d;
            GB(u8, 0xF20) = 0x64;
            GB(s8, 0xF21) = 0x32;
            GB(u8, 0xF22) = 0;
            GB(u8, 0xF23) = 0xFF;
            GB(u8, 0xF24) = 0x50;
            GB(s8, 0xF25) = 0x14;
            GB(s8, 0xF26) = -0x1E;
            GB(s8, 0xF27) = -0x7D;
            GB(u8, 0xF28) = 0x32;
            GB(u8, 0xF29) = 0xFF;
            GB(u8, 0xF2A) = 0x96;
            GB(u8, 0xF2B) = 0;
            GB(s8, 0xF2C) = -0x1E;
            GB(u8, 0xF2D) = 0x7D;
            GB(u8, 0xF2E) = 0x14;
            GB(u8, 0xF32) = 0;
            GB(u8, 0xF33) = 0;
            GB(u8, 0xF34) = 0;
            GB(u8, 0xF35) = 0xB9;
            GB(f32, 0x29C) = 5.0f;
            GB(f32, 0x2A0) = 1800.0f;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj075CamLine354);
        }
    }
}
#undef GB
#undef func_8024D030_Args
#undef func_8024D030_Inner
#undef func_8024D030_Node
#undef func_8024D650_Struct
#undef obj075Sound_G
#undef obj075Sound_P
#undef obj075Sound_Q
#undef obj075CamLine354
#undef obj075LightFlicker
#undef fxPoolSpawn
/* Readonly diagnostics, formerly frozen rodata_8024D030_8025D060. */
const u8 D_8025D0D0[0xEC] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10firedemo.c\000"
    "\273\315\300\273\275\303\305\335\244\267\244\277\277\364 : %d\n\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\263\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\264\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\244\316\302\263\244\255\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\244\316\302\263\244\255\n";

#define GB(t, o) (*(t *)(D_801BBBF0 + (o)))
#define func_8024D030_Args func_8024D030_Args__obj075Effects3
#define func_8024D030_Inner func_8024D030_Inner__obj075Effects3
#define func_8024D030_Node func_8024D030_Node__obj075Effects3
#define func_8024D650_Struct func_8024D650_Struct__obj075Effects3
#define obj075CamLine354 obj075CamLine354__obj075Effects3
#define obj075LightFlicker obj075LightFlicker__obj075Effects3
#undef GB
#undef func_8024D030_Args
#undef func_8024D030_Inner
#undef func_8024D030_Node
#undef func_8024D650_Struct
#undef obj075CamLine354
#undef obj075LightFlicker




extern s16 func_80151478(s32 a);
extern const u8 D_8025D0D0[];
extern u8 D_80259060[];

extern void obj075StartBattle();
extern void obj075PartsAnimate();

#define func_8024D030_Args func_8024D030_Args__obj075CamLine354
#define func_8024D030_Ctx func_8024D030_Ctx__obj075CamLine354
#define func_8024D030_Inner func_8024D030_Inner__obj075CamLine354
#define func_8024D030_Node func_8024D030_Node__obj075CamLine354
#define obj075StartBattle obj075StartBattle__obj075CamLine354
#define obj075PartsAnimate obj075PartsAnimate__obj075CamLine354
typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;
typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;
typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;
typedef struct func_8024D030_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_8024D030_Ctx;
extern void obj075StartBattle();
extern void obj075PartsAnimate();

void obj075CamLine354(u8 *arg0, u8 *arg1) {
    s16 ang;
    s32 n;
    f32 c;
    f32 s;

    n = (*(u16 *)(arg0 + 0x3C))++;
    obj075PartsAnimate((func_8024D030_Ctx *)arg0, (func_8024D030_Args *)arg1);
    if (n >= 0x14) {
        if (n == 0x14) {
            ang = func_80151478(D_8025DDF0);
            s = func_8001EAD0(ang);
            c = func_8001EB64(ang);
            func_8011AAF4(D_8025D0D0, 0x354, arg0, 0, 1, 0.0f, (f32)((f64)(s * 100.0f) + (-143.0)), 45.0f, (f32)((f64)(c * 100.0f) + (-130.0)), 0.0f, -143.0f, 12.0f, -130.0f, 0.0f, 35.0f, -1, -1);
            func_8015115C(D_8025DDF0, D_80259060);
            sndPlay(0x225);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        (*(u8 **)(*(u8 **)(arg1 + 0x1C) + 0x30))[0x4B] -= 4;
        if ((*(u8 **)(*(u8 **)(arg1 + 0x1C) + 0x30))[0x4B] >= 0xFC) {
            (*(u8 **)(arg1 + 0x1C))[0x22] = 0;
            *(u16 *)(arg0 + 0x3C) = 0;
            gobjSetMidProc(arg0, obj075StartBattle);
        }
    }
}
#undef func_8024D030_Args
#undef func_8024D030_Ctx
#undef func_8024D030_Inner
#undef func_8024D030_Node
#undef obj075StartBattle
#undef obj075PartsAnimate

#define func_801270C0 func_801270C0__obj075StartBattle
#define randInt randInt__obj075StartBattle
#define func_801C2F0C func_801C2F0C__obj075StartBattle
#define func_801FA2E0 func_801FA2E0__obj075StartBattle
#define func_8024D030_Args func_8024D030_Args__obj075StartBattle
#define func_8024D030_Ctx func_8024D030_Ctx__obj075StartBattle
#define func_8024D030_Inner func_8024D030_Inner__obj075StartBattle
#define func_8024D030_Node func_8024D030_Node__obj075StartBattle
#define obj075Sound2 obj075Sound2__obj075StartBattle
#define fxPoolSpawn fxPoolSpawn__obj075StartBattle
typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;
typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;
typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;
typedef struct func_8024D030_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_8024D030_Ctx;
extern void obj075Sound2(s32 arg0, s32 arg1);
extern s32 randInt(s32);
extern s32 func_801270C0(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801FA2E0(void);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

void obj075StartBattle(obj075Sound_Struct *arg0, func_8024D030_Args *arg1) {
    f32 sp44;
    f32 sp40;
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C++;
    obj075PartsAnimate((func_8024D030_Ctx *)arg0, arg1);
    if (t < 0x3C && !(t % 2)) {
        sp44 = (f32) randInt(0x2000);
        sp40 = (f32) (((f64) randInt(0x1E) / 10.0) + 2.0);
        fxPoolSpawn((f32) ((f64) (func_8001EAD0((s16) (s32) sp44) * sp40) + (-143.0)), 14.0f, (f32) ((f64) (func_8001EB64((s16) (s32) sp44) * sp40) + (-130.0)), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (t < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (t == 0x78) {
        func_801FA2E0();
    }
    if (t >= 0x96 && func_801270C0(D_8025DDF0) != 0) {
        func_801C2F0C(1, 0);
        gobjSetMidProc(arg0, obj075Sound2);
    }
}
#undef func_801270C0
#undef randInt
#undef func_801C2F0C
#undef func_801FA2E0
#undef func_8024D030_Args
#undef func_8024D030_Ctx
#undef func_8024D030_Inner
#undef func_8024D030_Node
#undef obj075Sound2
#undef fxPoolSpawn

#define obj075WaitBattle obj075WaitBattle__obj075Sound2

extern s32 func_80126968(void);
extern s32 func_801268CC(u16);
extern void func_80020744(s32);
extern s16 D_801BBF90[];
extern void obj075WaitBattle(s32 arg0);

void obj075Sound2(s32 arg0, s32 arg1) {
    func_80126968();
    D_801BBF90[2] = 0x134;
    func_801268CC(0);
    func_80020744(0xA);
    gobjSetMidProc(arg0, obj075WaitBattle);
}
#undef obj075WaitBattle

#define obj075CamReturn obj075CamReturn__obj075WaitBattle

extern void obj075CamReturn();

void obj075WaitBattle(s32 arg0) {
    obj075PartsAnimate();
    if (func_80133A24(0x134) != 0) {
        if (func_80126944() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            func_801FBB30();
            gobjSetMidProc(arg0, obj075CamReturn);
        }
    }
}
#undef obj075CamReturn


extern s32 func_801C42DC(s32, s32, s32, u8, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);

extern void obj075PlayerActs();
typedef struct { u8 pad0[0x3C]; u16 unk3C; } obj075CamReturn_Struct;

void obj075CamReturn(obj075CamReturn_Struct *arg0, void *arg1) {
    obj075PartsAnimate((void *)arg0, arg1);
    func_801C42DC(0xFF, 0xFF, 0xFF, D_801BBBF0[0xF23], D_801BBBF0[0xF24], D_801BBBF0[0xF25], (s8)D_801BBBF0[0xF26], (s8)D_801BBBF0[0xF27], (s8)D_801BBBF0[0xF28], D_801BBBF0[0xF29], D_801BBBF0[0xF2A], D_801BBBF0[0xF2B], (s8)D_801BBBF0[0xF2C], (s8)D_801BBBF0[0xF2D], (s8)D_801BBBF0[0xF2E], D_801BBBF0[0xF32], D_801BBBF0[0xF33], D_801BBBF0[0xF34], D_801BBBF0[0xF35], *(f32 *)&D_801BBBF0[0x29C], *(f32 *)&D_801BBBF0[0x2A0], 2, 0.0f);
    if (func_801C3DC8(arg0, -173.0f, 86.0f, -180.0f, 191.0f, 275.0f, -46.0f, 0.100000001f, 35.0f) == 0) {
        arg0->unk3C = 0;
        sndPlay(0x150);
        gobjSetMidProc(arg0, obj075PlayerActs);
    }
}


#define D_802590C0 D_802590C0__obj075PlayerActs
#define func_801C2F0C func_801C2F0C__obj075PlayerActs
#define obj075PlayerAct5 obj075PlayerAct5__obj075PlayerActs
extern s32 func_801C2F0C(u16, void *);


extern u8 D_802590C0[];
extern void obj075PlayerAct5();

struct obj075PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
};

void obj075PlayerActs(struct obj075PlayerActs_Struct *ctx, func_8024D030_Args *arg1) {
    struct obj075PlayerActs_Struct *arg0 = ctx;
    struct obj075PlayerActs_StructMsg { s16 a; s32 b; f32 c; u8 pad[0x10]; } sp;
    s32 t;
    u8 k;
    s32 c, b, a;

    t = arg0->unk3C++;
    obj075PartsAnimate((func_8024D030_Ctx *)arg0, arg1);
    if (t < 0x79) {
        arg1->unk8->unk30->unk4 += (-0.33666666666666667);
        arg1->unk8->unk30->unk8 += (0.24166666666666667);
        arg1->unk8->unk30->unkC += (-0.5833333333333334);
    }
    if (t >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk8->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)D_802590C0 | 0x40000000;
        arg1->unk10->unk30->unk30 = (u32)D_802590C0 | 0x40000000;
        arg1->unkC->unk30->unk30 = (u32)D_802590C0 | 0x40000000;
        sndPlay(0x18A);
        a = func_80133A24(0x135) == 0;
        b = func_80133A24(0x134) == 0;
        c = func_80133A24(0x133) == 0;
        k = 4;
        arg0->unk99 = k - (func_80133A24(0x136) == 0) - c - b - a;
        if (arg0->unk99 == 1) goto c1;
        if (arg0->unk99 == 2) goto c2;
        if (arg0->unk99 == 3) goto c3;
        if (k != arg0->unk99) goto end;
        goto c4;
    c1:
        sp.a = 0x1000;
        sp.b = 0x04100043;
        sp.c = 5.0f;
        func_801C2F0C(4, (s32)&sp);
        goto end;
    c2:
        sp.a = 0x1000;
        sp.b = 0x0410002C;
        sp.c = 5.0f;
        func_801C2F0C(4, (s32)&sp);
        goto end;
    c3:
        sp.a = 0x1100;
        sp.b = 0x01B80026;
        sp.c = 3.0f;
        func_801C2F0C(4, (s32)&sp);
        goto end;
    c4:
        sp.a = 0x1100;
        sp.b = 0x01B80032;
        sp.c = 10.0f;
        func_801C2F0C(4, (s32)&sp);
    end:
        gobjSetMidProc(arg0, obj075PlayerAct5);
    }
}
#undef D_802590C0
#undef func_801C2F0C
#undef obj075PlayerAct5




/* Readonly diagnostics, formerly frozen rodata_8024D030_8025D060. */
const u8 D_8025D1BC[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10firedemo.c";

#define D_8025D1BC D_8025D1BC__obj075PlayerAct5
#define func_80126880 func_80126880__obj075PlayerAct5
#define func_801505AC func_801505AC__obj075PlayerAct5
#define func_801C2F0C func_801C2F0C__obj075PlayerAct5
#define func_801C3044 func_801C3044__obj075PlayerAct5
#define func_8024D030_Args func_8024D030_Args__obj075PlayerAct5
#define func_8024D030_Ctx func_8024D030_Ctx__obj075PlayerAct5
#define func_8024D030_Inner func_8024D030_Inner__obj075PlayerAct5
#define func_8024D030_Node func_8024D030_Node__obj075PlayerAct5
#define obj075PlayerAct1 obj075PlayerAct1__obj075PlayerAct5
#define obj075PlayerAct1_Struct obj075PlayerAct1_Struct__obj075PlayerAct5
#define obj075PlayerAct1_Struct_Cam obj075PlayerAct1_Struct_Cam__obj075PlayerAct5
#define obj075PlayerAct1_Struct_Holder obj075PlayerAct1_Struct_Holder__obj075PlayerAct5
#define obj075PartsAnimate obj075PartsAnimate__obj075PlayerAct5
extern s32 func_801C2F0C(u16, void *);
typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;
typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;
typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;
typedef struct func_8024D030_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_8024D030_Ctx;
typedef struct obj075PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj075PlayerAct1_Struct;
void obj075PlayerAct1(obj075PlayerAct1_Struct *arg0, s32 arg1);
typedef struct obj075PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj075PlayerAct1_Struct_Cam;
typedef struct obj075PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj075PlayerAct1_Struct_Cam *unk2C;
} obj075PlayerAct1_Struct_Holder;
extern void obj075PartsAnimate();


typedef struct obj075PlayerAct5_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj075PlayerAct5_StructArg;

typedef struct obj075PlayerAct5_StructGlobal {
    u8 pad0[0xE0];
    obj075PlayerAct1_Struct_Holder *unkE0;
    u8 padE4[0x104];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad200[0xA4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xC8A];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj075PlayerAct5_StructGlobal;

typedef struct obj075PlayerAct5_StructEffect {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 padE[0x12];
} obj075PlayerAct5_StructEffect;

typedef struct obj075PlayerAct5_StructEntity {
    u8 pad0[0x24];
    func_8024D030_Node *unk24;
    u8 pad28[0x4C];
    s32 unk74;
} obj075PlayerAct5_StructEntity;
extern s32 func_801C3044();
extern obj075PlayerAct5_StructEntity *func_801505AC(s32);
extern s32 func_80126880(u16);
extern const u8 D_8025D1BC[];
#define EAG ((obj075PlayerAct5_StructGlobal *)D_801BBBF0)

void obj075PlayerAct5(obj075PlayerAct5_StructArg *arg0, func_8024D030_Args *arg1) {
    f32 angle;
    u32 alpha;
    obj075PlayerAct5_StructEntity *entity;
    obj075PlayerAct5_StructEffect effect;
    s32 frame;

    frame = arg0->unk3C;
    arg0->unk3C++;
    obj075PartsAnimate((func_8024D030_Ctx *)arg0, arg1);
    if (func_801C3044() == 0) {
        switch (arg0->unk99) {
        case 1:
            effect.unk0 = 0x1100;
            effect.unk4 = 0x01B80026;
            effect.unkC = 10;
            effect.unk8 = 3.0f;
            func_801C2F0C(5, (s32)&effect);
            break;
        case 2:
            effect.unk0 = 0x1100;
            effect.unk4 = 0x01B80026;
            effect.unkC = 10;
            effect.unk8 = 3.0f;
            func_801C2F0C(5, (s32)&effect);
            break;
        }
    }
    angle = (f32)(s32)(u16)((u16)(arg0->unk3C * 45 + EAG->unkE0->unk2C->unk12) & 0x1FFF);
    EAG->unk1E8 = (f64)EAG->unkE0->unk2C->unk4 - (f64)func_8001EAD0((s16)angle) * 15.0;
    EAG->unk1EC = EAG->unkE0->unk2C->unk8;
    EAG->unk1F0 = EAG->unkE0->unk2C->unkC - (f64)func_8001EB64((s16)angle) * 15.0;
    EAG->unk1F4 = EAG->unkE0->unk2C->unk4;
    EAG->unk1F8 = EAG->unkE0->unk2C->unk8 + 20.0f;
    EAG->unk1FC = EAG->unkE0->unk2C->unkC;
    func_8011AAF4(D_8025D1BC, 0x455, arg0, 0, 1, 0.0f, EAG->unk1E8, EAG->unk1EC, EAG->unk1F0, 0.0f, EAG->unk1F4, EAG->unk1F8, EAG->unk1FC, 0.0f, 35.0f, -1, -1);
    func_801C42DC(EAG->unkF36, EAG->unkF37, EAG->unkF38, EAG->unkF39, EAG->unkF3A, EAG->unkF3B, EAG->unkF3C, EAG->unkF3D, EAG->unkF3E, EAG->unkF3F, EAG->unkF40, EAG->unkF41, EAG->unkF42, EAG->unkF43, EAG->unkF44, EAG->unkF45, EAG->unkF46, EAG->unkF47, EAG->unkF48, EAG->unk2A4, EAG->unk2A8, 2, 6.0f);
    if (frame < 90) {
        alpha = (u32)(255.0f - (f32)frame * (2.8444445f));
        arg1->unk0->unk30->unk4B = alpha;
        arg1->unk10->unk30->unk4B = alpha;
        arg1->unkC->unk30->unk4B = alpha;
        arg1->unk14->unk30->unk4B = alpha;
    }
    if (frame >= 150) {
        arg1->unk0->unk22 = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk14->unk22 = 0;
        arg1->unk4->unk22 = 1;
        entity = func_801505AC(7);
        entity->unk24->unk22 = 0;
        entity->unk74 = 0;
        entity = func_801505AC(8);
        entity->unk24->unk22 = 0;
        entity->unk74 = 0;
        func_80126880(4);
        arg0->unk2C &= ~0x800;
        gobjSetMidProc(arg0, obj075PlayerAct1);
    }
}
#undef EAG
#undef D_8025D1BC
#undef func_80126880
#undef func_801505AC
#undef func_801C2F0C
#undef func_801C3044
#undef func_8024D030_Args
#undef func_8024D030_Ctx
#undef func_8024D030_Inner
#undef func_8024D030_Node
#undef obj075PlayerAct1
#undef obj075PlayerAct1_Struct
#undef obj075PlayerAct1_Struct_Cam
#undef obj075PlayerAct1_Struct_Holder
#undef obj075PartsAnimate



#define D_801BBCD0 D_801BBCD0__obj075PlayerAct1
#define D_801BBCD8 D_801BBCD8__obj075PlayerAct1
#define D_8025D1F8 D_8025D1F8__obj075PlayerAct1
#define D_8025D2DC D_8025D2DC__obj075PlayerAct1
#define func_801C2F0C func_801C2F0C__obj075PlayerAct1
#define func_801FBB20 func_801FBB20__obj075PlayerAct1
#define obj075WaitFlag138 obj075WaitFlag138__obj075PlayerAct1
#define obj075WaitFlag138_Struct obj075WaitFlag138_Struct__obj075PlayerAct1
#define obj075WaitFlag138_StructInner obj075WaitFlag138_StructInner__obj075PlayerAct1
struct obj075WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj075WaitFlag138_Struct {
    u8 pad0[4];
    struct obj075WaitFlag138_StructInner *unk4;
};
extern void obj075WaitFlag138(s32 arg0, struct obj075WaitFlag138_Struct *arg1);

typedef struct obj075PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj075PlayerAct1_Struct_Cam;
typedef struct obj075PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj075PlayerAct1_Struct_Cam *unk2C;
} obj075PlayerAct1_Struct_Holder;
typedef struct obj075PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj075PlayerAct1_Struct;

extern obj075PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj075PlayerAct1_Struct_Holder *D_801BBCD8;
extern u8 D_8025D1F8[];
extern f32 D_8025D2DC;
extern s32 func_801C2F0C(u16, void *);
extern void func_801FBB20(void);

#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D2DC
#undef func_801C2F0C
#undef func_801FBB20
#undef obj075WaitFlag138
#undef obj075WaitFlag138_Struct
#undef obj075WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj075PlayerAct1_a012f800
#define D_801BBCD8 D_801BBCD8__obj075PlayerAct1_a012f800
#define func_801C2F0C func_801C2F0C__obj075PlayerAct1_a012f800
#define func_801FBB20 func_801FBB20__obj075PlayerAct1_a012f800
#define obj075PlayerAct1_Struct obj075PlayerAct1_Struct__obj075PlayerAct1_a012f800
#define obj075PlayerAct1_Struct_Cam obj075PlayerAct1_Struct_Cam__obj075PlayerAct1_a012f800
#define obj075PlayerAct1_Struct_Holder obj075PlayerAct1_Struct_Holder__obj075PlayerAct1_a012f800
#define obj075WaitFlag138 obj075WaitFlag138__obj075PlayerAct1_a012f800
#define obj075WaitFlag138_Struct obj075WaitFlag138_Struct__obj075PlayerAct1_a012f800
#define obj075WaitFlag138_StructInner obj075WaitFlag138_StructInner__obj075PlayerAct1_a012f800
struct obj075WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj075WaitFlag138_Struct {
    u8 pad0[4];
    struct obj075WaitFlag138_StructInner *unk4;
};
extern void obj075WaitFlag138(s32 arg0, struct obj075WaitFlag138_Struct *arg1);

typedef struct obj075PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj075PlayerAct1_Struct_Cam;
typedef struct obj075PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj075PlayerAct1_Struct_Cam *unk2C;
} obj075PlayerAct1_Struct_Holder;
typedef struct obj075PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj075PlayerAct1_Struct;

extern obj075PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj075PlayerAct1_Struct_Holder *D_801BBCD8;
extern s32 func_801C2F0C(u16, void *);
extern void func_801FBB20(void);

#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef func_801FBB20
#undef obj075PlayerAct1_Struct
#undef obj075PlayerAct1_Struct_Cam
#undef obj075PlayerAct1_Struct_Holder
#undef obj075WaitFlag138
#undef obj075WaitFlag138_Struct
#undef obj075WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj075PlayerAct1_c58d7583
#define D_801BBCD8 D_801BBCD8__obj075PlayerAct1_c58d7583
#define func_801C2F0C func_801C2F0C__obj075PlayerAct1_c58d7583
#define func_801FBB20 func_801FBB20__obj075PlayerAct1_c58d7583
#define obj075PlayerAct1_Struct obj075PlayerAct1_Struct__obj075PlayerAct1_c58d7583
#define obj075PlayerAct1_Struct_Cam obj075PlayerAct1_Struct_Cam__obj075PlayerAct1_c58d7583
#define obj075PlayerAct1_Struct_Holder obj075PlayerAct1_Struct_Holder__obj075PlayerAct1_c58d7583
#define obj075WaitFlag138 obj075WaitFlag138__obj075PlayerAct1_c58d7583
#define obj075WaitFlag138_Struct obj075WaitFlag138_Struct__obj075PlayerAct1_c58d7583
#define obj075WaitFlag138_StructInner obj075WaitFlag138_StructInner__obj075PlayerAct1_c58d7583
typedef struct obj075PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj075PlayerAct1_Struct;
typedef struct obj075PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj075PlayerAct1_Struct_Cam;
typedef struct obj075PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj075PlayerAct1_Struct_Cam *unk2C;
} obj075PlayerAct1_Struct_Holder;
struct obj075WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj075WaitFlag138_Struct {
    u8 pad0[4];
    struct obj075WaitFlag138_StructInner *unk4;
};
void obj075WaitFlag138(s32 arg0, struct obj075WaitFlag138_Struct *arg1);


extern obj075PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj075PlayerAct1_Struct_Holder *D_801BBCD8;
extern s32 func_801C2F0C(u16, void *);
extern void func_801FBB20(void);

void obj075PlayerAct1(obj075PlayerAct1_Struct *arg0, s32 arg1) {
    s32 status;
    f32 sine;

    sine = func_8001EAD0(D_801BBCD0->unk2C->unk12);
    status = D_801C3DC8(arg0, (f32)(D_801BBCD0->unk2C->unk4 - sine * 40.0),
                   D_801BBCD0->unk2C->unk8 + 20.0f,
                   (f32)(D_801BBCD0->unk2C->unkC - func_8001EB64(D_801BBCD0->unk2C->unk12) * 40.0),
                   D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 17.0f,
                   D_801BBCD0->unk2C->unkC, 0.200000003f, 35.0f);
    if (status == 0) {
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10firedemo.c", 0x488, arg0, 2, 1, 0.0f,
                      D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f,
                      D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        func_801FBB20();
        gobjSetMidProc(arg0, (void *)obj075WaitFlag138);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef func_801FBB20
#undef obj075PlayerAct1_Struct
#undef obj075PlayerAct1_Struct_Cam
#undef obj075PlayerAct1_Struct_Holder
#undef obj075WaitFlag138
#undef obj075WaitFlag138_Struct
#undef obj075WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj075PlayerAct1_a012f800
#define D_801BBCD8 D_801BBCD8__obj075PlayerAct1_a012f800
#define func_801C2F0C func_801C2F0C__obj075PlayerAct1_a012f800
#define func_801FBB20 func_801FBB20__obj075PlayerAct1_a012f800
#define obj075PlayerAct1_Struct obj075PlayerAct1_Struct__obj075PlayerAct1_a012f800
#define obj075PlayerAct1_Struct_Cam obj075PlayerAct1_Struct_Cam__obj075PlayerAct1_a012f800
#define obj075PlayerAct1_Struct_Holder obj075PlayerAct1_Struct_Holder__obj075PlayerAct1_a012f800
#define obj075WaitFlag138 obj075WaitFlag138__obj075PlayerAct1_a012f800
#define obj075WaitFlag138_Struct obj075WaitFlag138_Struct__obj075PlayerAct1_a012f800
#define obj075WaitFlag138_StructInner obj075WaitFlag138_StructInner__obj075PlayerAct1_a012f800
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef func_801FBB20
#undef obj075PlayerAct1_Struct
#undef obj075PlayerAct1_Struct_Cam
#undef obj075PlayerAct1_Struct_Holder
#undef obj075WaitFlag138
#undef obj075WaitFlag138_Struct
#undef obj075WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj075PlayerAct1
#define D_801BBCD8 D_801BBCD8__obj075PlayerAct1
#define D_8025D2DC D_8025D2DC__obj075PlayerAct1
#define func_801C2F0C func_801C2F0C__obj075PlayerAct1
#define func_801FBB20 func_801FBB20__obj075PlayerAct1
#define obj075WaitFlag138 obj075WaitFlag138__obj075PlayerAct1
#define obj075WaitFlag138_Struct obj075WaitFlag138_Struct__obj075PlayerAct1
#define obj075WaitFlag138_StructInner obj075WaitFlag138_StructInner__obj075PlayerAct1
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D1F8
#undef D_8025D2DC
#undef func_801C2F0C
#undef func_801FBB20
#undef obj075WaitFlag138
#undef obj075WaitFlag138_Struct
#undef obj075WaitFlag138_StructInner

#define obj075WaitFlag138B obj075WaitFlag138B__obj075WaitFlag138

struct obj075WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj075WaitFlag138_Struct {
    u8 pad0[4];
    struct obj075WaitFlag138_StructInner *unk4;
};

extern void obj075WaitFlag138B();

void obj075WaitFlag138(s32 arg0, struct obj075WaitFlag138_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj075WaitFlag138B);
    }
}
#undef obj075WaitFlag138B


typedef struct obj075WaitFlag138B_StructInner {
    u8 pad[0x22];
    u8 unk22;
} obj075WaitFlag138B_StructInner;

typedef struct obj075WaitFlag138B_Struct {
    u8 pad[4];
    obj075WaitFlag138B_StructInner *unk4;
} obj075WaitFlag138B_Struct;


void obj075WaitFlag138B(s32 arg0, obj075WaitFlag138B_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
    }
}


extern u8 D_801BBDA0[];

void obj075LightFlicker(u8 *arg0, s32 arg1) {
    s32 t;

    t = (*(u16 *)(arg0 + 0x96))++;
    D_801BBDA0[0x56] = (u32)(func_8001EB64((s16)((s16)(t * 0x64) & 0x1FFF)) * 24.0 + 216.0);
    D_801BBDA0[0x58] = (u32)(func_8001EB64((s16)((s16)(t * 0x6E) & 0x1FFF)) * 25.5 + 229.5);
}


void obj075PartsAnimate(func_8024D030_Ctx *arg0, func_8024D030_Args *arg1) {
    f64 k;
    k = 0.4;
    arg1->unkC->unk30->unk4D = (u32)(arg0->unk92 * k);
    arg1->unk10->unk30->unk4D = (u32)(arg0->unk90 * k);
    arg1->unk14->unk30->unk4C = (u32)(arg0->unk90 * k);
    arg0->unk90 = arg0->unk90 + 1;
    arg0->unk92 = arg0->unk92 - 1;
}

/* Readonly constants retained after the last ASM donor became C. */

/* hh-owned-pool obj075CamLine25D 8025D234 8025D258 */
/* hh-owned-pool obj075Sound 8025D258 8025D280 */
/* hh-owned-pool obj075Effects 8025D280 8025D290 */
/* hh-owned-pool obj075CamLine354 8025D290 8025D2A0 */
/* hh-owned-pool obj075StartBattle 8025D2A0 8025D2B4 */
/* hh-owned-pool obj075CamReturn 8025D2B4 8025D2BC */
/* hh-owned-pool obj075PlayerAct5 8025D2D8 8025D2DC */
/* hh-owned-pool obj075PlayerAct1 8025D2DC 8025D2E0 */
/* hh-owned-pool obj075LightFlicker 8025D2E0 8025D2F0 */
/* hh-owned-pool obj075PartsAnimate 8025D2F0 8025D2F8 */


/* hh-placed-function obj075PlayerActs */
/* hh-placed-function obj075PlayerAct1 */
/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_8025D234__rodata[] = {0.10000000149011612f};
static const f64 D_8025D238__rodata[] = {-143.0};
static const f64 D_8025D240__rodata[] = {-130.0};
static const f64 D_8025D248__rodata[] = {-143.0};
static const f64 D_8025D250__rodata[] = {-130.0};
