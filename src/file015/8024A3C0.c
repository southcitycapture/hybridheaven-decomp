#include "common.h"

extern f32 D_802592E0;
extern f32 D_802592E4;
extern f32 D_802592E8;
extern f32 D_802592EC;
extern f32 D_802592F0;
extern f32 D_802592F4;
extern f32 D_802592F8;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 D_801C2F0C(s32, void *);
extern s32 D_8025A2C0;
extern s32 gobjCreateChild(void *, void *);
extern s32 func_80126CC0(void *, void *);
extern s32 func_80133A24(s32);
extern s32 func_801C2FF8(void);
extern s32 func_801C3B5C(void);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_802534DC[];
extern u8 D_80253524[];
extern u8 D_80253738[];
extern u8 D_802538B8[];
extern const u8 D_802591F0[];
extern const u8 D_8025922C[];
#define obj060Delay obj060Delay__decl
extern u8 obj060Delay[];
#define obj060Actor30Message4 obj060Actor30Message4__decl
extern u8 obj060Actor30Message4[];
#define obj060Actor30WaitMessage obj060Actor30WaitMessage__decl
extern u8 obj060Actor30WaitMessage[];
extern void *D_80253474;
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_800179B0(void *);
extern void sndPlay(s32);
extern void func_800208C4(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80126EAC(void *, s32);
extern void func_80133980(s32);
extern void func_801339D0(s32);
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801FBB20(void);
extern void func_801FBB30(void);
extern void obj060PlayerAct2(s32 arg0, s32 arg1);
extern void obj060WaitCue(s32 arg0, s32 arg1);
extern void obj060PlayerAct1();
extern void obj060Idle(s32 arg0, s32 arg1);
extern void obj060Actor30Place();
extern void obj060Actor30Message1(s32 arg0, s32 arg1);
extern void obj060Actor30Message2();

#define obj060WaitPlayer obj060WaitPlayer__func_8024A3C0
#define obj060Idle obj060Idle__func_8024A3C0

/* Forward declarations needed because this function sits before obj060WaitPlayer in the file. */
struct obj060WaitPlayer_Arg;
void obj060WaitPlayer(struct obj060WaitPlayer_Arg *arg0, s32 arg1);

extern void obj060Idle(s32 arg0, s32 arg1);

typedef struct func_8024A3C0_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} func_8024A3C0_Arg0;
void func_8024A3C0(struct obj060WaitPlayer_Arg *arg0, s32 arg1) {
    if (func_80126CC0(arg0, (void *)func_80126EAC) != 0) {
        if (func_80133A24(0x76) != 0) {
            gobjSetMidProc(arg0, (void *)obj060Idle);
            return;
        }
        ((func_8024A3C0_Arg0 *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj060WaitPlayer);
    }
}
#undef obj060WaitPlayer
#undef obj060Idle

#define obj060PlayerAct2 obj060PlayerAct2__obj060WaitPlayer
#define obj060Actor30Message1_Struct s32
#define obj049Actor30Message3_Obj obj060WaitPlayer_Arg
struct obj060WaitPlayer_Arg {
    u8 pad[0x3C];
    s16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
};
#undef obj060Actor30Message1_Struct
#undef obj049Actor30Message3_Obj

typedef struct obj060Actor30Message1_Struct {
    s32 a, b, c;
} obj060Actor30Message1_Struct;

struct obj060WaitPlayer_StructIn {
    u8 pad[0x40];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
};

struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_StructIn *unkDC;
};

extern void obj060PlayerAct2(s32 arg0, s32 arg1);
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;

void obj060WaitPlayer(struct obj060WaitPlayer_Arg *arg0, s32 arg1) {
    if (func_801C3D20(-380.0f, -540.0f, 40.0f) != 0) {
        func_80133980(0x76);
        func_801339D0(0x73);
        func_801C3B2C(2);
        func_801C3B10(1);
        D_801BBBF0.unkDC->unk40 = 0.0f;
        D_801BBBF0.unkDC->unk48 = 0.0f;
        D_8025A2C0 = gobjCreateChild(arg0, &D_80253474);
        arg0->unk3C = 0;
        func_801FBB30();
        sndPlay(7);
        gobjSetMidProc(arg0, &obj060PlayerAct2);
    }
}
#undef obj060PlayerAct2

