#include "common.h"
/* Readonly diagnostics, formerly D_8025CD70.s. */
const u8 D_8025CD70[0x2C] =
    "\311\271\275\303\311\364\262\260\245\273\245\303\245\310\n\000"
    "\241\343\311\271\275\303\311\364\262\260\245\244\245\331\245\363\245\310\310\257\300\270\241\344\n\000\000";


extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 D_801BBF90[];
extern s16 func_8001EF38(f32, f32);
extern s16 func_80151478(s32);
extern s32 D_80006214(void *);
extern s32 D_8012C6B4(s32);
extern s32 D_801BBC2C;
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_8025DDE0;
extern s32 func_80126944(void);
extern s32 randInt();
extern s32 func_8012C97C(s32, s32);
extern s32 func_80133A24(s32);
extern s32 func_801512CC(s32, f32, f32, f32);
extern s32 func_801516CC(s32);
extern s32 func_801517CC(s32);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_8008DA88[];
extern u8 D_80175C58[];
extern u8 D_8017AF38[];
extern u8 D_8017AF90[];
extern u8 D_8017BAD8[];
extern u8 D_801BBBF0[];
extern u8 D_801BBDA0[];
extern u8 D_80258DCC[];
extern u8 D_80258DD8[];
extern u8 D_80258DE8[];
extern u8 D_80258E88[];
extern u8 D_80258F30[];
extern u8 D_80258F80[];
extern const u8 D_8025CDD8[];
extern const u8 D_8025CF00[];
extern s32 D_80151700(void *, u8, s32);
extern void D_801C4058(void *, f32, f32, s32);
extern void D_8024CCC4();
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void (*)());
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8001F74C(void *);
extern void sndPlay(s32);
extern void func_80020744(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801268CC(u16);
extern s32 func_80126968(void);
extern void func_8012C89C(void *, s32, s32, u16);
extern void func_8012CF8C(void *, s32 *, s32, s32);
extern void func_8012D814(s32, s32, s32, f32, s32);
extern void func_80133980(s32 arg0);
extern void func_801339D0(s32);
extern void *func_8013A334(void *, void *, void *, u16);
extern s32 func_8015115C(void *, void *);
extern s32 func_80151430(void *, s32);
extern s32 func_801515B0(void *, u8, u8);
extern s32 func_80151700(void *, s32, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801C4058(void *, f32, f32, s32);
extern s32 func_801C42DC(s32, s32, s32, u8, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
extern void func_801FBB20(void);
extern void func_801FBB30(void);
extern void func_8024ABC0();
extern void obj074CamLine28D();
extern void obj074Effects();
extern void obj074Effects2();
extern void obj074SetFlag131();
extern void obj074Effects3();
extern void obj074CamLine383();
extern void obj074StartBattle();
extern void obj074WaitBattle(s32 arg0);
extern void obj074CamReturn();
extern void obj074PlayerActs();
extern void obj074Idle(s32 arg0, s32 arg1);
extern void obj074ChildBWaitFlag132();
extern void obj074LightFlicker();
extern void obj074PartsAnimate();
extern void obj074CreateChild(s32 arg0, u8 arg1);
extern void obj074CreateChild2(f32 arg0, f32 arg1, f32 arg2);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

#define func_8024ABC0 func_8024ABC0__func_8024A610

typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_8024A610_V;

typedef struct func_8024A610_Inner {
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
} func_8024A610_Inner;

typedef struct func_8024A610_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024A610_Inner *unk30;
} func_8024A610_Node;

typedef struct func_8024A610_Args {
    func_8024A610_Node *unk0;
    func_8024A610_Node *unk4;
    func_8024A610_Node *unk8;
    func_8024A610_Node *unkC;
    func_8024A610_Node *unk10;
    func_8024A610_Node *unk14;
    func_8024A610_Node *unk18;
} func_8024A610_Args;

typedef struct func_8024A610_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    s16 unk94;
    u16 unk96;
} func_8024A610_Ctx;

extern void func_8024ABC0();
extern func_8024A610_V D_80164F40;

void func_8024A610(func_8024A610_Ctx *arg0, func_8024A610_Args *arg1) {
    s32 sp30[4];

    *(func_8024A610_V *) sp30 = D_80164F40;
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
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000300;
    dobjCreate(arg0, sp30);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0x302, 6);
    arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x500;
    arg1->unk0->unk30->unk30 = (s32) D_80258DE8 | 0x40000000;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk0->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk0->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk0->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 1, 0x302, 0xE);
    arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
    arg1->unk4->unk30->unk30 = (s32) D_8017AF38 | 0x40000000;
    arg1->unk4->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk4->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk4->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk4->unk30->unk4F = D_801BBBF0[0xF35];
    arg1->unk4->unk22 = 0;
    func_8012C89C(arg0, 2, 0x302, 0x2A);
    arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x400;
    arg1->unk8->unk30->unk30 = (s32) D_8017AF38 | 0x40000000;
    arg1->unk8->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk8->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk8->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk8->unk30->unk4F = D_801BBBF0[0xF35];
    arg1->unk8->unk22 = 0;
    func_8012C89C(arg0, 3, 0x302, 0x16);
    arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x400;
    arg1->unkC->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    arg1->unkC->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unkC->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unkC->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unkC->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 4, 0x302, 0x1E);
    func_8012CF8C(arg0, &arg1->unk10->unk30->unk40, 0x302, 0x26);
    arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x4100;
    arg1->unk10->unk30->unk30 = (s32) D_80258E88 | 0x40000000;
    arg1->unk10->unk30->unk4 = -152.0f;
    arg1->unk10->unk30->unk8 = 0.0f;
    arg1->unk10->unk30->unkC = 148.0f;
    arg1->unk10->unk30->unk48 = 0;
    arg1->unk10->unk30->unk49 = 0xB4;
    arg1->unk10->unk30->unk4A = 0xFF;
    arg1->unk10->unk30->unk4B = 0x80;
    arg1->unk10->unk30->unk4C = 0;
    arg1->unk10->unk30->unk4D = 0;
    arg1->unk10->unk30->unk4E = 0xFF;
    arg1->unk10->unk30->unk4F = 0xFF;
    arg1->unk10->unk22 = 0;
    func_8012C89C(arg0, 5, 0x302, 0x2D);
    arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x100;
    arg1->unk14->unk30->unk30 = (s32) D_80258F30 | 0x40000000;
    arg1->unk14->unk30->unk48 = 0;
    arg1->unk14->unk30->unk49 = 0;
    arg1->unk14->unk30->unk4A = 0;
    arg1->unk14->unk30->unk4B = 0xFF;
    arg1->unk14->unk30->unk12 = 0x1000;
    arg1->unk14->unk22 = 1;
    func_8012C89C(arg0, 6, 3, 1);
    arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x60100;
    arg1->unk18->unk30->unk30 = (s32) D_80258F80 | 0x40000000;
    arg1->unk18->unk30->unk18 = 10.0f;
    arg1->unk18->unk30->unk1C = 10.0f;
    arg1->unk18->unk30->unk20 = 10.0f;
    arg1->unk18->unk30->unk48 = 0xFF;
    arg1->unk18->unk30->unk49 = 0xFF;
    arg1->unk18->unk30->unk4A = 0xFF;
    arg1->unk18->unk30->unk4B = 0;
    arg1->unk18->unk22 = 0;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk96 = 0;
    arg0->unk94 = 1;
    arg0->unk2C = 0x800;
    arg0->unk74 = func_8012C97C(0x302, 7);
    func_8001F74C(arg0);
    gobjSetMidProc((s32) arg0, (void *) func_8024ABC0);
}
#undef func_8024ABC0


typedef struct func_8024ABC0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8024ABC0_Inner;

typedef struct func_8024ABC0_Node {
    u8 pad0[0x30];
    func_8024ABC0_Inner *unk30;
} func_8024ABC0_Node;

typedef struct func_8024ABC0_Args {
    u8 pad0[0x18];
    func_8024ABC0_Node *unk18;
} func_8024ABC0_Args;

typedef struct func_8024ABC0_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x0C];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} func_8024ABC0_Ctx;


void func_8024ABC0(func_8024ABC0_Ctx *arg0, func_8024ABC0_Args *arg1) {
    if (func_80126944() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (func_80133A24(0x12D) != 0) {
        func_801339D0(0x12D);
        func_801FBB30();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk18->unk30->unk4 = -128.0f;
        arg1->unk18->unk30->unk8 = 0.0f;
        arg1->unk18->unk30->unkC = 150.0f;
        D_801BBBF0[0x204] = 0xFF;
        D_801BBBF0[0x205] = 0xFF;
        D_801BBBF0[0x206] = 0xFF;
        D_801BBBF0[0x207] = 0xFF;
        D_801BBBF0[0x208] = 0;
        D_801BBBF0[0x209] = 0xC0;
        D_801BBBF0[0x20A] = 0xFF;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        func_801339D0(0x131);
        func_801339D0(0x132);
        gobjSetMidProc((s32) arg0, obj074CamLine28D);
    }
}





#define D_8025CD9C D_8025CD9C__obj074CamLine28D
#define func_8015105C func_8015105C__obj074CamLine28D
#define func_801C3D20 func_801C3D20__obj074CamLine28D
#define obj074Sound obj074Sound__obj074CamLine28D
typedef struct { u8 pad0[0x3C]; s16 unk3C; } obj074CamLine28D_Arg;
typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[0x1C]; f32 unk30; u8 pad34[4]; f32 unk38; } obj074CamLine28D_In;
typedef struct { u8 pad0[0x2C]; obj074CamLine28D_In *unk2C; } obj074CamLine28D_N;
typedef struct { u8 pad0[0xE0]; obj074CamLine28D_N *unkE0; u8 padE4[4]; obj074CamLine28D_N *unkE8; } obj074CamLine28D_G;
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern u8 D_8025CD9C[];
extern void obj074Sound();

