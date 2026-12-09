#include "common.h"

extern f32 D_8025C6B8;
extern f32 D_8025C6BC;
extern f32 D_8025C6C0;
extern f32 D_8025C6C4;
extern f32 D_8025C6C8;
extern f32 D_8025C6CC;
extern f32 D_8025C6D0;
extern f32 D_8025C6D4;
extern f32 D_8025C6D8;
extern f32 D_8025C6DC;
extern f32 D_8025C6E0;
extern f32 D_8025C6E4;
extern f32 D_8025C6E8;
extern f32 D_8025C700;
extern f32 D_8025C71C;
extern f32 D_8025C720;
extern f32 D_8025C724;
extern f32 D_8025C728;
extern f32 D_8025C72C;
extern f32 D_8025C744;
extern f32 D_8025C750;
extern f32 D_8025C760;
extern f32 D_8025C76C;
extern f32 D_8025C798;
extern f32 D_8025C79C;
extern f32 D_8025DDA0;
extern f32 D_8025DDA4;
extern f32 D_8025DDA8;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern f64 D_8025C748;
extern f64 D_8025C758;
extern f64 D_8025C770;
extern f64 D_8025C788;
extern f64 D_8025C790;
extern s16 func_801FD284(s16, s16, f32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_801BBC2C;
extern s32 func_8001EF38(f32, f32);
extern s32 func_8012C97C(s32, s32);
extern s32 func_801C2FF8(void);
extern s32 func_801C3044();
extern u8 D_80164F40[];
extern u8 D_8017AD28[];
extern u8 D_8017AF90[];
extern u8 D_8017B5A8[];
extern u8 D_802585E8[];
extern u8 D_80258688[];
extern const u8 D_8025C324[];
extern const u8 D_8025C35C[];
extern const u8 D_8025C404[];
extern const u8 D_8025C474[];
extern const u8 D_8025C4AC[];
extern const u8 D_8025C4E4[];
extern const u8 D_8025C51C[];
extern const u8 D_8025C554[];
extern const u8 D_8025C58C[];
extern const u8 D_8025C66C[];
#define func_802425DC func_802425DC__decl
extern u8 func_802425DC[];
#define func_802428B8 func_802428B8__decl
extern u8 func_802428B8[];
#define func_80243290 func_80243290__decl
extern u8 func_80243290[];
#define func_80243988 func_80243988__decl
extern u8 func_80243988[];
extern void func_800058DC(void *, void *);
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_80020718(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012CF8C(void *, void *, s32, s32);
extern void func_8012D918(void *, s32, s32, s32, s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void func_80133980(u16);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C419C(void *, f32, f32, s32, f32);
extern void func_801FBB30(void);
extern void func_80241574();
extern void func_802415DC();
extern void func_8024168C();
extern void func_80241784(s32, s32);
extern void func_80241BC4();
extern void func_80241C28(s32 arg0, s32 arg1);
extern void func_80241C34();
extern void func_8024245C();
extern void func_80242C3C();
extern void func_80242F50();
extern void func_80242FD8();
extern void func_80243828();
extern void func_80243C30(f32, f32, f32);
extern void func_80243CC0(void *, s32);
extern void func_80243E48(void *, void *);
extern void func_802441AC(void);
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);

#define func_80241574 func_80241574__func_802414B0

typedef struct func_802414B0_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} func_802414B0_Struct;

typedef struct func_802414B0_StructLocal {
    f32 pos[3];
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
} func_802414B0_StructLocal;

extern void func_80241574();

#undef func_80241574
#define func_802414B0_Struct func_802414B0_Struct__func_802414B0_bf0ba309
#define func_802414B0_StructLocal func_802414B0_StructLocal__func_802414B0_bf0ba309
#define func_80241574 func_80241574__func_802414B0_bf0ba309

typedef struct func_802414B0_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} func_802414B0_Struct;

typedef struct func_802414B0_StructLocal {
    f32 pos[3];
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
} func_802414B0_StructLocal;
extern void func_80241574();

void func_802414B0(void *arg0, void *arg1) {
    func_802414B0_Struct *obj;
    func_802414B0_StructLocal loc;

    obj = arg0;
    if (func_801C2FF8() != 0) {
        loc.pos[0] = (func_8001EAD0(obj->unk9C) * 8.0f) + obj->unk90;
        loc.pos[1] = (func_8001EB64(obj->unk9C) * 8.0f) + obj->unk98;
        loc.a = 0x1100;
        loc.b = 0x0168003E;
        loc.d = 0;
        loc.e = 0x5A;
        loc.pos[2] = 0.0f;
        loc.c = 1.5f;
        func_801C2F0C(2, loc.pos);
        func_800058DC(obj, &func_80241574);
    }
}
#undef func_802414B0_Struct
#undef func_802414B0_StructLocal
#undef func_80241574
#define func_80241574 func_80241574__func_802414B0
#undef func_80241574

#define func_802415DC func_802415DC__func_80241574

struct func_80241574_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
};

extern void func_802415DC();

#undef func_802415DC
#define func_80241574_Struct func_80241574_Struct__func_80241574_d4c0a5df
#define func_802415DC func_802415DC__func_80241574_d4c0a5df


struct func_80241574_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
    u8 tail[0x10];
};
extern void func_802415DC();

void func_80241574(s32 arg0, s32 arg1) {
    struct func_80241574_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0;
        sp18.b = 0x0168002D;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(3, &sp18);
        func_800058DC(arg0, &func_802415DC);
    }
}
#undef func_80241574_Struct
#undef func_802415DC
#define func_802415DC func_802415DC__func_80241574
#undef func_802415DC

#define func_8024168C func_8024168C__func_802415DC
extern s32 D_801BBCD0;

struct func_802415DC_StructB {
    u8 pad[0x12];
    s16 unk12;
};

struct func_802415DC_StructA {
    u8 pad[0x2C];
    struct func_802415DC_StructB *unk2C;
};

struct func_802415DC_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct func_802415DC_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
};

extern void func_8024168C();

#define G_BBCD0 (*(struct func_802415DC_StructA **)&D_801BBCD0)

#undef G_BBCD0
#undef func_8024168C
#define func_802415DC_StructA func_802415DC_StructA__func_802415DC_f62f8bd3
#define func_802415DC_StructB func_802415DC_StructB__func_802415DC_f62f8bd3
#define func_802415DC_StructC func_802415DC_StructC__func_802415DC_f62f8bd3
#define func_802415DC_StructD func_802415DC_StructD__func_802415DC_f62f8bd3
#define func_8024168C func_8024168C__func_802415DC_f62f8bd3
#define G_BBCD0 (*(struct func_802415DC_StructA **)&D_801BBCD0)

struct func_802415DC_StructB {
    u8 pad[0x12];
    s16 unk12;
};

struct func_802415DC_StructA {
    u8 pad[0x2C];
    struct func_802415DC_StructB *unk2C;
};

struct func_802415DC_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct func_802415DC_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern void func_8024168C();

#define G_BBCD0 (*(struct func_802415DC_StructA **)&D_801BBCD0)