#define obj060Message1 obj060Message1__obj060PlayerAct2

struct obj060Message1_Obj;
void obj060Message1(struct obj060Message1_Obj *arg0, s32 arg1);
typedef struct obj060PlayerAct2_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} obj060PlayerAct2_Struct;

extern const f32 D_802592E0__load_obj060PlayerAct2;
void obj060PlayerAct2(s32 arg0, s32 arg1) {
    obj060PlayerAct2_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = -370.0f;
        sp18.unk4 = -540.0f;
        sp18.unk8 = D_802592E0__load_obj060PlayerAct2;
        sp18.unkC = 0x1100;
        sp18.unk10 = 0x0168003E;
        sp18.unk14 = 1.0f;
        sp18.unk18 = 0;
        sp18.unk1A = 0x5A;
        func_801C2F0C(2, &sp18.unk0);
        func_800208C4(0x7C);
        gobjSetMidProc((void *)arg0, obj060Message1);
    }
}
#undef obj060Message1


typedef struct obj060Message1_Struct {
    s16 unk00;
    s16 pad02;
    s32 unk04;
    f32 unk08;
    s16 unk0C;
    s16 pad0E;
} obj060Message1_Struct;

typedef struct obj060Message1_Obj {
    u8 pad00[0x3C];
    s16 unk3C;
} obj060Message1_Obj;


#undef obj060Delay
#define gobjSetMidProc gobjSetMidProc__obj060Message1
#define obj060Message1_Obj obj060Message1_Obj__obj060Message1
#define obj060Message1_Struct obj060Message1_Struct__obj060Message1
#define obj060Delay obj060Delay__obj060Message1
#define obj060Delay_Struct obj060Delay_Struct__obj060Message1
extern void gobjSetMidProc(void *, void *);
typedef struct obj060Delay_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj060Delay_Struct;
void obj060Delay(obj060Delay_Struct *arg0, s32 arg1);


typedef struct obj060Message1_Struct {
    s16 unk00;
    s16 pad02;
    s32 unk04;
    f32 unk08;
    s16 unk0C;
    s16 pad0E;
    f32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} obj060Message1_Struct;

typedef struct obj060Message1_Obj {
    u8 pad00[0x3C];
    s16 unk3C;
} obj060Message1_Obj;

void obj060Message1(obj060Message1_Obj *arg0, s32 arg1) {
    obj060Message1_Struct sp18;

    if (func_801C3B5C() == 4) {
        sp18.unk00 = 0;
        sp18.unk04 = 0x0348007A;
        sp18.unk0C = 0x14;
        sp18.unk08 = 10.0f;
        func_801C2F0C(3, &sp18);
        func_800179B0(D_802534DC);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj060Delay);
    }
}
#undef gobjSetMidProc
#undef obj060Message1_Obj
#undef obj060Message1_Struct
#undef obj060Delay
#undef obj060Delay_Struct
#define obj060Delay obj060Delay__decl

#undef obj060Delay
#define gobjSetMidProc gobjSetMidProc__obj060Delay
#define obj060CamLine143 obj060CamLine143__obj060Delay
extern void gobjSetMidProc(void *, void *);


typedef struct obj060Delay_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj060Delay_Struct;
extern void obj060CamLine143();

void obj060Delay(obj060Delay_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x16) {
        gobjSetMidProc(arg0, obj060CamLine143);
    }
}
#undef gobjSetMidProc
#undef obj060CamLine143
#define obj060Delay obj060Delay__decl