#define g ((obj074CamLine28D_G *)D_801BBBF0)
#undef D_8025CD9C
#undef func_8015105C
#undef func_801C3D20
#undef obj074Sound
#undef g

#define D_8025CD9C D_8025CD9C__obj074CamLine28D_37eccfb4
#define func_8015105C func_8015105C__obj074CamLine28D_37eccfb4
#define func_801C3D20 func_801C3D20__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_Arg obj074CamLine28D_Arg__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_G obj074CamLine28D_G__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_In obj074CamLine28D_In__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_N obj074CamLine28D_N__obj074CamLine28D_37eccfb4
#define obj074Sound obj074Sound__obj074CamLine28D_37eccfb4
typedef struct { u8 pad0[0x3C]; s16 unk3C; } obj074CamLine28D_Arg;
typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[0x1C]; f32 unk30; u8 pad34[4]; f32 unk38; } obj074CamLine28D_In;
typedef struct { u8 pad0[0x2C]; obj074CamLine28D_In *unk2C; } obj074CamLine28D_N;
typedef struct { u8 pad0[0xE0]; obj074CamLine28D_N *unkE0; u8 padE4[4]; obj074CamLine28D_N *unkE8; } obj074CamLine28D_G;
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern u8 D_8025CD9C[];
extern void obj074Sound();

#define g ((obj074CamLine28D_G *)D_801BBBF0)
#undef func_8015105C
#undef func_801C3D20
#undef obj074CamLine28D_Arg
#undef obj074CamLine28D_G
#undef obj074CamLine28D_In
#undef obj074CamLine28D_N
#undef obj074Sound
#undef g
#define func_8015105C func_8015105C__obj074CamLine28D_02a7646e
#define func_801C3D20 func_801C3D20__obj074CamLine28D_02a7646e
#define obj074CamLine28D_Arg obj074CamLine28D_Arg__obj074CamLine28D_02a7646e
#define obj074CamLine28D_G obj074CamLine28D_G__obj074CamLine28D_02a7646e
#define obj074CamLine28D_In obj074CamLine28D_In__obj074CamLine28D_02a7646e
#define obj074CamLine28D_N obj074CamLine28D_N__obj074CamLine28D_02a7646e
#define obj074Sound obj074Sound__obj074CamLine28D_02a7646e
typedef struct { u8 pad0[0x3C]; s16 unk3C; } obj074CamLine28D_Arg;
typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[0x1C]; f32 unk30; u8 pad34[4]; f32 unk38; } obj074CamLine28D_In;
typedef struct { u8 pad0[0x2C]; obj074CamLine28D_In *unk2C; } obj074CamLine28D_N;
typedef struct { u8 pad0[0xE0]; obj074CamLine28D_N *unkE0; u8 padE4[4]; obj074CamLine28D_N *unkE8; } obj074CamLine28D_G;
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void obj074Sound();

#define g ((obj074CamLine28D_G *)D_801BBBF0)
#undef func_8015105C
#undef func_801C3D20
#undef obj074CamLine28D_Arg
#undef obj074CamLine28D_G
#undef obj074CamLine28D_In
#undef obj074CamLine28D_N
#undef obj074Sound
#undef g
#define func_8015105C func_8015105C__obj074CamLine28D_0f5e93c3
#define func_801C3D20 func_801C3D20__obj074CamLine28D_0f5e93c3
#define obj074CamLine28D_Arg obj074CamLine28D_Arg__obj074CamLine28D_0f5e93c3
#define obj074CamLine28D_G obj074CamLine28D_G__obj074CamLine28D_0f5e93c3
#define obj074CamLine28D_In obj074CamLine28D_In__obj074CamLine28D_0f5e93c3
#define obj074CamLine28D_N obj074CamLine28D_N__obj074CamLine28D_0f5e93c3
#define obj074Sound obj074Sound__obj074CamLine28D_0f5e93c3

typedef struct { u8 pad0[0x3C]; s16 unk3C; } obj074CamLine28D_Arg;
typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[0x1C]; f32 unk30; u8 pad34[4]; f32 unk38; } obj074CamLine28D_In;
typedef struct { u8 pad0[0x2C]; obj074CamLine28D_In *unk2C; } obj074CamLine28D_N;
typedef struct { u8 pad0[0xE0]; obj074CamLine28D_N *unkE0; u8 padE4[4]; obj074CamLine28D_N *unkE8; } obj074CamLine28D_G;
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void obj074Sound();

#define g ((obj074CamLine28D_G *)D_801BBBF0)
void obj074CamLine28D(obj074CamLine28D_Arg *arg0, s32 arg1) {
    u16 angle;
    f32 cosVal;
    f32 sinVal;

    sinVal = func_8001EAD0(g->unkE0->unk2C->unk12);
    cosVal = func_8001EB64(g->unkE0->unk2C->unk12);
    if (D_801C3DC8(arg0, g->unkE0->unk2C->unk4, g->unkE0->unk2C->unk8 + 18.0f, g->unkE0->unk2C->unkC, (sinVal * 40.0f) + g->unkE0->unk2C->unk4, g->unkE0->unk2C->unk8 + 15.0f, (cosVal * 40.0f) + g->unkE0->unk2C->unkC, 0.1f, 35.0f) == 0
        || func_801C3D20(g->unkE8->unk2C->unk30, g->unkE8->unk2C->unk38, 10.0f) != 0) {
        angle = func_8001EF38((f32)(-128.0 - (f64)g->unkE0->unk2C->unk4), (f32)(150.0 - (f64)g->unkE0->unk2C->unkC));
        sinVal = func_8001EAD0(angle);
        cosVal = func_8001EB64(angle);
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10icedemo.c", 0x28D, arg0, 0, 1, 0.0f, (f32)(-128.0 - (f64)(sinVal * 70.0f)), g->unkE0->unk2C->unk8 + 15.0f, (f32)(150.0 - (f64)(cosVal * 70.0f)), 0.0f, -128.0f, 14.0f, 150.0f, 0.0f, 35.0f, -1, -1);
        D_8025DDE0 = func_8015105C(0xFB);
        arg0->unk3C = 0;
        gobjSetMidProc((s32)arg0, (void (*)())obj074Sound);
    }
}
#undef g
#undef func_8015105C
#undef func_801C3D20
#undef obj074CamLine28D_Arg
#undef obj074CamLine28D_G
#undef obj074CamLine28D_In
#undef obj074CamLine28D_N
#undef obj074Sound
#define func_8015105C func_8015105C__obj074CamLine28D_02a7646e
#define func_801C3D20 func_801C3D20__obj074CamLine28D_02a7646e
#define obj074CamLine28D_Arg obj074CamLine28D_Arg__obj074CamLine28D_02a7646e
#define obj074CamLine28D_G obj074CamLine28D_G__obj074CamLine28D_02a7646e
#define obj074CamLine28D_In obj074CamLine28D_In__obj074CamLine28D_02a7646e
#define obj074CamLine28D_N obj074CamLine28D_N__obj074CamLine28D_02a7646e
#define obj074Sound obj074Sound__obj074CamLine28D_02a7646e
#define g ((obj074CamLine28D_G *)D_801BBBF0)
#undef g
#undef func_8015105C
#undef func_801C3D20
#undef obj074CamLine28D_Arg
#undef obj074CamLine28D_G
#undef obj074CamLine28D_In
#undef obj074CamLine28D_N
#undef obj074Sound
#define func_8015105C func_8015105C__obj074CamLine28D_37eccfb4
#define func_801C3D20 func_801C3D20__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_Arg obj074CamLine28D_Arg__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_G obj074CamLine28D_G__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_In obj074CamLine28D_In__obj074CamLine28D_37eccfb4
#define obj074CamLine28D_N obj074CamLine28D_N__obj074CamLine28D_37eccfb4
#define obj074Sound obj074Sound__obj074CamLine28D_37eccfb4
#define g ((obj074CamLine28D_G *)D_801BBBF0)
#undef g
#undef D_8025CD9C
#undef func_8015105C
#undef func_801C3D20
#undef obj074CamLine28D_Arg
#undef obj074CamLine28D_G
#undef obj074CamLine28D_In
#undef obj074CamLine28D_N
#undef obj074Sound
#define D_8025CD9C D_8025CD9C__obj074CamLine28D
#define func_8015105C func_8015105C__obj074CamLine28D
#define func_801C3D20 func_801C3D20__obj074CamLine28D
#define obj074Sound obj074Sound__obj074CamLine28D
#define g ((obj074CamLine28D_G *)D_801BBBF0)
#undef g
#undef D_8025CD9C
#undef func_8015105C
#undef func_801C3D20
#undef obj074Sound

#define obj074Effects obj074Effects__obj074Sound
#define obj074CreateChild2 obj074CreateChild2__obj074Sound
void obj074CreateChild2(f32 arg0, f32 arg1, f32 arg2);