void func_802415DC(struct func_802415DC_StructC *arg0, void *arg1) {
    struct func_802415DC_StructD sp18;

    G_BBCD0->unk2C->unk12 = func_801FD284(G_BBCD0->unk2C->unk12, (s16) ((s16) (arg0->unk9C + 0x1000) & 0x1FFF), 0.1f);
    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x0168002D;
        sp18.unk8 = 3.0f;
        func_801C2F0C(4, &sp18);
        func_800058DC(arg0, &func_8024168C);
    }
}
#undef G_BBCD0
#undef func_802415DC_StructA
#undef func_802415DC_StructB
#undef func_802415DC_StructC
#undef func_802415DC_StructD
#undef func_8024168C
#define G_BBCD0 (*(struct func_802415DC_StructA **)&D_801BBCD0)
#define func_8024168C func_8024168C__func_802415DC
#undef func_8024168C

#define func_80241784 func_80241784__func_8024168C

extern u8 D_8025C25C__func_8024168C[];
struct func_8024168C_Obj {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct func_8024168C_Owner {
    u8 pad[0x2C];
    struct func_8024168C_Obj *unk2C;
};

extern void func_80241784(s32, s32);

typedef struct func_8024168C_Arg0 {
    u8 pad0[0xA2];
    u16 unkA2;
} func_8024168C_Arg0;
void func_8024168C(func_8024168C_Arg0 *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        func_8011AAF4(D_8025C25C__func_8024168C, 0x1C3, arg0, 2, 1, 0.0f, ((struct func_8024168C_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk30, ((struct func_8024168C_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk34, ((struct func_8024168C_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk38, 0.0f, ((struct func_8024168C_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk3C, ((struct func_8024168C_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk40, ((struct func_8024168C_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        func_80133980(arg0->unkA2);
        func_8012D918(arg0, 0x2F8, 9, 0, 0);
        func_801C2F0C(1, 0);
        func_80020718(0x14E);
        func_800058DC(arg0, (void *)func_80241784);
    }
}
#undef func_80241784


void func_80241784(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


struct func_80241790_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};

struct func_80241790_Vals {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
};

void *func_8012C4D0(s32, struct func_80241790_Vals, s32);
extern struct func_80241790_Vals D_80258590;

void *func_80241790(f32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7) {
    struct func_80241790_Struct *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_80258590, 2);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
        temp_v0->unk9E = arg4;
        temp_v0->unkA0 = arg5;
        temp_v0->unkA2 = arg6;
        temp_v0->unkA4 = arg7;
        return temp_v0;
    }
    return NULL;
}


extern struct func_80241790_Vals D_802585A4;

void *func_80241854(f32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6) {
    struct func_80241790_Struct *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_802585A4, 2);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
        temp_v0->unk9E = arg4;
        temp_v0->unkA0 = arg5;
        temp_v0->unkA2 = arg6;
        return temp_v0;
    }
    return NULL;
}

#define D_801BBCD0 D_801BBCD0__func_80241910
#define D_801BBCD8 D_801BBCD8__func_80241910
#define func_8001EF38 func_8001EF38__func_80241910
#define sndSetParam sndSetParam__func_80241910
struct func_80241094_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct func_80241094_StructA {
    u8 pad[0x2C];
    struct func_80241094_StructB *unk2C;
};
extern struct func_80241094_StructA *D_801BBCD0;


struct func_80241910_StructA {
    u8 pad0[0x2C];
    struct func_80241910_StructB *unk2C;
};
struct func_80241910_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
};
extern s16 func_8001EF38(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern struct func_80241910_StructA *D_801BBCD8;

#undef D_801BBCD0
#undef D_801BBCD8
#undef func_8001EF38
#undef sndSetParam
#define D_801BBCD8 D_801BBCD8__func_80241910_9bbb4bf4
#define sndSetParam sndSetParam__func_80241910_9bbb4bf4
#define func_80241910_StructA func_80241910_StructA__func_80241910_9bbb4bf4
#define func_80241910_StructB func_80241910_StructB__func_80241910_9bbb4bf4

struct func_80241910_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
};
struct func_80241910_StructA {
    u8 pad0[0x2C];
    struct func_80241910_StructB *unk2C;
};
extern void sndSetParam(s32, s32, s16);
extern struct func_80241910_StructA *D_801BBCD8;

void func_80241910(f32 arg0, f32 arg1, f32 arg2) {
    f32 x;
    f32 y;
    f32 z;
    s16 diff;
    s16 angle;

    angle = func_8001EF38(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38);
    diff = angle - func_8001EF38(arg0 - (*(struct func_80241910_StructA **)&D_801BBCD0)->unk2C->unk4,
                                 arg2 - (*(struct func_80241910_StructA **)&D_801BBCD0)->unk2C->unkC);
    sndSetParam(0x189, 2, func_8001EAD0(diff & 0x1FFF) * 127.0f);
    x = arg0 - D_801BBCD8->unk2C->unk30;
    y = arg1 - D_801BBCD8->unk2C->unk34;
    z = arg2 - D_801BBCD8->unk2C->unk38;
    sndSetParam(0x189, 1, (func_8002FC20(x * x + y * y + z * z) - 200.0f) / 250.0f * -64.0f);
}
#undef D_801BBCD8
#undef sndSetParam
#undef func_80241910_StructA
#undef func_80241910_StructB
#define D_801BBCD0 D_801BBCD0__func_80241910
#define D_801BBCD8 D_801BBCD8__func_80241910
#define func_8001EF38 func_8001EF38__func_80241910
#define sndSetParam sndSetParam__func_80241910
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_8001EF38
#undef sndSetParam

/* Readonly diagnostics, formerly D_8025C2E0.s. */
const u8 D_8025C2E0[0x44] =
    "\243\265\241\274\243\262\245\307\245\342\275\351\264\374\262\275\n\000\000\000"
    "\243\265\241\274\243\262\245\307\245\342\304\314\276\357\265\257\306\260\n\000"
    "\243\265\241\274\243\262\245\312\245\323\245\262\241\274\245\277\241\274\245\307\245\342\265\257\306\260\n";

#define func_80241BC4 func_80241BC4__obj082Init
#define func_80241C34 func_80241C34__obj082Init
#define func_80243C30 func_80243C30__obj082Init
extern void func_80243C30(f32, f32, f32);

extern void func_80241BC4();
extern void func_80241C34();

extern s32 func_80133A24(s32);
void obj082Init(void *arg0, s32 arg1) {
    D_8025DDA0 = 0.0f;
    D_8025DDA4 = (-2382.0f);
    D_8025DDA8 = 0.0f;
    func_80243C30(-182.0f, 95.0f, 0.0f);
    func_80243C30(-140.0f, 95.0f, 40.0f);
    func_80243C30(-102.0f, 95.0f, 80.0f);
    func_80243C30(-22.0f, 95.0f, 80.0f);
    func_80243C30(-2.0f, 95.0f, 40.0f);
    func_80243C30(30.0f, 95.0f, 0.0f);
    func_80243C30(55.0f, 95.0f, -40.0f);
    func_80243C30(75.0f, 95.0f, -80.0f);
    func_80243C30(155.0f, 95.0f, -80.0f);
    func_80243C30(195.0f, 95.0f, -40.0f);
    func_80243C30(234.0f, 95.0f, 0.0f);
    if (func_80133A24(0x13D) == 0) {
        func_800058DC(arg0, func_80241BC4);
        return;
    }
    func_800058DC(arg0, func_80241C34);
}
#undef func_80241BC4
#undef func_80241C34
#undef func_80243C30

#define func_80241C28 func_80241C28__func_80241BC4

extern void func_80241C28(s32 arg0, s32 arg1);

typedef struct func_80241BC4_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
} func_80241BC4_Arg0;
void func_80241BC4(func_80241BC4_Arg0 *arg0, void *arg1) {
    func_80005E44(arg0, D_80164F40);
    func_80006214(arg0);
    arg0->unk2C = 0xC00;
    arg0->unk74 = func_8012C97C(0x2FA, 8);
    func_800058DC(arg0, func_80241C28);
}
#undef func_80241C28


void func_80241C28(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly _ro_func_80241C34.s. */
const u8 D_8025C324[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define func_8024245C func_8024245C__func_80241C34
#define func_802441AC func_802441AC__func_80241C34

typedef struct func_80241C34_StructCmd {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80241C34_StructCmd;

typedef struct func_80241C34_StructSub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80241C34_StructSub;

typedef struct func_80241C34_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    func_80241C34_StructSub *unk30;
} func_80241C34_StructNode;

typedef struct func_80241C34_StructSelf {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    s16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x18];
    s16 unk90;
    u8 pad4[0x6];
    u8 unk98;
} func_80241C34_StructSelf;

typedef struct func_80241C34_StructCam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} func_80241C34_StructCam;

typedef struct func_80241C34_StructCamOwner {
    u8 pad0[0x2C];
    func_80241C34_StructCam *unk2C;
} func_80241C34_StructCamOwner;

void func_802441AC(void);
extern struct func_802441AC_Struct D_801BBBF0;
extern void func_8024245C();


#define GB(off) (((u8 *)&D_801BBBF0)[off])
#define CAM (((func_80241C34_StructCamOwner **)((u8 *)&D_801BBBF0 + 0xE0))[0]->unk2C)

extern void func_801C3B2C(u16);
extern void func_801C3B10(s32);
void func_80241C34(func_80241C34_StructSelf *arg0, func_80241C34_StructNode **arg1) {
    func_80241C34_StructCmd sp70;

    sp70 = *(func_80241C34_StructCmd *)D_80164F40;
    sp70.unk4 = 0x80000900;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000300;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    func_80005E44(arg0, &sp70);
    sp70.unk4 = 0x80000600;
    func_80005E44(arg0, &sp70);
    func_80006214(arg0);

    func_8012C89C(arg0, 0, 0x303, 0);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    arg1[0]->unk30->unk4 = 0.0f;
    arg1[0]->unk30->unk8 = (-2382.0f);
    arg1[0]->unk30->unkC = 0.0f;
    arg1[0]->unk30->unk4C = GB(0xF32);
    arg1[0]->unk30->unk4D = GB(0xF33);
    arg1[0]->unk30->unk4E = GB(0xF34);
    arg1[0]->unk30->unk4F = GB(0xF35);

    func_8012C89C(arg0, 1, 0x303, 1);
    arg1[1]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4 = 0.0f;
    arg1[1]->unk30->unk8 = (-2382.0f);
    arg1[1]->unk30->unkC = 0.0f;
    arg1[1]->unk30->unk4C = GB(0xF32);
    arg1[1]->unk30->unk4D = GB(0xF33);
    arg1[1]->unk30->unk4E = GB(0xF34);
    arg1[1]->unk30->unk4F = GB(0xF35);

    func_8012C89C(arg0, 2, 0x303, 3);
    arg1[2]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    arg1[2]->unk30->unk24 |= 0x400;
    arg1[2]->unk30->unk4 = 0.0f;
    arg1[2]->unk30->unk8 = (-2382.0f);
    arg1[2]->unk30->unkC = 0.0f;
    arg1[2]->unk30->unk4C = GB(0xF32);
    arg1[2]->unk30->unk4D = GB(0xF33);
    arg1[2]->unk30->unk4E = GB(0xF34);
    arg1[2]->unk30->unk4F = GB(0xF35);

    func_8012C89C(arg0, 3, 0x303, 4);
    func_8012CF8C(arg0, arg1[3]->unk30->unk40, 0x2F8, 0xF);
    arg1[3]->unk30->unk24 |= 0x4000;
    arg1[3]->unk30->unk30 = (s32)D_802585E8 | 0x40000000;
    arg1[3]->unk30->unk4 = 0.0f;
    arg1[3]->unk30->unk8 = (-2382.0f);
    arg1[3]->unk30->unkC = 0.0f;
    arg1[3]->unk30->unk4C = 0;
    arg1[3]->unk30->unk4D = 0;
    arg1[3]->unk30->unk4E = 0xFF;
    arg1[3]->unk30->unk4F = 0xFF;

    func_8012C89C(arg0, 4, 0x304, 0);
    func_8012CF8C(arg0, arg1[4]->unk30->unk40, 0x2F8, 0x12);
    arg1[4]->unk30->unk24 |= 0x4100;
    arg1[4]->unk30->unk30 = (s32)D_80258688 | 0x40000000;
    arg1[4]->unk30->unk4 = 0.0f;
    arg1[4]->unk30->unk8 = (-2382.0f);
    arg1[4]->unk30->unkC = 0.0f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0x9A;
    arg1[4]->unk30->unk4C = 0;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0xFF;
    arg1[4]->unk30->unk4F = 0xFF;

    func_8012C89C(arg0, 5, 0x2FA, 0xD);
    arg1[5]->unk30->unk30 = (s32)D_8017AD28 | 0x40000000;
    arg1[5]->unk30->unk24 |= 0x400;
    arg1[5]->unk30->unk4 = 0.0f;
    arg1[5]->unk30->unk8 = (-1582.0f);
    arg1[5]->unk30->unkC = 0.0f;
    arg1[5]->unk30->unk4C = GB(0xF32);
    arg1[5]->unk30->unk4D = GB(0xF33);
    arg1[5]->unk30->unk4E = GB(0xF34);
    arg1[5]->unk30->unk4F = GB(0xF35);

    func_8012C89C(arg0, 6, 0x2FA, 9);
    arg1[6]->unk30->unk30 = (s32)D_8017AD28 | 0x40000000;
    arg1[6]->unk30->unk24 |= 0x400;
    arg1[6]->unk30->unk4C = GB(0xF32);
    arg1[6]->unk30->unk4D = GB(0xF33);
    arg1[6]->unk30->unk4E = GB(0xF34);
    arg1[6]->unk30->unk4F = GB(0xF35);
    arg1[6]->unk22 = 0;

    func_8012C89C(arg0, 7, 0x2FA, 0xB);
    arg1[7]->unk30->unk24 |= 0x100;
    arg1[7]->unk30->unk30 = (s32)D_8017B5A8 | 0x40000000;
    arg1[7]->unk30->unk4 = 162.0f;
    arg1[7]->unk30->unk8 = -1.0f;
    arg1[7]->unk30->unkC = 0.0f;
    arg1[7]->unk30->unk48 = 0xFF;
    arg1[7]->unk30->unk49 = 0xAF;
    arg1[7]->unk30->unk4A = 0;
    arg1[7]->unk30->unk4B = 0x80;
    arg1[7]->unk22 = 0;

    D_8025DDA0 = 0.0f;
    D_8025DDA4 = (-2382.0f);
    D_8025DDA8 = 0.0f;
    arg0->unk2C = 0xC00;
    arg0->unk74 = func_8012C97C(0x303, 2);
    CAM->unk4 = -76.0f;
    CAM->unk8 = (-2382.0f);
    CAM->unkC = 0.0f;
    CAM->unk12 = 0x800;
    arg0->unk3C = 0;
    arg0->unk90 = 0;
    arg0->unk98 = 0;
    func_801C3B2C(2);
    func_801C3B10(1);
    func_8011AAF4(D_8025C324, 0x214, arg0, 0, 1, 0.0f, -65.0f, (-2361.0f), 15.0f, 0.0f, -76.0f, (-2370.0f), 0.0f, 0.0f, 35.0f, -1, -1);
    func_802441AC();
    func_801FBB30();
    func_80020718(0x194);
    func_80020718(0x6C6);
    func_800058DC(arg0, func_8024245C);
}
#undef func_8024245C
#undef func_802441AC

/* Readonly diagnostics, formerly _ro_func_8024245C.s. */
const u8 D_8025C35C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

struct func_8024245C_Struct { s16 a; s16 pad; s32 b; f32 c; };

#undef func_802425DC
#define D_8025C35C D_8025C35C__func_8024245C
#define func_802425DC func_802425DC__func_8024245C
#define func_802425DC_StructE func_802425DC_StructE__func_8024245C
#define func_80243CC0 func_80243CC0__func_8024245C
#define func_80243E48 func_80243E48__func_8024245C
struct func_802425DC_StructE { u8 pad[0x3C]; s16 unk3C; };
void func_802425DC(struct func_802425DC_StructE *arg0, s32 arg1);
extern void func_80243CC0(void *, s32);
extern void func_80243E48(void *, void *);


extern u8 D_8025C35C[];

struct func_8024245C_StructMsg { s16 a; s16 unk2; s32 b; f32 c; s32 unkC[5]; };

void func_8024245C(u8 *arg0, u8 *arg1) {
    struct func_8024245C_StructMsg sp60;
    s32 sp5C;

    sp5C = (*(u16 *)(arg0 + 0x3C))++;
    func_80243CC0(arg0, (s32)arg1);
    func_80243E48(arg0, arg1);
    if (sp5C == 3) {
        sp60.a = 0x1100;
        sp60.b = 0x04100043;
        sp60.c = 5.0f;
        func_801C2F0C(4, &sp60);
    }
    if (sp5C >= 0x96) {
        func_8011AAF4(D_8025C35C, 0x258, arg0, 0, 1, 0.0f, 55.0f, (-667.0f), 84.0f, 0.0f, -35.0f, (-982.0f), -39.0f, 0.0f, 55.0f, -1, -1);
        *(u8 *)(*(u8 **)(arg1 + 0x14) + 0x22) = 0;
        *(u16 *)(arg0 + 0x3C) = 0;
        sp60.a = 0x1100;
        sp60.b = 0x01B80026;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60);
        func_802441AC();
        func_80020718(0x195);
        func_80020718(0x6C5);
        func_800058DC(arg0, func_802425DC);
    }
}
#undef D_8025C35C
#undef func_802425DC
#undef func_802425DC_StructE
#undef func_80243CC0
#undef func_80243E48
#define func_802425DC func_802425DC__decl

#undef func_802425DC
/* Readonly diagnostics, formerly _ro_func_802425DC.s. */
const u8 D_8025C394[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C3CC[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define D_801BBBF0 D_801BBBF0__func_802425DC
#define D_8025C394 D_8025C394__func_802425DC
#define D_8025C3CC D_8025C3CC__func_802425DC
#define func_8011AAF4 func_8011AAF4__func_802425DC
#define func_8024278C func_8024278C__func_802425DC
#define func_80243CC0 func_80243CC0__func_802425DC

/* Repeat the fixed ABI for srcbuild's include-free, isolated registry body. */
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct func_802425DC_Camera { u8 pad[4]; f32 unk4, unk8, unkC; };
struct func_802425DC_CameraOwner { u8 pad[0x2C]; struct func_802425DC_Camera *camera; };
struct func_802425DC_Global { u8 pad[0xE0]; struct func_802425DC_CameraOwner *owner; };
struct func_802425DC_StructE { u8 pad[0x3C]; s16 unk3C; };
extern struct func_802425DC_Global D_801BBBF0;
extern const u8 D_8025C394[];
extern const u8 D_8025C3CC[];
extern void func_8024278C(void *, void *);
extern void func_80243CC0(void *, s32);

void func_802425DC(struct func_802425DC_StructE *arg0, s32 arg1) {
    if (func_8011AAF4(D_8025C394, 0x286, arg0, 0, 2, 23.5333328f, 55.0f, (-2814.0f), 84.0f, 4294967296.0f, -35.0f, (-3129.0f), -39.0f, 0.0f, 55.0f, -1, -1) == 0) {
        func_8011AAF4(D_8025C3CC, 0x28A, arg0, 0, 1, 0.0f, 35.0f, (-2375.0f), 43.0f, 0.0f, 46.0f, (-2372.0f), 20.0f, 0.0f, 33.0f, -1, -1);
        arg0->unk3C = 0;
        D_801BBBF0.owner->camera->unk4 = 65.0f;
        D_801BBBF0.owner->camera->unkC = 0.0f;
        func_80020718(0x6C6);
        func_800058DC(arg0, func_8024278C);
    }
    func_80243CC0(arg0, arg1);
}
#undef D_801BBBF0
#undef D_8025C394
#undef D_8025C3CC
#undef func_8011AAF4
#undef func_8024278C
#undef func_80243CC0
#define func_802425DC func_802425DC__decl

/* Readonly diagnostics, formerly _ro_func_8024278C.s. */
const u8 D_8025C404[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define func_80243E48 func_80243E48__func_8024278C

struct func_8024278C_SB { u8 pad[0x22]; u8 b22; };
struct func_8024278C_SC { u8 pad[8]; f32 f8; };
struct func_8024278C_SD { u8 pad[0x30]; struct func_8024278C_SC *p30; };
struct func_8024278C_SA { struct func_8024278C_SD *p0; u8 pad[0x10]; struct func_8024278C_SB *p14; };
struct func_8024278C_SE { u8 pad[0x2C]; struct func_8024278C_SC *p2C; };
struct func_8024278C_S0 { u8 pad[0x3C]; u16 u3C; };
extern void func_80243E48(void *, void *);


void func_8024278C(struct func_8024278C_S0 *arg0, struct func_8024278C_SA *arg1)
{
  int sp5C;
  sp5C = arg0->u3C;
  arg0->u3C = arg0->u3C + 1;
  func_80243CC0(arg0, (s32) arg1);
  func_80243E48(arg0, arg1);
  if (sp5C == 0)
  {
    arg1->p14->b22 = 1;
  }
  if (sp5C >= 0xB4)
  {
    func_8011AAF4(D_8025C404, 0x2AA, arg0, 0, 1, 0.0f, 235.0f, 250.0f, 405.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 55.0f, -1, -1);
    arg1->p0->p30->f8 = -450.0f;
    ((struct func_8024278C_SE *) D_801BBCD0)->p2C->f8 = -450.0f;
    func_802441AC();
    func_80020718(0x6C5);
    func_800058DC(arg0, func_802428B8);
  }
}
#undef func_80243E48

#undef func_802428B8
/* Readonly diagnostics, formerly _ro_func_802428B8.s. */
const u8 D_8025C43C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define D_8025C43C D_8025C43C__func_802428B8
#define func_80242A5C func_80242A5C__func_802428B8

struct func_802428B8_StructC { u8 pad[8]; f32 unk8; };
struct func_802428B8_StructB { u8 pad[0x30]; struct func_802428B8_StructC *unk30; };
struct func_802428B8_StructA { struct func_802428B8_StructB *unk0; u8 pad[0x10]; u8 *unk14; };
struct func_802428B8_StructD { u8 pad[0x3C]; u16 unk3C; };
struct func_802428B8_StructE { u8 pad[0x2C]; struct func_802428B8_StructC *unk2C; };
extern const u8 D_8025C43C[];

extern u8 func_80242A5C[];

void func_802428B8(struct func_802428B8_StructD *arg0, struct func_802428B8_StructA *arg1) {
    struct func_802428B8_StructC *t;

    arg0->unk3C = arg0->unk3C + 1;
    t = arg1->unk0->unk30;
    t->unk8 = (f32)((f64)t->unk8 + 11.766666666666667);
    if (arg1->unk0->unk30->unk8 >= 600.0f) {
        func_8011AAF4(D_8025C43C, 0x2D4, arg0, 0, 1, 0.0f, 35.0f, (-2375.0f), 43.0f, 0.0f, 46.0f, (-2372.0f), 20.0f, 0.0f, 55.0f, -1, -1);
        arg1->unk14[0x22] = 1;
        arg1->unk0->unk30->unk8 = (-2382.0f);
        ((struct func_802428B8_StructE *)D_801BBCD0)->unk2C->unk8 = arg1->unk0->unk30->unk8;
        arg0->unk3C = 0;
        func_80020718(0x6C6);
        func_800058DC(arg0, func_80242A5C);
    } else {
        func_801C419C(arg0, 0, 0, 0xB, 55.0f);
    }
    func_80243CC0(arg0, (s32)arg1);
}
#undef D_8025C43C
#undef func_80242A5C
#define func_802428B8 func_802428B8__decl

/* Readonly diagnostics, formerly _ro_func_80242A5C.s. */
const u8 D_8025C474[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C4AC[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";


struct func_80242A5C_StructSelf { u8 pad[0x3C]; u16 unk3C; };
struct func_80242A5C_StructSub { u8 pad[8]; f32 unk8; };
struct func_80242A5C_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct func_80242A5C_StructSub *unk30;
};
struct func_80242A5C_StructObj {
    struct func_80242A5C_StructNode *unk0;
    u8 pad[0x10];
    struct func_80242A5C_StructNode *unk14;
    struct func_80242A5C_StructNode *unk18;
};

void func_80242A5C(struct func_80242A5C_StructSelf *arg0, struct func_80242A5C_StructObj *arg1) {
    arg0->unk3C++;
    func_80243CC0(arg0, (s32)arg1);
    func_80243E48(arg0, arg1);
    if (D_8011AAF4(D_8025C474, 0x2F3, arg0, 0, 2, 0.25f, 59.0f, (-2378.0f), 10.0f, 4294967296.0f, 69.0f, (-2365.0f), -10.0f, 0.0f, 55.0f, -1, -1) == 0) {
        func_8011AAF4(D_8025C4AC, 0x2F7, arg0, 0, 1, 0.0f, 0.0f, (-1111.0f), 900.0f, 0.0f, -7.0f, (-921.0f), -197.0f, 0.0f, 55.0f, -1, -1);
        arg1->unk18->unk22 = 1;
        arg1->unk14->unk22 = 0;
        arg1->unk0->unk30->unk8 = (-1450.0f);
        ((struct func_80242A5C_StructSub *)((struct func_802415DC_StructA *)D_801BBCD0)->unk2C)->unk8 = arg1->unk0->unk30->unk8;
        func_802441AC();
        arg0->unk3C = 0;
        func_80020718(0x6C5);
        func_800058DC(arg0, func_80242C3C);
    }
}

#undef CAM
#define D_801BBBF0 D_801BBBF0__func_80242C3C
#define func_80241C34_StructCam func_80241C34_StructCam__func_80242C3C
#define func_80241C34_StructCamOwner func_80241C34_StructCamOwner__func_80242C3C
#define func_80242D80 func_80242D80__func_80242C3C
#define func_80242D80_SA func_80242D80_SA__func_80242C3C
#define func_80242D80_SB func_80242D80_SB__func_80242C3C
#define func_80242D80_SC func_80242D80_SC__func_80242C3C
#define func_80243CC0 func_80243CC0__func_80242C3C
#define func_802441AC_Struct func_802441AC_Struct__func_80242C3C
#define CAM (((func_80241C34_StructCamOwner **)((u8 *)&D_801BBBF0 + 0xE0))[0]->unk2C)
#define HHCAT2(a, b) a##b
#define HHCAT(a, b) HHCAT2(a, b)
struct func_802441AC_Struct {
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
extern struct func_802441AC_Struct D_801BBBF0;
typedef struct func_80241C34_StructCam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} func_80241C34_StructCam;
typedef struct func_80241C34_StructCamOwner {
    u8 pad0[0x2C];
    func_80241C34_StructCam *unk2C;
} func_80241C34_StructCamOwner;
#define CAM (((func_80241C34_StructCamOwner **)((u8 *)&D_801BBBF0 + 0xE0))[0]->unk2C)
struct func_80242D80_SB { u8 pad[8]; f32 f8; };
struct func_80242D80_SA { u8 pad[0x30]; struct func_80242D80_SB *p30; };
struct func_80242D80_SC { u8 pad[0x3C]; s16 s3C; u8 pad2[0x56]; f32 f94; };
void func_80242D80(struct func_80242D80_SC *arg0, struct func_80242D80_SA **arg1);
extern void func_80243CC0(void *, s32);

struct func_80242C3C_StructSub {
    u8 pad[8];
    f32 unk8;
};
struct func_80242C3C_StructNode {
    u8 pad[0x30];
    struct func_80242C3C_StructSub *unk30;
};
struct func_80242C3C_StructSelf {
    u8 pad[0x94];
    f32 unk94;
};

void func_80242C3C(struct func_80242C3C_StructSelf *arg0, struct func_80242C3C_StructNode **arg1) {
    f32 var_fv0;
    struct func_80242C3C_StructSub *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32)((f64)temp_v0->unk8 + 11.766666666666667);
    var_fv0 = (*arg1)->unk30->unk8;
    if ((-405.0f) <= var_fv0) {
        arg0->unk94 = 3.52999997f;
        D_801BBBF0.unkF20 = 0x1E;
        D_801BBBF0.unkF21 = 0x1E;
        D_801BBBF0.unkF22 = 0x1E;
        D_801BBBF0.unkF23 = 0x96;
        D_801BBBF0.unkF24 = 0x96;
        D_801BBBF0.unkF25 = 0xFF;
        D_801BBBF0.unkF26 = 0x74;
        D_801BBBF0.unkF27 = 0x7D;
        D_801BBBF0.unkF28 = 0x57;
        D_801BBBF0.unkF29 = 0;
        D_801BBBF0.unkF2A = 0x32;
        D_801BBBF0.unkF2B = 0x32;
        *(s8 *)&D_801BBBF0.unkF2C = -0x32;
        *(s8 *)&D_801BBBF0.unkF2D = 0x7D;
        D_801BBBF0.unkF2E = -0x46;
        D_801BBBF0.unkF32 = 0;
        D_801BBBF0.unkF33 = 0;
        D_801BBBF0.unkF34 = 0;
        D_801BBBF0.unkF35 = 0xB9;
        D_801BBBF0.unk29C = 5.0f;
        D_801BBBF0.unk2A0 = 1535.0f;
        func_800058DC(arg0, func_80242D80);
        var_fv0 = (*arg1)->unk30->unk8;
    }
    CAM->unk8 = var_fv0;
    func_80243CC0(arg0, (s32)arg1);
}
#undef CAM
#undef HHCAT2
#undef HHCAT
#undef D_801BBBF0
#undef func_80241C34_StructCam
#undef func_80241C34_StructCamOwner
#undef func_80242D80
#undef func_80242D80_SA
#undef func_80242D80_SB
#undef func_80242D80_SC
#undef func_80243CC0
#undef func_802441AC_Struct
#define CAM (((func_80241C34_StructCamOwner **)((u8 *)&D_801BBBF0 + 0xE0))[0]->unk2C)

/* Readonly diagnostics, formerly _ro_func_80242D80.s. */
const u8 D_8025C4E4[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define func_80242EEC func_80242EEC__func_80242D80
#define func_80243CC0 func_80243CC0__func_80242D80
struct func_80242EEC_Struct;
extern void func_80243CC0(void *, s32);
extern void func_80242EEC(struct func_80242EEC_Struct *, s32);
struct func_80242D80_SA { u8 pad[0x30]; struct func_80242D80_SB *p30; };
struct func_80242D80_SB { u8 pad[8]; f32 f8; };
struct func_80242D80_SC { u8 pad[0x3C]; s16 s3C; u8 pad2[0x56]; f32 f94; };
struct func_80242D80_SD { u8 pad[0x2C]; struct func_80242D80_SB *p2C; };

void func_80242D80(struct func_80242D80_SC *arg0, struct func_80242D80_SA **arg1) {
    f32 v;
    arg1[0]->p30->f8 = arg1[0]->p30->f8 + arg0->f94;
    func_8011AAF4(D_8025C4E4, 0x34C, arg0, 0, 1, 0.0f, -153.0f, (-265.0f), -206.0f, 0.0f, 0.0f, arg1[0]->p30->f8, 0.0f, 0.0f, 55.0f, -1, -1);
    if (arg0->f94 > 0.5) {
        arg0->f94 = arg0->f94 - 0.18;
    }
    v = arg1[0]->p30->f8;
    if (v >= -360.0f) {
        arg1[0]->p30->f8 = -360.0f;
        arg0->s3C = 0;
        func_800058DC(arg0, func_80242EEC);
        v = arg1[0]->p30->f8;
    }
    ((struct func_80242D80_SD *)D_801BBCD0)->p2C->f8 = v;
    func_80243CC0(arg0, (s32)arg1);
}
#undef func_80242EEC
#undef func_80243CC0

#define func_80242F50 func_80242F50__func_80242EEC
#define func_80243CC0 func_80243CC0__func_80242EEC

struct func_80242EEC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void func_80243CC0(void *, s32);
extern void func_80242F50();

void func_80242EEC(struct func_80242EEC_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ >= 0x1E) {
        func_80020718(0x197);
        func_800058DC(arg0, func_80242F50);
    }
    func_80243CC0(arg0, arg1);
}
#undef func_80242F50
#undef func_80243CC0

#define func_80242FD8 func_80242FD8__func_80242F50

struct func_80242F50_Sub {
    u8 pad[0x4B];
    u8 unk4B;
};

struct func_80242F50_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct func_80242F50_Sub *unk30;
};

struct func_80242F50_Obj {
    u8 pad0[0x10];
    struct func_80242F50_Node *unk10;
    u8 pad1[0x8];
    struct func_80242F50_Node *unk1C;
};

struct func_80242F50_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    s16 unk3C;
};

extern void func_80242FD8();

void func_80242F50(struct func_80242F50_Self *arg0, struct func_80242F50_Obj *arg1) {
    struct func_80242F50_Node *temp_v1;
    void *temp_a2;

    temp_a2 = arg1;
    arg1->unk10->unk30->unk4B = (u8) (arg1->unk10->unk30->unk4B - 2);
    temp_v1 = arg1->unk10;
    if ((s32) temp_v1->unk30->unk4B < 2) {
        temp_v1->unk22 = 0;
        arg0->unk3C = 0;
        arg0->unk2C = 0x800;
        arg1->unk1C->unk22 = 1;
        func_800058DC(arg0, func_80242FD8);
    }
    func_80243CC0(arg0, temp_a2);
}
#undef func_80242FD8

/* Readonly diagnostics, formerly _ro_func_80242FD8.s. */
const u8 D_8025C51C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C554[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C58C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

struct func_80242FD8_S2 { u8 pad[4]; f32 f4; };
struct func_80242FD8_S1 { u8 pad[0x30]; struct func_80242FD8_S2 *p30; };
struct func_80242FD8_S3 { u8 pad[0x1C]; struct func_80242FD8_S1 *p1C; };
struct func_80242FD8_Sp { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 pad2[0xE]; };


void func_80242FD8(u16 *arg0, struct func_80242FD8_S3 *arg1) {
    s32 v;
    struct func_80242FD8_S2 *p;
    struct func_80242FD8_Sp sp;

    v = arg0[0x3C / 2]++;
    if (v == 0x1E) {
        func_8011AAF4(D_8025C51C, 0x38A, arg0, 0, 1, 0.0f, 36.0f, -310.0f, -115.0f, 0.0f, 83.0f, (-333.0f), -50.0f, 0.0f, 55.0f, -1, -1);
    }
    if (v >= 0x3C) {
        p = arg1->p1C->p30;
        p->f4 = p->f4 - 2.7;
        p = arg1->p1C->p30;
        if (p->f4 <= 0.0f) {
            p->f4 = 0.0f;
        }
        if (v == 0x78) {
            sp.a = 0x1100;
            sp.b = 0x0348005E;
            sp.d = 0xA;
            sp.c = 6.0f;
            func_801C2F0C(5, &sp);
        } else if (v == 0x96) {
            func_8011AAF4(D_8025C554, 0x39C, arg0, 0, 1, 0.0f, 160.0f, -316.0f, 0.0f, 0.0f, 69.0f, -342.0f, -2.0f, 0.0f, 30.0f, -1, -1);
        } else if (v == 0xC3) {
            func_8011AAF4(D_8025C58C, 0x3A1, arg0, 0, 1, 0.0f, 80.0f, -340.0f, 0.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
            arg0[0x3C / 2] = 0;
            func_800058DC(arg0, func_80243290);
        }
    }
    func_80243CC0(arg0, (s32)arg1);
}

#undef func_80243290
/* Readonly diagnostics, formerly _ro_func_80243290.s. */
const u8 D_8025C5C4[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C5FC[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C634[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define D_8025C5C4 D_8025C5C4__func_80243290
#define D_8025C5FC D_8025C5FC__func_80243290
#define D_8025C634 D_8025C634__func_80243290
#define func_80243588 func_80243588__func_80243290
#define func_80243588_StructSelf func_80243588_StructSelf__func_80243290
struct func_80243588_StructSelf {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void func_80243588(struct func_80243588_StructSelf *arg0, s32 arg1);

extern const u8 D_8025C5C4[];
extern const u8 D_8025C5FC[];
extern const u8 D_8025C634[];

struct func_80243290_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct func_80243290_Obj {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x14];
    f32 unk44;
};
struct func_80243290_Args {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    u8 pad1[0x12];
};

void func_80243290(struct func_80243290_Struct *arg0, void *arg1) {
    s32 v = arg0->unk3C++;
    struct func_80243290_Args s;

    if (v == 0x33) {
        func_8011AAF4(D_8025C5C4, 0x3CF, arg0, 0, 1, 0.0f, 66.0f, -340.0f, -15.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
        return;
    }
    if (v == 0x66) {
        func_8011AAF4(D_8025C5FC, 0x3D4, arg0, 0, 1, 0.0f, 66.0f, -340.0f, 15.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
        return;
    }
    if (v == 0x99) {
        func_8011AAF4(D_8025C634, 0x3D9, arg0, 0, 1, 0.0f, 85.0f, -346.0f, 4.0f, 0.0f, 66.0f, -348.0f, -3.0f, 0.0f, 55.0f, -1, -1);
        return;
    }
    if (v == 0xB4) {
        s.a = 0x1000;
        s.b = 0x01B80031;
        s.d = 3;
        s.c = 5.0f;
        func_801C2F0C(5, &s);
        return;
    }
    if (v == 0xDA) {
        s.a = 0x1000;
        s.b = 0x03480025;
        s.c = 4.0f;
        func_801C2F0C(4, &s);
        return;
    }
    if (v == 0x116) {
        s.a = 0x1100;
        s.b = 0x01B8001B;
        s.d = 0xA;
        s.c = 2.0f;
        func_801C2F0C(5, &s);
        (*(struct func_80243290_Obj **)((u8 *)&D_801BBBF0 + 0xDC))->unk2C &= ~0x40;
        (*(struct func_80243290_Obj **)((u8 *)&D_801BBBF0 + 0xDC))->unk44 = 0.0f;
        arg0->unk3C = 0;
        func_800058DC(arg0, func_80243588);
    }
}
#undef D_8025C5C4
#undef D_8025C5FC
#undef D_8025C634
#undef func_80243588
#undef func_80243588_StructSelf
#define func_80243290 func_80243290__decl

/* Readonly diagnostics, formerly _ro_func_80243588.s. */
const u8 D_8025C66C[0x4C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c\000"
    "\307\372\310\257\244\271\244\353\266\266\245\273\245\303\245\310\n\000\000";

struct func_80243588_StructSelf {
    u8 pad[0x3C];
    u16 unk3C;
};
struct func_80243588_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    u8 pad1[0x39E];
    u8 unk3A6;
    u8 unk3A7;
};

void func_80243588(struct func_80243588_StructSelf *arg0, s32 arg1)
{
    s32 timer;

    timer = arg0->unk3C++;
    if (timer >= 30) {
        if (timer == 30) {
            func_8011AAF4(D_8025C66C, 0x401, arg0, 0, 1,
                0.0f, 32.0f, (-335.0f), 1.0f, 0.0f, 84.0f,
                -336.0f, 1.0f, 0.0f, 55.0f, -1, -1);
        } else {
            func_801C419C(arg0, 0.12f, 0.0f, 0, 55.0f);
        }
    }
    if (timer == 165) {
        func_80020718(10);
    }
    if (timer == 180) {
        ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk4 = 50;
        ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk6 = 1;
        ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk3A6 = 1;
        ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk3A7 = 1;
        func_8012FE50(16,
            ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk4,
            ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk3A6,
            ((struct func_80243588_StructGlobal *)&D_801BBBF0)->unk3A7, 2);
    }
}

#define func_80243828 func_80243828__func_802436EC

extern void func_80243828();

struct func_802436EC_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_802436EC_Struct1 {
    u8 pad0[0x30];
    struct func_802436EC_Struct2 *unk30;
};

struct func_802436EC_Struct3 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

struct func_802436EC_Struct0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

void func_802436EC(struct func_802436EC_Struct3 *arg0, struct func_802436EC_Struct1 **arg1) {
    struct func_802436EC_Struct0 sp20;

    sp20 = *(struct func_802436EC_Struct0 *) D_80164F40;
    sp20.unk4 = 0x80000900;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0x2FA, 7);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x400;
    (*arg1)->unk30->unk30 = (s32) D_8017AD28 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk4C = *(u8 *) ((u8 *) &D_801BBBF0 + 0xF32);
    (*arg1)->unk30->unk4D = *(u8 *) ((u8 *) &D_801BBBF0 + 0xF33);
    (*arg1)->unk30->unk4E = *(u8 *) ((u8 *) &D_801BBBF0 + 0xF34);
    (*arg1)->unk30->unk4F = *(u8 *) ((u8 *) &D_801BBBF0 + 0xF35);
    func_800058DC(arg0, (void *) func_80243828);
}
#undef func_80243828


typedef struct func_80243828_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} func_80243828_Struct;



void func_80243828(func_80243828_Struct *arg0, s32 arg1) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    sp3C = arg0->unk90 - D_8025DDA0;
    sp38 = arg0->unk94 - D_8025DDA4;
    sp34 = arg0->unk98 - D_8025DDA8;
    sp30 = func_8002FC20(sp3C * sp3C + sp38 * sp38 + sp34 * sp34);
    if ((f64) sp30 < 165.75) {
        arg0->unk40 = ((f64) sp3C * 8.0) / (f64) sp30;
        arg0->unk44 = ((f64) sp38 * 12.0) / (f64) sp30;
        arg0->unk48 = ((f64) sp34 * 8.0) / (f64) sp30;
        func_80380F94(arg0->unk90, arg0->unk94, arg0->unk98, 0, 0.0f, 0.0f, 0xF);
        arg0->unk3C = 0;
        if (*(u8 *)&arg0->unk98 == 0) {
            *(u8 *)&arg0->unk98 = 1;
            func_80020718(0x196);
        }
        func_800058DC(arg0, func_80243988);
    }
}

#undef func_80243988
#define func_80005700 func_80005700__func_80243988
#define func_80129FB8 func_80129FB8__func_80243988
#define func_8012C6B4 func_8012C6B4__func_80243988
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} func_80243988_Struct;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 pad12;
    s16 unk14;
} func_80243988_Sub;

typedef struct {
    u8 pad0[0x30];
    func_80243988_Sub *unk30;
} func_80243988_Obj;
extern void func_80005700(func_80243988_Struct *);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 func_8012C6B4(s32);

#undef func_80005700
#undef func_80129FB8
#undef func_8012C6B4
#define func_80005700 func_80005700__func_80243988_dd330c0b
#define func_80129FB8 func_80129FB8__func_80243988_dd330c0b
#define func_8012C6B4 func_8012C6B4__func_80243988_dd330c0b
#define func_80243988_Obj func_80243988_Obj__func_80243988_dd330c0b
#define func_80243988_Struct func_80243988_Struct__func_80243988_dd330c0b
#define func_80243988_Sub func_80243988_Sub__func_80243988_dd330c0b


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} func_80243988_Struct;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 pad12;
    s16 unk14;
} func_80243988_Sub;

typedef struct {
    u8 pad0[0x30];
    func_80243988_Sub *unk30;
} func_80243988_Obj;
extern void func_80005700(func_80243988_Struct *);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 func_8012C6B4(s32);

void func_80243988(func_80243988_Struct *arg0, func_80243988_Obj **arg1) {
    s32 sp[5];
    s32 temp_v1;
    func_80243988_Sub *temp_v0;

    temp_v1 = arg0->unk3C++;
    arg0->unk90 += arg0->unk40;
    arg0->unk94 += arg0->unk44;
    arg0->unk98 += arg0->unk48;
    arg0->unk44 -= 0.4;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk10 = (s32)(s16)(s32)((arg0->unk40 * 10.0f) + temp_v0->unk10) & 0x1FFF;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk14 = (s32)(s16)(s32)((arg0->unk48 * 10.0f) + temp_v0->unk14) & 0x1FFF;
    if ((u32)(temp_v1 % 2) <= 0) {
        sp[0] = func_8012C6B4(0xC8);
        sp[1] = func_8012C6B4(0xC8);
        sp[2] = func_8012C6B4(0xC8);
        func_80129FB8((sp[0] - 0x64) / 10.0 + arg0->unk90, (sp[1] - 0x64) / 10.0 + arg0->unk94,
                      (sp[2] - 0x64) / 10.0 + arg0->unk98, 0.0f, 0.0f, 0.0f, 0.0f,
                      0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x64, -6,
                      func_8012C6B4(0x28) / 100.0 + 0.3, 5, 0);
    }
    if (arg0->unk94 < -400.0f) {
        func_80005700(arg0);
    }
}
#undef func_80005700
#undef func_80129FB8
#undef func_8012C6B4
#undef func_80243988_Obj
#undef func_80243988_Struct
#undef func_80243988_Sub
#define func_80005700 func_80005700__func_80243988
#define func_80129FB8 func_80129FB8__func_80243988
#define func_8012C6B4 func_8012C6B4__func_80243988
#undef LP2
#undef LP
#undef func_80005700
#undef func_80129FB8
#undef func_8012C6B4
#define func_80243988 func_80243988__decl


struct func_80243C30_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

extern struct func_80241790_Vals D_802585D4;

void func_80243C30(f32 arg0, f32 arg1, f32 arg2) {
    struct func_80243C30_Obj *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_802585D4, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
    }
}


struct func_80243CC0_S2 { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x30]; u8 b40[0xC]; u8 b4C; u8 b4D; };
struct func_80243CC0_S1 { u8 pad[0x30]; struct func_80243CC0_S2 *p30; };
struct func_80243CC0_S3 { struct func_80243CC0_S1 *a[5]; };
struct func_80243CC0_S0 { u8 pad[0x78]; f32 f78; f32 f7C; f32 f80; s16 s84; s16 s86; s16 s88; u8 pad8A[6]; u16 u90; };

void func_80243CC0(void *a0, s32 a1) {
    struct func_80243CC0_S0 *arg0 = a0;
    struct func_80243CC0_S3 *arg1 = (struct func_80243CC0_S3 *)a1;
    struct func_80243CC0_S2 *t;
    s32 v;

    arg0->f78 = arg1->a[0]->p30->f4;
    arg0->f7C = arg1->a[0]->p30->f8;
    arg0->f80 = arg1->a[0]->p30->fC;
    arg0->s84 = 0;
    arg0->s86 = 0;
    arg0->s88 = 0;
    D_8025DDA0 = arg1->a[0]->p30->f4;
    D_8025DDA4 = arg1->a[0]->p30->f8;
    D_8025DDA8 = arg1->a[0]->p30->fC;
    arg1->a[1]->p30->f8 = arg1->a[0]->p30->f8;
    arg1->a[2]->p30->f8 = arg1->a[0]->p30->f8;
    arg1->a[3]->p30->f8 = arg1->a[0]->p30->f8;
    arg1->a[4]->p30->f8 = arg1->a[0]->p30->f8;
    v = arg0->u90 % 90;
    if (!(v % 2)) {
        func_8012CF8C(arg0, arg1->a[3]->p30->b40, 0x2F8, 0xF);
    } else {
        func_8012CF8C(arg0, arg1->a[3]->p30->b40, 0x2F8, 0xE);
    }
    t = arg1->a[4]->p30;
    t->b4C = t->b4C + 1;
    t = arg1->a[4]->p30;
    t->b4D = t->b4D + 1;
}


struct func_80243E48_StructP { u8 pad[4]; f32 unk4; f32 unk8; };
struct func_80243E48_StructM { u8 pad[0x30]; struct func_80243E48_StructP *unk30; };
struct func_80243E48_StructA { u8 pad[0x14]; struct func_80243E48_StructM *unk14; };

void func_80243E48(void *arg0, void *argp) {
    struct func_80243E48_StructA *arg1 = argp;
    struct func_80243E48_StructP *p;
    f32 b;
    f32 a;
    f32 v;
    f32 d;
    f32 fv;
    s32 r;

    p = arg1->unk14->unk30;
    p->unk8 = (f32)((f64)p->unk8 - 23.533333333333335);
    p = arg1->unk14->unk30;
    fv = p->unk8;
    if ((f64)fv < (-2782.0)) {
        p->unk8 = (-1582.0f);
        p = arg1->unk14->unk30;
        fv = p->unk8;
    }
    r = func_8001EF38(fv - CAM->unk8, p->unk4 - CAM->unk4) << 16;
    GB(0xF2C) = 0x6E;
    GB(0xF2D) = (s32)(func_8001EAD0(r >> 16) * 80.0f);
    *(s8 *)&GB(0xF2E) = -0x46;
    a = CAM->unk8;
    fv = arg1->unk14->unk30->unk8;
    b = fv;
    if (a < b) {
        d = -(a - b);
    } else {
        d = a - b;
    }
    v = (f32)(1.0 - ((f64)d / 200.0));
    if ((f64)v < 0.0) {
        v = 0.0f;
    }
    if ((f64)v > 1.0) {
        v = 1.0f;
    }
    GB(0xF29) = (u32)(20.0f * v);
    GB(0xF2A) = (u32)(255.0f * v);
    GB(0xF2B) = (u32)(20.0f * v);
    GB(0xF20) = (u32)(64.0f * v);
    GB(0xF21) = (u32)(64.0f * v);
    GB(0xF22) = (u32)(64.0f * v);
}


struct func_802441AC_Struct {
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


void func_802441AC(void) {
    D_801BBBF0.unk29C = 5.0f;
    D_801BBBF0.unkF23 = 0xFF;
    D_801BBBF0.unkF20 = 0;
    D_801BBBF0.unkF21 = 0;
    D_801BBBF0.unkF22 = 0;
    D_801BBBF0.unkF24 = 0xB4;
    D_801BBBF0.unkF25 = 0xDC;
    D_801BBBF0.unkF26 = 0x14;
    D_801BBBF0.unkF27 = 0x1E;
    D_801BBBF0.unkF28 = -0x1E;
    D_801BBBF0.unkF29 = 0x14;
    D_801BBBF0.unkF2A = 0xFA;
    D_801BBBF0.unkF2B = 0x14;
    D_801BBBF0.unkF2C = 0x6E;
    D_801BBBF0.unkF2D = 0x50;
    D_801BBBF0.unkF2E = -0x46;
    D_801BBBF0.unkF32 = 0;
    D_801BBBF0.unkF33 = 0;
    D_801BBBF0.unkF34 = 0;
    D_801BBBF0.unkF35 = 0xB9;
    D_801BBBF0.unk2A0 = 1535.0f;
}