/* Readonly diagnostics, formerly _ro_obj060CamLine143.s. */
const u8 D_802591F0[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s07provdemo.c";

#define obj060WaitCue obj060WaitCue__obj060CamLine143

void obj060WaitCue(s32 arg0, s32 arg1);

typedef struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj060CamLine143_StructG;

#define GG ((obj060CamLine143_StructG *)&D_801BBBF0)

extern const f32 D_802592E4__load_obj060CamLine143;
extern const f32 D_802592E8__load_obj060CamLine143;
extern const f32 D_802592EC__load_obj060CamLine143;
extern const f32 D_802592F0__load_obj060CamLine143;
extern const f32 D_802592F4__load_obj060CamLine143;
extern s32 func_800178E8(void);
void obj060CamLine143(s32 arg0, s32 arg1) {
    struct { s16 unk00; s32 unk04; f32 unk08; u8 pad[0x14]; } sp;

    if (func_800178E8() != 0) {
        func_80133980(0x73);
        sp.unk00 = 0x1100;
        sp.unk04 = 0x0348007A;
        sp.unk08 = 10.0f;
        D_801C2F0C(4, &sp);
        GG->unk1E8 = (D_802592E4__load_obj060CamLine143);
        GG->unk1EC = (D_802592E8__load_obj060CamLine143);
        GG->unk1F0 = (D_802592EC__load_obj060CamLine143);
        GG->unk1F4 = -75.0f;
        GG->unk1F8 = (D_802592F0__load_obj060CamLine143);
        GG->unk1FC = (D_802592F4__load_obj060CamLine143);
        func_8011AAF4(D_802591F0, 0x143, (void *)arg0, 0, 1, 0.0f, GG->unk1E8, GG->unk1EC, GG->unk1F0, 0.0f, GG->unk1F4, GG->unk1F8, GG->unk1FC, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc((void *)arg0, (void *)obj060WaitCue);
    }
}
#undef obj060WaitCue

#define obj060PlayerAct1 obj060PlayerAct1__obj060WaitCue

extern void obj060PlayerAct1();

void obj060WaitCue(s32 arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, obj060PlayerAct1);
    }
}
#undef obj060PlayerAct1