extern void obj074Effects();

typedef struct { u8 pad[0x2C]; func_8024A610_Inner *unk2C; } obj074Sound_E0;
typedef struct { u8 pad[0xE0]; obj074Sound_E0 *unkE0; } obj074Sound_G;
typedef struct { u8 pad[0x3C]; u16 unk3C; } obj074Sound_Struct;

void obj074Sound(obj074Sound_Struct *arg0, s32 arg1) {
    u16 t;
    s32 i;
    func_8024A610_Inner *p;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        obj074CreateChild2(-128.0f, 0.100000001f, 150.0f);
        p = ((obj074Sound_G *)D_801BBBF0)->unkE0->unk2C;
        ((obj074Sound_G *)D_801BBBF0)->unkE0->unk2C->unk12 = func_8001EF38(-128.0 - p->unk4, 150.0 - p->unkC);
        sndPlay(0x182);
    }
    if (t >= 0x1E && func_801517CC(D_8025DDE0) != 0) {
        func_801512CC(D_8025DDE0, -128.0f, 0.0f, 150.0f);
        p = ((obj074Sound_G *)D_801BBBF0)->unkE0->unk2C;
        func_80151430(D_8025DDE0, func_8001EF38(p->unk4 - -128.0, p->unkC - 150.0) & 0xFFFF);
        i = 0;
        if (func_801516CC(D_8025DDE0) > 0) {
            do {
                D_80151700(D_8025DDE0, (u8)i, D_8017BAD8);
                func_801515B0(D_8025DDE0, (u8)i, 0);
                i++;
            } while (i < func_801516CC(D_8025DDE0));
        }
        arg0->unk3C = 0;
        gobjSetMidProc((s32)arg0, obj074Effects);
    }
}
#undef obj074Effects
#undef obj074CreateChild2

#define obj074Effects2 obj074Effects2__obj074Effects
typedef struct obj074Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects_Struct;

extern void obj074Effects2();

#undef obj074Effects2
#define obj074Effects_Struct obj074Effects_Struct__obj074Effects_c939ff6a
#define obj074Effects2 obj074Effects2__obj074Effects_c939ff6a

typedef struct obj074Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects_Struct;

extern void obj074Effects2();

#undef obj074Effects_Struct
#undef obj074Effects2
#define obj074Effects_Struct obj074Effects_Struct__obj074Effects_b4842f0b
#define obj074Effects2 obj074Effects2__obj074Effects_b4842f0b


typedef struct obj074Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects_Struct;

extern void obj074Effects2();

void obj074Effects(obj074Effects_Struct *arg0) {
    f32 sp4C;
    f32 sp48;
    s32 t;
    s32 d;
    u16 s;
    s32 sp38;
    f32 sp34;
    s32 sp30;

    s = arg0->unk3C;
    arg0->unk3C = s + 1;
    D_8024CCC4(arg0);
    if (s == 5) {
        sndPlay(0x183);
    }
    if (s < 0x19) {
        d = 10;
    } else {
        d = 2;
    }
    if ((s % d) == 0) {
        sp4C = (f32)D_8012C6B4(0x2000);
        sp48 = (f32)(1.0 + ((f64)D_8012C6B4(0x64) / 100.0));
        t = (s32)sp4C;
        sp30 = (s16)t;
        sp34 = func_8001EAD0((s16)t);
        sp38 = D_8012C6B4(0x64);
        fxPoolSpawn((f32)((f64)(sp34 * sp48) + -128.0), (f32)(((f64)(f32)sp38 / 10.0) + 10.0f), (f32)((f64)(func_8001EB64(*(s16 *)((u8 *)&sp30 + 2)) * sp48) + 150.0), 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        gobjSetMidProc((s32)arg0, obj074Effects2);
    }
}
#undef obj074Effects_Struct
#undef obj074Effects2
#define obj074Effects_Struct obj074Effects_Struct__obj074Effects_c939ff6a
#define obj074Effects2 obj074Effects2__obj074Effects_c939ff6a
#undef obj074Effects_Struct
#undef obj074Effects2
#define obj074Effects2 obj074Effects2__obj074Effects
#undef obj074Effects2

#define obj074SetFlag131 obj074SetFlag131__obj074Effects2
#define obj074LightFlicker obj074LightFlicker__obj074Effects2

typedef struct obj074Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects2_Struct;

extern void obj074LightFlicker();
extern void obj074SetFlag131();

#undef obj074SetFlag131
#undef obj074LightFlicker
#define obj074Effects2_Struct obj074Effects2_Struct__obj074Effects2_21e73bee
#define obj074SetFlag131 obj074SetFlag131__obj074Effects2_21e73bee
#define obj074LightFlicker obj074LightFlicker__obj074Effects2_21e73bee

#define DPRINT(args)

typedef struct obj074Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects2_Struct;
extern void obj074LightFlicker();
extern void obj074SetFlag131();

void obj074Effects2(void *arg0)
{
  obj074Effects2_Struct *s = (obj074Effects2_Struct *) arg0;
  u16 timer = s->unk3C;
  s->unk3C = timer + 1;
  obj074LightFlicker();
  if (s->unk3C == 0)
  {
    DPRINT((s));
  }
  if (((s32) timer) >= 0x3C)
  {
    if (timer == 0x3C)
    {
      sndPlay(0x184);
    }
    func_801C4058(arg0, 0.6f, 0.0f, 0x16);
    if ((((s32) timer) % 10) == 0)
    {
      fxPoolSpawn(-128.0f, 0.0f, 150.0f, 0.0f, 0.0f, 0.0f, 0xA);
    }
  }
  if (((s32) timer) >= 0x5A)
  {
    s->unk3C = 0;
    gobjSetMidProc((s32) arg0, obj074SetFlag131);
  }
}
#undef DPRINT
#undef obj074Effects2_Struct
#undef obj074SetFlag131
#undef obj074LightFlicker
#define obj074SetFlag131 obj074SetFlag131__obj074Effects2
#define obj074LightFlicker obj074LightFlicker__obj074Effects2
#undef obj074SetFlag131
#undef obj074LightFlicker

#define func_801516CC func_801516CC__obj074SetFlag131
#define obj074SetFlag132 obj074SetFlag132__obj074SetFlag131
#define obj074CreateChild obj074CreateChild__obj074SetFlag131
struct obj074SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj074SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};
struct obj074SetFlag132_Arg1 {
    u8 pad[0x18];
    struct obj074SetFlag132_Sub *unk18;
};
void obj074CreateChild(s32 arg0, u8 arg1);
extern s32 func_801516CC(s32 arg0);
struct obj074SetFlag132_Struct;
struct obj074SetFlag132_Arg1;
void obj074SetFlag132(struct obj074SetFlag132_Struct *arg0, struct obj074SetFlag132_Arg1 *arg1);

void obj074SetFlag131(obj074Effects2_Struct *arg0)
{
    s32 i;
    u16 t;
    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    obj074LightFlicker();
    D_801C4058(arg0, 0.0f, -0.4f, 0);
    if ((s32)t >= 0x2D) {
        func_80133980(0x131);
        arg0->unk3C = 0;
        for (i = 1; i < func_801516CC(D_8025DDE0); i++) {
            obj074CreateChild(D_8025DDE0, i);
        }
        func_8015115C(D_8025DDE0, D_80258DCC);
        sndPlay(0x185);
        gobjSetMidProc((s32)arg0, (void (*)())obj074SetFlag132);
    }
}
#undef func_801516CC
#undef obj074SetFlag132
#undef obj074CreateChild

#define func_801516CC func_801516CC__obj074SetFlag132
#define obj074Effects3 obj074Effects3__obj074SetFlag132
#define obj074LightFlicker obj074LightFlicker__obj074SetFlag132




extern void obj074LightFlicker();
extern s32 func_801516CC(s32 arg0);
extern void obj074Effects3();

void obj074SetFlag132(struct obj074SetFlag132_Struct *arg0, struct obj074SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj074LightFlicker();
    func_801C4058(arg0, -0.3f, 0.0f, -0x22);
    if (arg0->unk3C++ >= 0x5A) {
        func_80133980(0x132);
        arg0->unk3C = 0;
        arg1->unk18->unk22 = 1;
        for (var_s0 = 0; var_s0 < func_801516CC(D_8025DDE0); var_s0++) {
            func_80151700(D_8025DDE0, var_s0 & 0xFF, D_8017BAD8);
        }
        gobjSetMidProc((s32)arg0, obj074Effects3);
    }
}
#undef func_801516CC
#undef obj074Effects3
#undef obj074LightFlicker

#define obj074CamLine383 obj074CamLine383__obj074Effects3

extern void obj074CamLine383();

typedef struct obj074Effects3_StructA { u8 pad0[0x4]; f32 f4; u8 pad8[4]; f32 fC; u8 pad10[2]; s16 s12; } obj074Effects3_StructA;
typedef struct obj074Effects3_StructE { u8 pad[0x2C]; obj074Effects3_StructA *p; } obj074Effects3_StructE;
#define E0P ((*(obj074Effects3_StructE **)(D_801BBBF0 + 0xE0))->p)
typedef struct obj074Effects3_StructO { u8 pad[0x22]; u8 b22; } obj074Effects3_StructO;
typedef struct obj074Effects3_StructP { u8 pad[0x4B]; u8 b4B; } obj074Effects3_StructP;