/* Readonly diagnostics, formerly _ro_obj060PlayerAct1.s. */
const u8 D_8025922C[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s07provdemo.c";

#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj060PlayerAct1
typedef struct obj060Actor30Message1_Struct_ { unsigned char pad[12]; } obj060Actor30Message1_Struct;
struct obj049Actor30Message3_Obj { unsigned char pad[0x5C]; int unk5C; };

typedef struct obj060PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj060PlayerAct1_StructB;
typedef struct obj060PlayerAct1_StructA {
    u8 pad[0x2C];
    obj060PlayerAct1_StructB *p;
} obj060PlayerAct1_StructA;

extern obj060PlayerAct1_StructA *D_801BBCD0;
extern obj060PlayerAct1_StructA *D_801BBCD8;

extern const f32 D_802592F8__load_obj060PlayerAct1;
#define D_801BBCD0 D_801BBCD0__obj060PlayerAct1_9f8ff9c9
#define D_801BBCD8 D_801BBCD8__obj060PlayerAct1_9f8ff9c9


struct obj060PlayerAct1_StructCamera {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
};
struct obj060PlayerAct1_StructCameraObj {
    u8 pad[0x2C];
    struct obj060PlayerAct1_StructCamera *p;
};
extern struct obj060PlayerAct1_StructA *D_801BBCD0;
extern struct obj060PlayerAct1_StructA *D_801BBCD8;
#define SUBJECT (((struct obj060PlayerAct1_StructCameraObj *)D_801BBCD0)->p)
#define CAMERA (((struct obj060PlayerAct1_StructCameraObj *)D_801BBCD8)->p)
extern u8 D_8025922C__load_obj060PlayerAct1[];

void obj060PlayerAct1(void *arg0, s32 arg1) {
    s32 status;
    f32 sine;

    sine = func_8001EAD0(SUBJECT->s12);
    status = func_801C3DC8(arg0, (f32)((f64)SUBJECT->f4 - (f64)sine * 30.0), SUBJECT->f8 + 20.0f,
                      (f32)((f64)SUBJECT->fC - (f64)func_8001EB64(SUBJECT->s12) * 30.0),
                      SUBJECT->f4, SUBJECT->f8 + 17.0f, SUBJECT->fC, D_802592F8, 35.0f);
    if (status == 0) {
        func_8011AAF4(D_8025922C__load_obj060PlayerAct1, 0x15E, arg0, 2, 1, 0.0f, CAMERA->f30, CAMERA->f34, CAMERA->f38, 0.0f, CAMERA->f3C, CAMERA->f40, CAMERA->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_800208C4(0x26);
        func_800208C4(0x27);
        func_800208C4(0x28);
        func_800208C4(0x29);
        gobjSetMidProc(arg0, obj060Idle);
    }
}
#undef SUBJECT
#undef CAMERA
#undef D_801BBCD0
#undef D_801BBCD8
#undef obj060Actor30Message1_Struct


void obj060Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj060Actor30Place obj060Actor30Place__obj060Actor30Load

extern void obj060Actor30Place();

void obj060Actor30Load(s32 arg0, s32 arg1) {
    func_8013B570(arg0, 0x30, 0, 4, obj060Actor30Place);
}
#undef obj060Actor30Place

#define obj060Actor30Message1 obj060Actor30Message1__obj060Actor30Place

struct obj060Actor30Place_Inner {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct obj060Actor30Place_Obj {
    u8 pad[0x2C];
    struct obj060Actor30Place_Inner *unk2C;
};

extern void obj060Actor30Message1(s32 arg0, s32 arg1);

void obj060Actor30Place(void *arg0, struct obj060Actor30Place_Obj **arg1) {
    (*arg1)->unk2C->unk4 = -70.0f;
    (*arg1)->unk2C->unk8 = -200.0f;
    (*arg1)->unk2C->unkC = -540.0f;
    (*arg1)->unk2C->unk12 = 0x1800;
    gobjSetMidProc(arg0, (void *) obj060Actor30Message1);
}
#undef obj060Actor30Message1




extern obj060Actor30Message1_Struct D_802534A0;

void obj060Actor30Message1(s32 arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_8013A1B4(arg1, D_802534A0, 0xFFFFFF);
        func_800179B0(D_80253524);
        gobjSetMidProc((void *) arg0, (void *) obj060Actor30Message2);
    }
}



#define D_801BBBF0 D_801BBBF0__obj060Actor30Message2
#define D_8024AC24 D_8024AC24__obj060Actor30Message2
#define D_802534AC D_802534AC__obj060Actor30Message2
#define D_8025360C D_8025360C__obj060Actor30Message2
#define D_80259268 D_80259268__obj060Actor30Message2
#define D_802592FC D_802592FC__obj060Actor30Message2
#define D_80259300 D_80259300__obj060Actor30Message2
#define D_80259304 D_80259304__obj060Actor30Message2
#define D_80259308 D_80259308__obj060Actor30Message2
#define D_8025930C D_8025930C__obj060Actor30Message2
#define gobjSetMidProc gobjSetMidProc__obj060Actor30Message2
#define func_80010550 func_80010550__obj060Actor30Message2
#define func_800178E8 func_800178E8__obj060Actor30Message2
#define func_8013A1B4 func_8013A1B4__obj060Actor30Message2
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj060Actor30Message2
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
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;
typedef struct obj049Actor30Message4_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30Message4_G;
#define G_DD0 ((obj049Actor30Message4_G *)&D_801BBBF0)
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32);
extern s32 func_800178E8(void);
extern void func_8013A1B4();
typedef struct obj049Actor30Message4_Arg {
    u8 pad[0x5C];
    s32 unk5C;
} obj049Actor30Message4_Arg;


struct obj060Actor30Message2_Vec { s32 a, b, c; };
extern struct obj060Actor30Message2_Vec D_802534AC;
extern u8 D_8025360C[];
extern const u8 D_80259268[];
extern u8 D_8024AC24[];
extern f32 D_802592FC;
extern f32 D_80259300;
extern f32 D_80259304;
extern f32 D_80259308;
extern f32 D_8025930C;

void obj060Actor30Message2(arg0, arg1)
obj049Actor30Message4_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (func_80010550(arg1, t) != 0) {
        if (func_800178E8() != 0) {
            func_8013A1B4(arg1, D_802534AC, 0xFFFFFF);
            func_800179B0(D_8025360C);
            G_DD0->unk1E8 = -110.5f;
            G_DD0->unk1EC = D_802592FC;
            G_DD0->unk1F0 = D_80259300;
            G_DD0->unk1F4 = D_80259304;
            G_DD0->unk1F8 = D_80259308;
            G_DD0->unk1FC = D_8025930C;
            func_8011AAF4(D_80259268, 0x1B8, arg0, 0, 1, 0.0f, G_DD0->unk1E8, G_DD0->unk1EC, G_DD0->unk1F0, 0.0f, G_DD0->unk1F4, G_DD0->unk1F8, G_DD0->unk1FC, 0.0f, 35.0f, -1, -1);
            gobjSetMidProc(arg0, D_8024AC24);
        }
    }
}
#undef G_DD0
#undef D_801BBBF0
#undef D_8024AC24
#undef D_802534AC
#undef D_8025360C
#undef D_80259268
#undef D_802592FC
#undef D_80259300
#undef D_80259304
#undef D_80259308
#undef D_8025930C
#undef gobjSetMidProc
#undef func_80010550
#undef func_800178E8
#undef func_8013A1B4
#undef obj060WaitPlayer_StructBBF0

typedef struct obj060Actor30Message3_Vec {
    s32 a, b, c;
} obj060Actor30Message3_Vec;
typedef struct obj060Actor30Message3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj060Actor30Message3_Struct;
extern obj060Actor30Message3_Vec D_802534B8;

extern u16 func_80010550(u32 **, void *);
extern s32 func_800178E8(void);
void obj060Actor30Message3(arg0, arg1)
obj060Actor30Message3_Struct *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (func_80010550(arg1, t) != 0) {
        if (func_800178E8() != 0) {
            func_8013A1B4(arg1, D_802534B8, 0xFFFFFF);
            func_800179B0(D_80253738);
            gobjSetMidProc(arg0, obj060Actor30Message4);
        }
    }
}


#undef obj060Actor30Message4


#define D_802534C4 D_802534C4__obj060Actor30Message4
#define D_80253800 D_80253800__obj060Actor30Message4
#define gobjSetMidProc gobjSetMidProc__obj060Actor30Message4
#define func_80010550 func_80010550__obj060Actor30Message4
#define func_800178E8 func_800178E8__obj060Actor30Message4
#define func_8013A1B4 func_8013A1B4__obj060Actor30Message4
#define obj060Actor30Message1_Struct obj060Actor30Message1_Struct__obj060Actor30Message4
#define obj060Actor30Message5 obj060Actor30Message5__obj060Actor30Message4
extern void obj060Actor30Message4();
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32);
extern s32 func_800178E8(void);
extern void func_8013A1B4();
typedef struct obj049Actor30CamLine3B0_Arg {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
} obj049Actor30CamLine3B0_Arg;
typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;

#undef obj060Actor30Message5
extern void obj060Actor30Message5();
extern obj060Actor30Message1_Struct D_802534C4;
extern u8 D_80253800[];
void obj060Actor30Message4(arg0, arg1)
obj049Actor30CamLine3B0_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (func_80010550(arg1, t) != 0) {
        if (func_800178E8() != 0) {
            func_8013A1B4(arg1, D_802534C4, 0xFFFFFF);
            func_800179B0(D_80253800);
            gobjSetMidProc(arg0, obj060Actor30Message5);
        }
    }
}
#undef D_802534C4
#undef D_80253800
#undef gobjSetMidProc
#undef func_80010550
#undef func_800178E8
#undef func_8013A1B4
#undef obj060Actor30Message1_Struct
#undef obj060Actor30Message5
#define obj060Actor30Message4 obj060Actor30Message4__decl