#undef E0P
#undef obj074CamLine383
#define obj074Effects3_StructA obj074Effects3_StructA__obj074Effects3_91278f53
#define obj074Effects3_StructE obj074Effects3_StructE__obj074Effects3_91278f53
#define obj074Effects3_StructO obj074Effects3_StructO__obj074Effects3_91278f53
#define obj074Effects3_StructP obj074Effects3_StructP__obj074Effects3_91278f53
#define obj074CamLine383 obj074CamLine383__obj074Effects3_91278f53
#define obj074LightFlicker obj074LightFlicker__obj074Effects3_91278f53
#define E0P ((*(obj074Effects3_StructE **)(D_801BBBF0 + 0xE0))->p)
extern void obj074LightFlicker();
extern void obj074CamLine383();

typedef struct obj074Effects3_StructA { u8 pad0[0x4]; f32 f4; u8 pad8[4]; f32 fC; u8 pad10[2]; s16 s12; } obj074Effects3_StructA;
typedef struct obj074Effects3_StructE { u8 pad[0x2C]; obj074Effects3_StructA *p; } obj074Effects3_StructE;
#define E0P ((*(obj074Effects3_StructE **)(D_801BBBF0 + 0xE0))->p)
typedef struct obj074Effects3_StructO { u8 pad[0x22]; u8 b22; } obj074Effects3_StructO;
typedef struct obj074Effects3_StructP { u8 pad[0x4B]; u8 b4B; } obj074Effects3_StructP;

void obj074Effects3(u8 *arg0, u8 *arg1) {
    obj074Effects3_StructP *p;
    s32 sp38;
    s32 i;
    u8 t;

    sp38 = (*(u16 *)(arg0 + 0x3C))++;
    obj074LightFlicker(arg0, arg1);
    D_801C4058(arg0, 0.0f, 0.0f, -0x22);
    t = arg0[0x98];
    if (t < 0xFB) {
        arg0[0x98] = t + 4;
    }
    i = 0;
    if (func_801516CC(D_8025DDE0) > 0) {
        do {
            func_801515B0(D_8025DDE0, i, arg0[0x98]);
            i += 1;
        } while (i < func_801516CC(D_8025DDE0));
    }
    if (sp38 >= 0x34) {
        if (sp38 == 0x34) {
            sndPlay(0x186);
        }
        if (!(sp38 % 4)) {
            fxPoolSpawn(-128.0f, 0.0f, 150.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        p = *(obj074Effects3_StructP **)(*(u8 **)(arg1 + 0x18) + 0x30);
        p->b4B += 0x10;
        p = *(obj074Effects3_StructP **)(*(u8 **)(arg1 + 0x18) + 0x30);
        if (p->b4B >= 0xF0) {
            p->b4B = 0xFF;
            (*(obj074Effects3_StructO **)(arg1 + 0x14))->b22 = 0;
            (*(obj074Effects3_StructO **)(arg1 + 0x8))->b22 = 1;
            (*(obj074Effects3_StructO **)(arg1 + 0x10))->b22 = 1;
            E0P->f4 += func_8001EAD0(E0P->s12) * 20.0f;
            E0P->fC += func_8001EB64(E0P->s12) * 20.0f;
            D_801BBBF0[0xF20] = 1;
            D_801BBBF0[0xF21] = 1;
            D_801BBBF0[0xF22] = 1;
            D_801BBBF0[0xF23] = 0x5A;
            D_801BBBF0[0xF24] = 0xA0;
            D_801BBBF0[0xF25] = 0xFF;
            ((s8 *)D_801BBBF0)[0xF26] = -0x28;
            ((s8 *)D_801BBBF0)[0xF27] = -0x7D;
            D_801BBBF0[0xF28] = 0x48;
            D_801BBBF0[0xF29] = 0xDC;
            D_801BBBF0[0xF2A] = 0xDC;
            D_801BBBF0[0xF2B] = 0xFF;
            D_801BBBF0[0xF2C] = 0x3C;
            D_801BBBF0[0xF2D] = 0x7D;
            D_801BBBF0[0xF2E] = 0;
            D_801BBBF0[0xF32] = 0;
            D_801BBBF0[0xF33] = 0;
            D_801BBBF0[0xF34] = 0;
            D_801BBBF0[0xF35] = 0xB9;
            *(f32 *)(D_801BBBF0 + 0x29C) = 5.0f;
            *(f32 *)(D_801BBBF0 + 0x2A0) = 200.0f;
            *(u16 *)(arg0 + 0x3C) = 0;
            gobjSetMidProc((s32)arg0, (void (*)())obj074CamLine383);
        }
    }
}
#undef E0P
#undef obj074Effects3_StructA
#undef obj074Effects3_StructE
#undef obj074Effects3_StructO
#undef obj074Effects3_StructP
#undef obj074CamLine383
#undef obj074LightFlicker
/* Readonly diagnostics, formerly frozen rodata_8024A610_8025CDD8. */
const u8 D_8025CDD8[0xEC] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10icedemo.c\000\000"
    "\273\315\300\273\275\303\305\335\244\267\244\277\277\364 : %d\n\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\263\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\264\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\244\316\302\263\244\255\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\244\316\302\263\244\255\n";

#define E0P ((*(obj074Effects3_StructE **)(D_801BBBF0 + 0xE0))->p)
#define obj074CamLine383 obj074CamLine383__obj074Effects3
#undef obj074CamLine383




typedef struct obj074CamLine383_Sub { u8 pad[0x4B]; u8 unk4B; } obj074CamLine383_Sub;
typedef struct obj074CamLine383_Mid { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj074CamLine383_Sub *unk30; } obj074CamLine383_Mid;
typedef struct obj074CamLine383_Struct1 { u8 pad[0x18]; obj074CamLine383_Mid *unk18; } obj074CamLine383_Struct1;
typedef struct obj074CamLine383_Struct0 { u8 pad[0x3C]; u16 unk3C; } obj074CamLine383_Struct0;



void obj074CamLine383(obj074CamLine383_Struct0 *arg0, obj074CamLine383_Struct1 *arg1) {
    s16 sp66;
    s32 tmp;

    tmp = arg0->unk3C++;
    obj074PartsAnimate(arg0, arg1);
    if (tmp >= 0x14) {
        if (tmp == 0x14) {
            sp66 = func_80151478(D_8025DDE0);
            func_8011AAF4(D_8025CDD8, 0x383, arg0, 0, 1, 0.0f, (f32) ((f64) (func_8001EAD0(sp66) * 100.0f) + -128.0), 45.0f, (f32) ((f64) (func_8001EB64(sp66) * 100.0f) + 150.0), 0.0f, -128.0f, 12.0f, 150.0f, 0.0f, 35.0f, -1, -1);
            func_8015115C(D_8025DDE0, D_80258DD8);
            sndPlay(0x226);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        arg1->unk18->unk30->unk4B -= 4;
        if (arg1->unk18->unk30->unk4B >= 0xFC) {
            arg1->unk18->unk22 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc((s32)arg0, obj074StartBattle);
        }
    }
}

#define D_8024CEA0 D_8024CEA0__obj074StartBattle
#define func_801270C0 func_801270C0__obj074StartBattle
#define func_801C2F0C func_801C2F0C__obj074StartBattle
#define func_801FA2E0 func_801FA2E0__obj074StartBattle
#define obj074Effects2_Struct obj074Effects2_Struct__obj074StartBattle
#define obj074Sound2 obj074Sound2__obj074StartBattle
typedef struct obj074Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects2_Struct;
extern s32 func_801270C0(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801FA2E0(void);


void obj074Sound2(s32 arg0, s32 arg1);
extern void D_8024CEA0();

void obj074StartBattle(obj074Effects2_Struct *arg0, s32 s) {
    f32 sp44;
    f32 sp40;
    s16 ang;
extern s32 randInt();

    s = arg0->unk3C++;
    D_8024CEA0();
    if (s < 0x3C && !(s % 2)) {
        sp44 = (f32)randInt(0x2000);
        sp40 = (f32)(((f64)randInt(0x1E) / 10.0) + 2.0);
        ang = sp44;
        fxPoolSpawn((f32)((f64)(func_8001EAD0(ang) * sp40) + -128.0), 14.0f,
                      (f32)((f64)(func_8001EB64(ang) * sp40) + 150.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (s < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (s == 0x78) {
        func_801FA2E0();
    }
    if (s >= 0x96 && func_801270C0(D_8025DDE0) != 0) {
        func_801C2F0C(1, 0);
        gobjSetMidProc((s32)arg0, obj074Sound2);
    }
}
#undef D_8024CEA0
#undef func_801270C0
#undef func_801C2F0C
#undef func_801FA2E0
#undef obj074Effects2_Struct
#undef obj074Sound2

#define gobjSetMidProc gobjSetMidProc__obj074Sound2
#define obj074WaitBattle obj074WaitBattle__obj074Sound2

extern void gobjSetMidProc(s32, void *);
extern void obj074WaitBattle(s32 arg0);

void obj074Sound2(s32 arg0, s32 arg1) {
    func_80126968();
    D_801BBF90[2] = 0x133;
    func_801268CC(0);
    func_80020744(0xA);
    gobjSetMidProc(arg0, obj074WaitBattle);
}
#undef gobjSetMidProc
#undef obj074WaitBattle

#define gobjSetMidProc gobjSetMidProc__obj074WaitBattle
#define obj074CamReturn obj074CamReturn__obj074WaitBattle
#define obj074PartsAnimate obj074PartsAnimate__obj074WaitBattle

extern void obj074PartsAnimate();
extern void gobjSetMidProc(s32, void *);
extern void obj074CamReturn();

void obj074WaitBattle(s32 arg0) {
    obj074PartsAnimate();
    if (func_80133A24(0x133) != 0) {
        if (func_80126944() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            func_801FBB30();
            gobjSetMidProc(arg0, obj074CamReturn);
        }
    }
}
#undef gobjSetMidProc
#undef obj074CamReturn
#undef obj074PartsAnimate



typedef struct { u8 pad0[0x3C]; u16 unk3C; } obj074CamReturn_Struct;

void obj074CamReturn(obj074CamReturn_Struct *arg0, void *arg1) {
    obj074PartsAnimate((void *)arg0, arg1);
    func_801C42DC(0xFF, 0xFF, 0xFF, D_801BBBF0[0xF23], D_801BBBF0[0xF24], D_801BBBF0[0xF25], (s8)D_801BBBF0[0xF26], (s8)D_801BBBF0[0xF27], (s8)D_801BBBF0[0xF28], D_801BBBF0[0xF29], D_801BBBF0[0xF2A], D_801BBBF0[0xF2B], (s8)D_801BBBF0[0xF2C], (s8)D_801BBBF0[0xF2D], (s8)D_801BBBF0[0xF2E], D_801BBBF0[0xF32], D_801BBBF0[0xF33], D_801BBBF0[0xF34], D_801BBBF0[0xF35], *(f32 *)&D_801BBBF0[0x29C], *(f32 *)&D_801BBBF0[0x2A0], 2, 0.0f);
    if (func_801C3DC8(arg0, -168.0f, 86.0f, 180.0f, -78.0f, 275.0f, -218.0f, 0.100000001f, 35.0f) == 0) {
        arg0->unk3C = 0;
        sndPlay(0x150);
        gobjSetMidProc((s32)arg0, obj074PlayerActs);
    }
}



#define D_80258E38 D_80258E38__obj074PlayerActs
#define func_801C2F0C func_801C2F0C__obj074PlayerActs
#define obj074PlayerAct5 obj074PlayerAct5__obj074PlayerActs
#define obj074PartsAnimate obj074PartsAnimate__obj074PlayerActs
#define obj074PartsAnimate_StructArg0 obj074PartsAnimate_StructArg0__obj074PlayerActs
#define obj074PartsAnimate_StructArg1 obj074PartsAnimate_StructArg1__obj074PlayerActs
#define obj074PartsAnimate_StructMid obj074PartsAnimate_StructMid__obj074PlayerActs
#define obj074PartsAnimate_StructSub obj074PartsAnimate_StructSub__obj074PlayerActs
extern s32 func_801C2F0C(u16, void *);
struct obj074PartsAnimate_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
    s16 unk94;
};
struct obj074PartsAnimate_StructSub {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4B - 0x14];
    u8 unk4B;
};
struct obj074PartsAnimate_StructMid {
    u8 pad0[0x30];
    struct obj074PartsAnimate_StructSub *unk30;
};
struct obj074PartsAnimate_StructArg1 {
    u8 pad0[0x10];
    struct obj074PartsAnimate_StructMid *unk10;
};
void obj074PartsAnimate(struct obj074PartsAnimate_StructArg0 *arg0, struct obj074PartsAnimate_StructArg1 *arg1);


typedef struct obj074PlayerActs_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x20]; u32 unk30; } obj074PlayerActs_In;
typedef struct obj074PlayerActs_Node { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj074PlayerActs_In *unk30; } obj074PlayerActs_Node;
typedef struct obj074PlayerActs_A1 { obj074PlayerActs_Node *unk0; u8 pad4[8]; obj074PlayerActs_Node *unkC; obj074PlayerActs_Node *unk10; } obj074PlayerActs_A1;
typedef struct obj074PlayerActs_A0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x5B]; u8 unk99; } obj074PlayerActs_A0;
typedef struct obj074PlayerActs_Arg { s16 a; s32 b; f32 c; u8 pad[0x14]; } obj074PlayerActs_Arg;

extern u8 D_80258E38[];
extern void obj074PlayerAct5();

#undef D_80258E38
#undef func_801C2F0C
#undef obj074PlayerAct5
#undef obj074PartsAnimate
#undef obj074PartsAnimate_StructArg0
#undef obj074PartsAnimate_StructArg1
#undef obj074PartsAnimate_StructMid
#undef obj074PartsAnimate_StructSub
#define D_80258E38 D_80258E38__obj074PlayerActs_ceb10839
#define func_801C2F0C func_801C2F0C__obj074PlayerActs_ceb10839
#define obj074PlayerActs_A0 obj074PlayerActs_A0__obj074PlayerActs_ceb10839
#define obj074PlayerActs_A1 obj074PlayerActs_A1__obj074PlayerActs_ceb10839
#define obj074PlayerActs_Arg obj074PlayerActs_Arg__obj074PlayerActs_ceb10839
#define obj074PlayerActs_In obj074PlayerActs_In__obj074PlayerActs_ceb10839
#define obj074PlayerActs_Node obj074PlayerActs_Node__obj074PlayerActs_ceb10839
#define obj074PlayerAct5 obj074PlayerAct5__obj074PlayerActs_ceb10839
#define obj074PartsAnimate obj074PartsAnimate__obj074PlayerActs_ceb10839
#define obj074PartsAnimate_StructArg0 obj074PartsAnimate_StructArg0__obj074PlayerActs_ceb10839
#define obj074PartsAnimate_StructArg1 obj074PartsAnimate_StructArg1__obj074PlayerActs_ceb10839
#define obj074PartsAnimate_StructMid obj074PartsAnimate_StructMid__obj074PlayerActs_ceb10839
#define obj074PartsAnimate_StructSub obj074PartsAnimate_StructSub__obj074PlayerActs_ceb10839
extern s32 func_801C2F0C(u16, void *);
struct obj074PartsAnimate_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
    s16 unk94;
};
struct obj074PartsAnimate_StructSub {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4B - 0x14];
    u8 unk4B;
};
struct obj074PartsAnimate_StructMid {
    u8 pad0[0x30];
    struct obj074PartsAnimate_StructSub *unk30;
};
struct obj074PartsAnimate_StructArg1 {
    u8 pad0[0x10];
    struct obj074PartsAnimate_StructMid *unk10;
};
void obj074PartsAnimate(struct obj074PartsAnimate_StructArg0 *arg0, struct obj074PartsAnimate_StructArg1 *arg1);


typedef struct obj074PlayerActs_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x20]; u32 unk30; } obj074PlayerActs_In;
typedef struct obj074PlayerActs_Node { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj074PlayerActs_In *unk30; } obj074PlayerActs_Node;
typedef struct obj074PlayerActs_A1 { obj074PlayerActs_Node *unk0; u8 pad4[8]; obj074PlayerActs_Node *unkC; obj074PlayerActs_Node *unk10; } obj074PlayerActs_A1;
typedef struct obj074PlayerActs_A0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x5B]; u8 unk99; } obj074PlayerActs_A0;
typedef struct obj074PlayerActs_Arg { s16 a; s32 b; f32 c; u8 pad[0x14]; } obj074PlayerActs_Arg;
extern u8 D_80258E38[];
extern void obj074PlayerAct5();

#undef D_80258E38
#undef func_801C2F0C
#undef obj074PlayerActs_A0
#undef obj074PlayerActs_A1
#undef obj074PlayerActs_Arg
#undef obj074PlayerActs_In
#undef obj074PlayerActs_Node
#undef obj074PlayerAct5
#undef obj074PartsAnimate
#define D_80258E38 D_80258E38__obj074PlayerActs_f43191f7
#define func_801C2F0C func_801C2F0C__obj074PlayerActs_f43191f7
#define obj074PlayerActs_A0 obj074PlayerActs_A0__obj074PlayerActs_f43191f7
#define obj074PlayerActs_A1 obj074PlayerActs_A1__obj074PlayerActs_f43191f7
#define obj074PlayerActs_Arg obj074PlayerActs_Arg__obj074PlayerActs_f43191f7
#define obj074PlayerActs_In obj074PlayerActs_In__obj074PlayerActs_f43191f7
#define obj074PlayerActs_Node obj074PlayerActs_Node__obj074PlayerActs_f43191f7
#define obj074PlayerAct5 obj074PlayerAct5__obj074PlayerActs_f43191f7
#define obj074PartsAnimate obj074PartsAnimate__obj074PlayerActs_f43191f7
extern s32 func_801C2F0C(u16, void *);
extern void obj074PartsAnimate();


typedef struct obj074PlayerActs_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x20]; u32 unk30; } obj074PlayerActs_In;
typedef struct obj074PlayerActs_Node { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj074PlayerActs_In *unk30; } obj074PlayerActs_Node;
typedef struct obj074PlayerActs_A1 { obj074PlayerActs_Node *unk0; u8 pad4[8]; obj074PlayerActs_Node *unkC; obj074PlayerActs_Node *unk10; } obj074PlayerActs_A1;
typedef struct obj074PlayerActs_A0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x5B]; u8 unk99; } obj074PlayerActs_A0;
typedef struct obj074PlayerActs_Arg { s16 a; s32 b; f32 c; u8 pad[0x14]; } obj074PlayerActs_Arg;
extern u8 D_80258E38[];
extern void obj074PlayerAct5();