struct obj060Actor30Message5_Vec { s32 a, b, c; };
extern struct obj060Actor30Message5_Vec D_802534D0;
extern u16 func_80010550(u32 **, void *);
extern s32 func_800178E8(void);
void obj060Actor30Message5(arg0, arg1)
struct obj060Actor30Message3_Struct *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (func_80010550(arg1, t) != 0) {
        if (func_800178E8() != 0) {
            func_8013A1B4(arg1, D_802534D0, 0xFFFFFF);
            func_800179B0(D_802538B8);
            gobjSetMidProc(arg0, obj060Actor30WaitMessage);
        }
    }
}



#undef obj060Actor30WaitMessage
/* Readonly diagnostics, formerly _ro_named_d41dca6b2068526e.s. */
const u8 D_80259268[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s07provdemo.c";

/* Readonly diagnostics, formerly _ro_named_6e315b2112d7932f.s. */
const u8 D_802592A4[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s07provdemo.c";

#define D_8011AAF4 D_8011AAF4__obj060Actor30WaitMessage
#define D_801BBBF0 D_801BBBF0__obj060Actor30WaitMessage
#define D_8024AF34 D_8024AF34__obj060Actor30WaitMessage
#define D_802592A4 D_802592A4__obj060Actor30WaitMessage
#define gobjSetMidProc gobjSetMidProc__obj060Actor30WaitMessage
#define func_80010550 func_80010550__obj060Actor30WaitMessage
#define func_800178E8 func_800178E8__obj060Actor30WaitMessage
#define obj060WaitPlayer_StructBBF0 obj060WaitPlayer_StructBBF0__obj060Actor30WaitMessage
#define obj060WaitPlayer_Sub obj060WaitPlayer_Sub__obj060Actor30WaitMessage
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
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
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32);
extern s32 func_800178E8(void);


struct obj060Actor30WaitMessage_Struct {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x1C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 pad3[3];
    s32 unk54;
    u8 pad4[4];
    s32 unk5C;
};
struct obj060Actor30WaitMessage_Glob {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
#define GX ((struct obj060Actor30WaitMessage_Glob *)&D_801BBBF0)
extern const u8 D_802592A4[];
extern u8 D_8024AF34[];
extern f32 D_80259310__load_obj060Actor30WaitMessage;
extern f32 D_80259314__load_obj060Actor30WaitMessage;
extern f32 D_80259318__load_obj060Actor30WaitMessage;
extern f32 D_8025931C__load_obj060Actor30WaitMessage;
extern f32 D_80259320__load_obj060Actor30WaitMessage;

void obj060Actor30WaitMessage(struct obj060Actor30WaitMessage_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;
    if (func_80010550(arg1, t) != 0) {
        if (func_800178E8() != 0) {
            GX->unk1E8 = D_80259310__load_obj060Actor30WaitMessage;
            GX->unk1EC = D_80259314__load_obj060Actor30WaitMessage;
            GX->unk1F0 = D_80259318__load_obj060Actor30WaitMessage;
            GX->unk1F4 = -75.0f;
            GX->unk1F8 = D_8025931C__load_obj060Actor30WaitMessage;
            GX->unk1FC = D_80259320__load_obj060Actor30WaitMessage;
            D_8011AAF4(D_802592A4, 0x1FE, arg0, 0, 1, 0.0f, GX->unk1E8, GX->unk1EC, GX->unk1F0, 0.0f, GX->unk1F4, GX->unk1F8, GX->unk1FC, 0.0f, 35.0f, -1, -1);
            arg0->unk2C |= 0x3E0;
            arg0->unk4C = 2;
            arg0->unk4D = 0xF;
            arg0->unk4E = 2;
            arg0->unk4F = 0;
            arg0->unk50 = 0;
            arg0->unk54 = 1;
            gobjSetMidProc(arg0, D_8024AF34);
        }
    }
}
#undef GX
#undef D_8011AAF4
#undef D_801BBBF0
#undef D_8024AF34
#undef D_802592A4
#undef gobjSetMidProc
#undef func_80010550
#undef func_800178E8
#undef obj060WaitPlayer_StructBBF0
#undef obj060WaitPlayer_Sub
#define obj060Actor30WaitMessage obj060Actor30WaitMessage__decl

#define obj060Actor30Cue obj060Actor30Cue__obj060Actor30BlendMotion
struct obj060Actor30Cue_Struct {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
};
void obj060Actor30Cue(struct obj060Actor30Cue_Struct *arg0, s32 arg1);
struct obj060Actor30BlendMotion_V { s32 a, b, c; };
struct obj060Actor30BlendMotion_B { u8 pad[0x12]; s16 unk12; };
struct obj060Actor30BlendMotion_A { u8 pad[0x2C]; struct obj060Actor30BlendMotion_B *unk2C; };
struct obj060Actor30BlendMotion_P { u8 pad[0x3C]; s16 unk3C; u8 pad2[0x1E]; s32 unk5C; };
extern s32 func_80011140(void *, s32, struct obj060Actor30BlendMotion_V, s32);
extern struct obj060Actor30BlendMotion_V D_80253488;
extern struct obj060Actor30BlendMotion_V D_80253494;

void obj060Actor30BlendMotion(arg0, arg1)
struct obj060Actor30BlendMotion_P *arg0;
struct obj060Actor30BlendMotion_A **arg1;
{
    s32 t = arg0->unk5C;
    (*arg1)->unk2C->unk12 += 0xB6;
    if (func_80011140(arg1, t, D_80253488, 0x14) != 0) {
        if ((*arg1)->unk2C->unk12 >= 0x2400) {
            func_8013A1B4(arg1, D_80253494, 0xFFFFFF);
            (*arg1)->unk2C->unk12 = 0x400;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj060Actor30Cue);
        }
    }
}
#undef obj060Actor30Cue




extern u16 func_80010550(u32 **, void *);
void obj060Actor30Cue(struct obj060Actor30Cue_Struct *arg0, s32 arg1) {
    s32 value;

    value = arg0->unk5C;
    func_80010550(arg1, value);
    if (arg0->unk3C++ == 0x3C) {
        func_80133980(0x73);
        gobjDestroy(arg0);
    }
}


/* C-owned readonly prefix; private loads retain scheduling. */
static const f32 D_802592E0__rodata[] = {0.20000000298023224f};
static const f32 D_802592E4__rodata[] = {-398.79998779296875f};
static const f32 D_802592E8__rodata[] = {-260.5f};
static const f32 D_802592EC__rodata[] = {-533.9000244140625f};
static const f32 D_802592F0__rodata[] = {-190.60000610351562f};
static const f32 D_802592F4__rodata[] = {-568.7000122070312f};
static const f32 D_802592F8__rodata[] = {0.20000000298023224f};
static const f32 D_802592FC__rodata[] = {-200.5f};
static const f32 D_80259300__rodata[] = {-541.0f};
static const f32 D_80259304__rodata[] = {214.8000030517578f};
static const f32 D_80259308__rodata[] = {-113.80000305175781f};
static const f32 D_8025930C__rodata[] = {-528.7000122070312f};
static const f32 D_80259310__rodata[] = {-398.79998779296875f};
static const f32 D_80259314__rodata[] = {-260.5f};
static const f32 D_80259318__rodata[] = {-533.9000244140625f};
static const f32 D_8025931C__rodata[] = {-190.60000610351562f};
static const f32 D_80259320__rodata[] = {-568.7000122070312f};