void obj074PlayerActs(obj074PlayerActs_A0 *arg0, obj074PlayerActs_A1 *arg1) {
    obj074PlayerActs_Arg sp;
    s32 d;
    s32 t;
    s32 e;
    s32 c;
    s32 b;
    s32 a;

    t = arg0->unk3C++;
    obj074PartsAnimate(arg0, arg1);
    if (t < 0x79) {
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 + (-0.5833333333333334);
        arg1->unkC->unk30->unk8 = arg1->unkC->unk30->unk8 + (0.24166666666666667);
        arg1->unkC->unk30->unkC = arg1->unkC->unk30->unkC + (0.33666666666666667);
    }
    if (t >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)D_80258E38 | 0x40000000;
        sndPlay(0x18A);
        a = func_80133A24(0x135) == 0;
        b = func_80133A24(0x134) == 0;
        c = func_80133A24(0x133) == 0;
        d = func_80133A24(0x136) == 0;
        e = 4 - d - c - b - a;
        arg0->unk99 = e;
        switch (arg0->unk99) {
        case 1:
            sp.a = 0x1000;
            sp.b = 0x04100043;
            sp.c = 5.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        case 2:
            sp.a = 0x1000;
            sp.b = 0x0410002C;
            sp.c = 5.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        case 3:
            sp.a = 0x1100;
            sp.b = 0x01B80026;
            sp.c = 3.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        case 4:
            sp.a = 0x1100;
            sp.b = 0x01B80032;
            sp.c = 10.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        }
        gobjSetMidProc((s32)arg0, obj074PlayerAct5);
    }
}
#undef D_80258E38
#undef func_801C2F0C
#undef obj074PlayerActs_A0
#undef obj074PlayerActs_A1
#undef obj074PlayerActs_Arg
#undef obj074PlayerActs_In
#undef obj074PlayerActs_Node
#undef obj074PlayerAct5
#undef obj074PartsAnimate
#define D_80258E38 D_80258E38__obj074PlayerActs_ceb10839
#define func_801C2F0C func_801C2F0C__obj074PlayerActs_ceb10839
#define obj074PlayerActs_A0 obj074PlayerActs_A0__obj074PlayerActs_ceb10839
#define obj074PlayerActs_A1 obj074PlayerActs_A1__obj074PlayerActs_ceb10839
#define obj074PlayerActs_Arg obj074PlayerActs_Arg__obj074PlayerActs_ceb10839
#define obj074PlayerActs_In obj074PlayerActs_In__obj074PlayerActs_ceb10839
#define obj074PlayerActs_Node obj074PlayerActs_Node__obj074PlayerActs_ceb10839
#define obj074PlayerAct5 obj074PlayerAct5__obj074PlayerActs_ceb10839
#define obj074PartsAnimate obj074PartsAnimate__obj074PlayerActs_ceb10839
#undef D_80258E38
#undef func_801C2F0C
#undef obj074PlayerActs_A0
#undef obj074PlayerActs_A1
#undef obj074PlayerActs_Arg
#undef obj074PlayerActs_In
#undef obj074PlayerActs_Node
#undef obj074PlayerAct5
#undef obj074PartsAnimate
#undef obj074PartsAnimate_StructArg0
#undef obj074PartsAnimate_StructArg1
#undef obj074PartsAnimate_StructMid
#undef obj074PartsAnimate_StructSub
#define D_80258E38 D_80258E38__obj074PlayerActs
#define func_801C2F0C func_801C2F0C__obj074PlayerActs
#define obj074PlayerAct5 obj074PlayerAct5__obj074PlayerActs
#define obj074PartsAnimate obj074PartsAnimate__obj074PlayerActs
#define obj074PartsAnimate_StructArg0 obj074PartsAnimate_StructArg0__obj074PlayerActs
#define obj074PartsAnimate_StructArg1 obj074PartsAnimate_StructArg1__obj074PlayerActs
#define obj074PartsAnimate_StructMid obj074PartsAnimate_StructMid__obj074PlayerActs
#define obj074PartsAnimate_StructSub obj074PartsAnimate_StructSub__obj074PlayerActs
#undef D_80258E38
#undef func_801C2F0C
#undef obj074PlayerAct5
#undef obj074PartsAnimate
#undef obj074PartsAnimate_StructArg0
#undef obj074PartsAnimate_StructArg1
#undef obj074PartsAnimate_StructMid
#undef obj074PartsAnimate_StructSub


#define func_80126880 func_80126880__obj074PlayerAct5
#define func_801505AC func_801505AC__obj074PlayerAct5
#define func_801C2F0C func_801C2F0C__obj074PlayerAct5
#define func_801C3044 func_801C3044__obj074PlayerAct5
#define func_8024A610_Args func_8024A610_Args__obj074PlayerAct5
#define func_8024A610_Inner func_8024A610_Inner__obj074PlayerAct5
#define func_8024A610_Node func_8024A610_Node__obj074PlayerAct5
#define obj074PlayerAct1 obj074PlayerAct1__obj074PlayerAct5
#define obj074PlayerAct1_StructArg obj074PlayerAct1_StructArg__obj074PlayerAct5
extern s32 func_801C2F0C(u16, void *);
typedef struct func_8024A610_Inner {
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
} func_8024A610_Inner;
typedef struct func_8024A610_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024A610_Inner *unk30;
} func_8024A610_Node;
typedef struct func_8024A610_Args {
    func_8024A610_Node *unk0;
    func_8024A610_Node *unk4;
    func_8024A610_Node *unk8;
    func_8024A610_Node *unkC;
    func_8024A610_Node *unk10;
    func_8024A610_Node *unk14;
    func_8024A610_Node *unk18;
} func_8024A610_Args;
typedef struct obj074PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj074PlayerAct1_StructArg;
void obj074PlayerAct1(obj074PlayerAct1_StructArg *arg0, s32 arg1);


typedef struct obj074PlayerAct5_StructArg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj074PlayerAct5_StructArg0;

typedef struct obj074PlayerAct5_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} obj074PlayerAct5_StructPos;

typedef struct obj074PlayerAct5_StructNode {
    u8 pad0[0x2C];
    obj074PlayerAct5_StructPos *pos;
} obj074PlayerAct5_StructNode;

typedef struct obj074PlayerAct5_StructGlobal {
    u8 pad0[0xE0];
    obj074PlayerAct5_StructNode *node;
    u8 padE4[0x104];
    f32 x1, y1, z1, x2, y2, z2;
    u8 pad200[0xA4];
    f32 unk2A4, unk2A8;
    u8 pad2AC[0xC8A];
    u8 f36, f37, f38, f39, f3A, f3B;
    s8 f3C, f3D, f3E;
    u8 f3F, f40, f41;
    s8 f42, f43, f44;
    u8 f45, f46, f47, f48;
} obj074PlayerAct5_StructGlobal;

typedef struct obj074PlayerAct5_StructEffect {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 padE[0x14];
} obj074PlayerAct5_StructEffect;

typedef struct obj074PlayerAct5_StructResult {
    u8 pad0[0x24];
    func_8024A610_Node *node;
    u8 pad28[0x4C];
    s32 unk74;
} obj074PlayerAct5_StructResult;
extern s32 func_801C3044();
extern obj074PlayerAct5_StructResult *func_801505AC(s32);
extern s32 func_80126880(u16);
#define BF7C_G ((obj074PlayerAct5_StructGlobal *) D_801BBBF0)

void obj074PlayerAct5(obj074PlayerAct5_StructArg0 *arg0, func_8024A610_Args *arg1) {
    f32 angle;
    obj074PlayerAct5_StructResult *result;
    obj074PlayerAct5_StructEffect effect;
    s32 timer;

    timer = arg0->unk3C++;
    if (func_801C3044() == 0) {
        switch (arg0->unk99) {
        case 1:
            effect.a = 0x1100;
            effect.b = 0x01B80026;
            effect.d = 10;
            effect.c = 3.0f;
            func_801C2F0C(5, (s32) &effect);
            break;
        case 2:
            effect.a = 0x1100;
            effect.b = 0x01B80026;
            effect.d = 10;
            effect.c = 3.0f;
            func_801C2F0C(5, (s32) &effect);
            break;
        }
    }
    angle = (f32) ((s16) (arg0->unk3C * 45 + BF7C_G->node->pos->angle) & 0x1FFF);
    BF7C_G->x1 = BF7C_G->node->pos->x - func_8001EAD0(angle) * 15.0;
    BF7C_G->y1 = BF7C_G->node->pos->y;
    BF7C_G->z1 = BF7C_G->node->pos->z - func_8001EB64(angle) * 15.0;
    BF7C_G->x2 = BF7C_G->node->pos->x;
    BF7C_G->y2 = BF7C_G->node->pos->y + 20.0f;
    BF7C_G->z2 = BF7C_G->node->pos->z;
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10icedemo.c", 0x481, arg0, 0, 1, 0.0f, BF7C_G->x1, BF7C_G->y1, BF7C_G->z1, 0.0f, BF7C_G->x2, BF7C_G->y2, BF7C_G->z2, 0.0f, 35.0f, -1, -1);
    func_801C42DC(BF7C_G->f36, BF7C_G->f37, BF7C_G->f38, BF7C_G->f39, BF7C_G->f3A, BF7C_G->f3B, BF7C_G->f3C, BF7C_G->f3D, BF7C_G->f3E, BF7C_G->f3F, BF7C_G->f40, BF7C_G->f41, BF7C_G->f42, BF7C_G->f43, BF7C_G->f44, BF7C_G->f45, BF7C_G->f46, BF7C_G->f47, BF7C_G->f48, BF7C_G->unk2A4, BF7C_G->unk2A8, 2, 6.0f);
    if (timer < 90) {
        arg1->unk0->unk30->unk4B = (u32) (255.0f - (f32) timer * (2.8444445f));
    }
    if (timer >= 150) {
        arg1->unk0->unk22 = 0;
        arg1->unk8->unk22 = 0;
        arg1->unk4->unk22 = 1;
        result = func_801505AC(1);
        result->node->unk22 = 0;
        result->unk74 = 0;
        result = func_801505AC(2);
        result->node->unk22 = 0;
        result->unk74 = 0;
        func_80126880(2);
        arg0->unk2C &= ~0x800;
        gobjSetMidProc((s32) arg0, (void (*)()) obj074PlayerAct1);
    }
}
#undef BF7C_G
#undef func_80126880
#undef func_801505AC
#undef func_801C2F0C
#undef func_801C3044
#undef func_8024A610_Args
#undef func_8024A610_Inner
#undef func_8024A610_Node
#undef obj074PlayerAct1
#undef obj074PlayerAct1_StructArg



/* Readonly diagnostics, formerly frozen rodata_8024A610_8025CF00. */
const u8 D_8025CF00[0xB4] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10icedemo.c\000\000"
    "\262\320\244\316\266\314\244\316\261\306\275\351\264\374\262\275\n\000\000\000"
    "\262\320\244\316\266\314\244\316\261\306\276\303\265\356\n\000"
    "\273\315\300\273\275\303\262\320\244\316\265\345\275\351\264\374\262\275\n\000"
    "\273\315\300\273\275\303\262\320\244\316\265\345\276\303\265\356\n\000\000\000"
    "\273\315\300\273\275\303\262\320\244\316\265\345\245\273\245\303\245\310\n\000"
    "\273\315\300\273\275\303\262\320\244\316\265\345\261\306\245\273\245\303\245\310\n\000\000";

#define obj074WaitFlag138 obj074WaitFlag138__obj074PlayerAct1
struct obj074WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj074WaitFlag138_Struct {
    s32 pad0;
    struct obj074WaitFlag138_StructInner *unk4;
};
void obj074WaitFlag138(s32 arg0, struct obj074WaitFlag138_Struct *arg1);

typedef struct obj074PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj074PlayerAct1_StructInner;
typedef struct obj074PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj074PlayerAct1_StructInner *inner;
} obj074PlayerAct1_StructOuter;
typedef struct obj074PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj074PlayerAct1_StructArg;
extern obj074PlayerAct1_StructOuter *D_801BBCD0;
extern obj074PlayerAct1_StructOuter *D_801BBCD8;


#undef obj074WaitFlag138


#define D_801BBCD0 D_801BBCD0__obj074PlayerAct1_a7e473ea
#define D_801BBCD8 D_801BBCD8__obj074PlayerAct1_a7e473ea
#define func_801C2F0C func_801C2F0C__obj074PlayerAct1_a7e473ea
#define obj074PlayerAct1_StructArg obj074PlayerAct1_StructArg__obj074PlayerAct1_a7e473ea
#define obj074PlayerAct1_StructInner obj074PlayerAct1_StructInner__obj074PlayerAct1_a7e473ea
#define obj074PlayerAct1_StructOuter obj074PlayerAct1_StructOuter__obj074PlayerAct1_a7e473ea
#define obj074WaitFlag138 obj074WaitFlag138__obj074PlayerAct1_a7e473ea
#define obj074WaitFlag138_Struct obj074WaitFlag138_Struct__obj074PlayerAct1_a7e473ea
#define obj074WaitFlag138_StructInner obj074WaitFlag138_StructInner__obj074PlayerAct1_a7e473ea
struct obj074WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj074WaitFlag138_Struct {
    s32 pad0;
    struct obj074WaitFlag138_StructInner *unk4;
};
extern s32 func_801C2F0C(u16, void *);
void obj074WaitFlag138(s32 arg0, struct obj074WaitFlag138_Struct *arg1);

typedef struct obj074PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj074PlayerAct1_StructInner;
typedef struct obj074PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj074PlayerAct1_StructInner *inner;
} obj074PlayerAct1_StructOuter;
typedef struct obj074PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj074PlayerAct1_StructArg;
extern obj074PlayerAct1_StructOuter *D_801BBCD0;
extern obj074PlayerAct1_StructOuter *D_801BBCD8;

void obj074PlayerAct1(obj074PlayerAct1_StructArg *arg0, s32 arg1) {
    f32 radius;
    f32 sine;

    radius = 35.0f;
    sine = func_8001EAD0(D_801BBCD0->inner->angle);
    if (D_801C3DC8(arg0, D_801BBCD0->inner->x - sine * 40.0, D_801BBCD0->inner->y + 20.0f,
            D_801BBCD0->inner->z - func_8001EB64(D_801BBCD0->inner->angle) * 40.0,
            D_801BBCD0->inner->x, D_801BBCD0->inner->y + 17.0f, D_801BBCD0->inner->z, 0.2f, radius) == 0) {
        func_8011AAF4(D_8025CF00, 0x4B1, arg0, 2, 1, 0.0f,
            D_801BBCD8->inner->a, D_801BBCD8->inner->b, D_801BBCD8->inner->c, 0.0f,
            D_801BBCD8->inner->d, D_801BBCD8->inner->e, D_801BBCD8->inner->f, 0.0f, radius, -1, -1);
        arg0->state = 0;
        func_801C2F0C(1, NULL);
        func_801FBB20();
        gobjSetMidProc((s32) arg0, obj074WaitFlag138);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef obj074PlayerAct1_StructArg
#undef obj074PlayerAct1_StructInner
#undef obj074PlayerAct1_StructOuter
#undef obj074WaitFlag138
#undef obj074WaitFlag138_Struct
#undef obj074WaitFlag138_StructInner
#define obj074WaitFlag138 obj074WaitFlag138__obj074PlayerAct1
#undef obj074WaitFlag138

#define gobjSetMidProc gobjSetMidProc__obj074WaitFlag138
#define obj074Idle obj074Idle__obj074WaitFlag138



extern void gobjSetMidProc(s32, void *);
extern void obj074Idle(s32 arg0, s32 arg1);

void obj074WaitFlag138(s32 arg0, struct obj074WaitFlag138_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj074Idle);
    }
}
#undef gobjSetMidProc
#undef obj074Idle


void obj074Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_80164F40 D_80164F40__obj074ChildADelay
#define D_80258FE0 D_80258FE0__obj074ChildADelay
#define func_8024A610_V func_8024A610_V__obj074ChildADelay
#define obj074ChildAWaitFlag132 obj074ChildAWaitFlag132__obj074ChildADelay
#define obj074ChildAWaitFlag132_Arg obj074ChildAWaitFlag132_Arg__obj074ChildADelay
#define obj074ChildAWaitFlag132_Inner obj074ChildAWaitFlag132_Inner__obj074ChildADelay
#define obj074ChildAWaitFlag132_Obj obj074ChildAWaitFlag132_Obj__obj074ChildADelay
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_8024A610_V;
extern func_8024A610_V D_80164F40;
struct obj074ChildAWaitFlag132_Arg {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj074ChildAWaitFlag132_Inner {
    u8 pad[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj074ChildAWaitFlag132_Obj {
    u8 pad[0x30];
    struct obj074ChildAWaitFlag132_Inner *unk30;
};
void obj074ChildAWaitFlag132(struct obj074ChildAWaitFlag132_Arg *arg0, struct obj074ChildAWaitFlag132_Obj **arg1);


typedef struct obj074ChildAInit_StructInner {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj074ChildAInit_StructInner;
typedef struct obj074ChildAInit_StructNode {
    u8 pad[0x30];
    obj074ChildAInit_StructInner *unk30;
} obj074ChildAInit_StructNode;
typedef struct obj074ChildAInit_StructCtx {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    f32 unk90, unk94, unk98;
} obj074ChildAInit_StructCtx;
extern u8 D_80258FE0[];

void obj074ChildAInit(obj074ChildAInit_StructCtx *arg0, obj074ChildAInit_StructNode **arg1) {
    func_8024A610_V sp20 = D_80164F40;

    sp20.b = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x4B3, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32) D_80258FE0 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = 0.06f;
    (*arg1)->unk30->unk1C = 0.06f;
    (*arg1)->unk30->unk20 = 0.06f;
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    arg0->unk3C = 0;
    *(s16 *)&arg0->unk90 = 0;
    gobjSetMidProc((s32)arg0, obj074ChildAWaitFlag132);
}
#undef D_80164F40
#undef D_80258FE0
#undef func_8024A610_V
#undef obj074ChildAWaitFlag132
#undef obj074ChildAWaitFlag132_Arg
#undef obj074ChildAWaitFlag132_Inner
#undef obj074ChildAWaitFlag132_Obj



struct obj074ChildAWaitFlag132_Arg {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj074ChildAWaitFlag132_Inner {
    u8 pad[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj074ChildAWaitFlag132_Obj {
    u8 pad[0x30];
    struct obj074ChildAWaitFlag132_Inner *unk30;
};

void obj074ChildAWaitFlag132(struct obj074ChildAWaitFlag132_Arg *arg0, struct obj074ChildAWaitFlag132_Obj **arg1) {
    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];

    if (arg0->unk3C == 0) {
        goto case0;
    }
    if (arg0->unk3C == 1) {
        goto case1;
    }
    if (arg0->unk3C != 2) {
        goto end;
    }
    goto case2;

case0:
    (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B + 2;
    if ((*arg1)->unk30->unk4B >= 0x9F) {
        (*arg1)->unk30->unk4B = 0xC8;
        arg0->unk3C = 1;
    }
    goto end;

case1:
    (*arg1)->unk30->unk4B = randInt(0x1E, arg1) + 0xAA;
    if (func_80133A24(0x132) != 0) {
        arg0->unk3C = 2;
    }
    goto end;

case2:
    (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - 4;
    if ((*arg1)->unk30->unk4B < 4) {
        gobjDestroy(arg0);
    }

end:
    return;
}

#define obj074ChildBWaitFlag132 obj074ChildBWaitFlag132__obj074ChildBInit

extern void obj074ChildBWaitFlag132();

#undef obj074ChildBWaitFlag132
#define obj074ChildBWaitFlag132 obj074ChildBWaitFlag132__obj074ChildBInit_1b276c4b
extern void obj074ChildBWaitFlag132();

void obj074ChildBInit(s32 arg0, func_8024A610_Node **arg1) {
    func_8024A610_V sp28;

    sp28 = D_80164F40;
    sp28.b = 0x80000600;
    dobjCreate((void *) arg0, &sp28);
    gobjCollectDobjs((void *) arg0);
    func_8012C89C((void *) arg0, 0, 0x4B2, 0);
    func_8012D814(arg0, 0x4B2, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32) ((u32) &D_80175C58 | 0x40000000);
    (*arg1)->unk30->unk18 = 0.0500000007f;
    (*arg1)->unk30->unk1C = 0.0500000007f;
    (*arg1)->unk30->unk20 = 0.0500000007f;
    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    gobjSetMidProc(arg0, obj074ChildBWaitFlag132);
}
#undef obj074ChildBWaitFlag132
#define obj074ChildBWaitFlag132 obj074ChildBWaitFlag132__obj074ChildBInit
#undef obj074ChildBWaitFlag132


typedef struct obj074ChildBWaitFlag132_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj074ChildBWaitFlag132_In;
typedef struct obj074ChildBWaitFlag132_Obj {
    u8 pad0[0x30];
    obj074ChildBWaitFlag132_In *unk30;
} obj074ChildBWaitFlag132_Obj;
typedef struct obj074ChildBWaitFlag132_K {
    u8 pad0[0x5C];
    s32 unk5C;
} obj074ChildBWaitFlag132_K;
typedef struct obj074ChildBWaitFlag132_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x3];
    obj074ChildBWaitFlag132_K *unk94;
    u8 pad98[0xE];
    u16 unkA6;
} obj074ChildBWaitFlag132_Struct;


#define obj074ChildBWaitFlag132_Struct obj074ChildBWaitFlag132_Struct__obj074ChildBWaitFlag132


typedef struct obj074ChildBWaitFlag132_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj074ChildBWaitFlag132_StructIn;
typedef struct obj074ChildBWaitFlag132_StructObj {
    u8 pad0[0x30];
    obj074ChildBWaitFlag132_StructIn *unk30;
} obj074ChildBWaitFlag132_StructObj;
typedef struct obj074ChildBWaitFlag132_StructK {
    u8 pad0[0x5C];
    s32 unk5C;
} obj074ChildBWaitFlag132_StructK;
typedef struct obj074ChildBWaitFlag132_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x3];
    obj074ChildBWaitFlag132_StructK *unk94;
    u8 pad98[0xE];
    u16 unkA6;
} obj074ChildBWaitFlag132_Struct;

void obj074ChildBWaitFlag132(obj074ChildBWaitFlag132_Struct *arg0, obj074ChildBWaitFlag132_StructObj **arg1) {
    s32 flag;
    f32 v[3];
    f32 angle;
    s32 counter;
    s32 randomAngle;
    f32 zero;
    f32 sine;
    f32 cosine;
    obj074ChildBWaitFlag132_StructIn *p;

    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    gobjCollectDobjs(arg0->unk94);
    func_8013A334(v, D_8008DA88, arg0->unk94->unk5C, arg0->unk90);
    D_80006214(arg0);
    (*arg1)->unk30->unk4 = v[0];
    (*arg1)->unk30->unk8 = v[1] + 4.0;
    (*arg1)->unk30->unkC = v[2];
    counter = arg0->unkA6;
    flag = arg0->unk90 == (counter % 32);
    arg0->unkA6 = counter + 1;
    if (flag) {
        randomAngle = D_8012C6B4(0x2000);
        angle = randomAngle;
        sine = func_8001EAD0((s16)angle);
        cosine = func_8001EB64((s16)angle);
        p = (*arg1)->unk30;
        zero = 0.0f;
        fxPoolSpawn((f64)sine + (f64)p->unk4, p->unk8, (f64)cosine + (f64)p->unkC, zero, 0.300000012f, zero, 5);
    }
    if (func_80133A24(0x132) != 0) {
        (*arg1)->unk30->unk4B -= 2;
        if ((*arg1)->unk30->unk4B < 0x14) {
            gobjDestroy(arg0);
        }
    } else {
        p = (*arg1)->unk30;
        if (p->unk4B < 0xC4) {
            p->unk4B += 4;
        }
    }
}
#undef obj074ChildBWaitFlag132_Struct



void obj074LightFlicker(u8 *arg0, s32 arg1) {
    s32 v;

    v = (*(u16 *)(arg0 + 0x96))++;
    D_801BBDA0[0x55] = (u32)((f64)func_8001EB64((s16)((s16)(v * 0x64) & 0x1FFF)) * 25.5 + 229.5);
    D_801BBDA0[0x59] = (u32)((f64)func_8001EB64((s16)((s16)(v * 0x6E) & 0x1FFF)) * 25.5 + 229.5);
}


struct obj074PartsAnimate_StructSub {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4B - 0x14];
    u8 unk4B;
};

struct obj074PartsAnimate_StructMid {
    u8 pad0[0x30];
    struct obj074PartsAnimate_StructSub *unk30;
};

struct obj074PartsAnimate_StructArg1 {
    u8 pad0[0x10];
    struct obj074PartsAnimate_StructMid *unk10;
};

struct obj074PartsAnimate_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
    s16 unk94;
};

void obj074PartsAnimate(struct obj074PartsAnimate_StructArg0 *arg0, struct obj074PartsAnimate_StructArg1 *arg1) {
    struct obj074PartsAnimate_StructSub *temp_v0;
    u8 temp_v1;

    temp_v0 = arg1->unk10->unk30;
    temp_v0->unk12 = (s16) (temp_v0->unk12 - 0x36) & 0x1FFF;
    temp_v0 = arg1->unk10->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B + arg0->unk94);
    temp_v1 = arg1->unk10->unk30->unk4B;
    if (((s32) temp_v1 >= 0x9A) || ((s32) temp_v1 < 0x25)) {
        arg0->unk94 = (s16) -arg0->unk94;
    }
    arg0->unk90 = (u16) (arg0->unk90 + 1);
    arg0->unk92 = (u16) (arg0->unk92 - 1);
}


struct obj074CreateChild_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct obj074CreateChild_Obj {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[3];
    s32 unk94;
};

extern struct obj074CreateChild_Obj *func_8012C4D0(s32, struct obj074CreateChild_Struct, s32);
extern struct obj074CreateChild_Struct D_80258DB8;

void obj074CreateChild(s32 arg0, u8 arg1) {
    struct obj074CreateChild_Obj *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_80258DB8, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg1;
        temp_v0->unk94 = arg0;
    }
}


struct obj074CreateChild2_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

extern struct obj074CreateChild_Struct D_80258DA4;

void obj074CreateChild2(f32 arg0, f32 arg1, f32 arg2) {
    struct obj074CreateChild2_Obj *temp_v0;

    temp_v0 = (struct obj074CreateChild2_Obj *) func_8012C4D0(D_801BBC2C, D_80258DA4, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
    }
}


/* hh-owned-pool obj074CamLine28D 8025CFB4 8025CFC8 */
/* hh-owned-pool obj074Sound 8025CFC8 8025CFE0 */
/* hh-owned-pool obj074Effects 8025CFE0 8025CFE8 */
/* hh-owned-pool obj074CamLine383 8025CFE8 8025CFF0 */
/* hh-owned-pool obj074StartBattle 8025CFF0 8025CFFC */
/* hh-owned-pool obj074CamReturn 8025CFFC 8025D004 */
/* hh-owned-pool obj074PlayerActs 8025D008 8025D020 */
/* hh-owned-pool obj074PlayerAct1 8025D024 8025D028 */
/* hh-owned-pool obj074ChildAInit 8025D028 8025D02C */
/* hh-owned-pool obj074ChildBInit 8025D02C 8025D030 */
/* hh-owned-pool obj074ChildBWaitFlag132 8025D030 8025D034 */
/* hh-owned-pool obj074LightFlicker 8025D038 8025D058 */
/* Readonly constants retained after the last ASM donor became C. */


/* hh-placed-function obj074CamLine28D */
/* hh-placed-function obj074PlayerAct5 */
